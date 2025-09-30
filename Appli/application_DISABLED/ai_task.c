/**
  ******************************************************************************
  * @file    ai_task.c
  * @brief   AI Object Detection Task for μT-Kernel
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "ai_integration.h"
#include "camera_ai_interface.h"
#include "stm32n6xx_hal.h"
#include <stdio.h>
#include <stdlib.h>  /* For abs() function */

/* Private defines -----------------------------------------------------------*/
#define AI_TASK_PRIORITY     5       /* High priority for AI processing */
#define AI_TASK_STACK_SIZE   (8192)  /* 8KB stack for AI task */
#define AI_TASK_TIME_SLICE   10      /* Time slice in ms */

/* Private variables ---------------------------------------------------------*/
static ID ai_task_id = 0;
static bool ai_task_running = false;

/* Task statistics */
static struct {
    uint32_t frames_processed;
    uint32_t detections_found;
    uint32_t errors;
    float avg_fps;
} ai_stats = {0};

/* Private function prototypes -----------------------------------------------*/
static void AI_Task(INT stacd, void *exinf);
static void AI_ProcessDetections(AI_Detection_t *detections, uint32_t num_detections);
static void AI_UpdateDisplay(const Camera_Frame_t *frame, const AI_Detection_t *detections, uint32_t num_detections);

/* Exported functions --------------------------------------------------------*/

/**
  * @brief Create and start AI task
  * @retval ER Error code (E_OK if successful)
  */
ER AI_CreateTask(void)
{
    T_CTSK ctsk;
    ER ercd;
    
    /* Task creation parameters */
    ctsk.exinf = NULL;                    /* Extended information */
    ctsk.tskatr = TA_HLNG | TA_RNG0;     /* Task attributes */
    ctsk.task = AI_Task;                  /* Task function */
    ctsk.itskpri = AI_TASK_PRIORITY;     /* Initial priority */
    ctsk.stksz = AI_TASK_STACK_SIZE;     /* Stack size */
    /* The following members may not exist in this μT-Kernel version */
    /* ctsk.sstksz = 0; */                /* System stack size (not used) */
    /* ctsk.stkptr = NULL; */             /* Stack pointer (auto-allocate) */
    /* ctsk.uatb = NULL; */               /* User area (not used) */
    /* ctsk.lsid = 0; */                  /* Logical space ID (not used) */
    /* ctsk.resid = 0; */                 /* Resource ID (not used) */
    
    /* Create task */
    ai_task_id = tk_cre_tsk(&ctsk);
    if (ai_task_id < E_OK) {
        tm_printf((UB*)"[AI_TASK] Failed to create AI task: %d\n", ai_task_id);
        return ai_task_id;
    }
    
    /* Start task */
    ercd = tk_sta_tsk(ai_task_id, 0);
    if (ercd < E_OK) {
        tm_printf((UB*)"[AI_TASK] Failed to start AI task: %d\n", ercd);
        tk_del_tsk(ai_task_id);
        return ercd;
    }
    
    tm_printf((UB*)"[AI_TASK] AI task created and started (ID: %d)\n", ai_task_id);
    
    return E_OK;
}

/**
  * @brief Stop and delete AI task
  * @retval ER Error code (E_OK if successful)
  */
ER AI_DeleteTask(void)
{
    /* Signal task to stop */
    ai_task_running = false;
    
    /* For stub implementation, just mark as deleted */
    if (ai_task_id != 0) {
        ai_task_id = 0;
        tm_printf((UB*)"[AI_TASK] AI task marked for deletion\n");
    }
    
    return E_OK;
}

/**
  * @brief Get AI task statistics
  */
void AI_GetTaskStats(uint32_t *frames, uint32_t *detections, float *fps)
{
    if (frames) *frames = ai_stats.frames_processed;
    if (detections) *detections = ai_stats.detections_found;
    if (fps) *fps = ai_stats.avg_fps;
}

/* Private functions ---------------------------------------------------------*/

/**
  * @brief AI processing task
  */
static void AI_Task(INT stacd, void *exinf)
{
    Camera_Frame_t frame;
    AI_Detection_t detections[AI_MAX_DETECTIONS];
    uint32_t num_detections;
    AI_Performance_t perf;
    uint32_t loop_count = 0;
    
    tm_printf((UB*)"[AI_TASK] AI Object Detection Task Started\n");
    
    /* Initialize task flag */
    ai_task_running = true;
    
    /* Start camera streaming */
    if (Camera_AI_StartStreaming() != HAL_OK) {
        tm_printf((UB*)"[AI_TASK] Failed to start camera streaming\n");
        ai_task_running = false;
        return;  /* Simply return instead of tk_ext_tsk() */
    }
    
    /* Main processing loop */
    while (ai_task_running) {
        /* Capture frame from camera */
        if (Camera_AI_CaptureFrame(&frame, 1000) == HAL_OK) {
            /* Process frame with AI */
            if (AI_ProcessFrame(&frame, detections, AI_MAX_DETECTIONS, &num_detections) == HAL_OK) {
                /* Update statistics */
                ai_stats.frames_processed++;
                ai_stats.detections_found += num_detections;
                
                /* Get performance metrics */
                AI_GetPerformanceMetrics(&perf);
                ai_stats.avg_fps = perf.fps;
                
                /* Process detections */
                if (num_detections > 0) {
                    AI_ProcessDetections(detections, num_detections);
                    
                    /* Draw bounding boxes on frame */
                    AI_DrawDetections(&frame, detections, num_detections);
                }
                
                /* Update display */
                AI_UpdateDisplay(&frame, detections, num_detections);
                
                /* Print status every 30 frames */
                if (++loop_count % 30 == 0) {
                    tm_printf((UB*)"[AI_TASK] Frames: %d, Detections: %d, FPS: %.1f, Inference: %dms\n",
                             ai_stats.frames_processed,
                             num_detections,
                             ai_stats.avg_fps,
                             perf.inference_time_ms);
                }
            } else {
                ai_stats.errors++;
                tm_printf((UB*)"[AI_TASK] AI processing failed\n");
            }
        } else {
            ai_stats.errors++;
            tm_printf((UB*)"[AI_TASK] Frame capture failed\n");
        }
        
        /* Yield to other tasks */
        tk_dly_tsk(AI_TASK_TIME_SLICE);
    }
    
    /* Stop camera streaming */
    Camera_AI_StopStreaming();
    
    tm_printf((UB*)"[AI_TASK] AI Task Terminated\n");
    tm_printf((UB*)"[AI_TASK] Total frames: %d, Total detections: %d\n",
             ai_stats.frames_processed, ai_stats.detections_found);
    
    /* Exit task - stub implementation */
    ai_task_running = false;
    return;  /* Simply return instead of tk_ext_tsk() */
}

/**
  * @brief Process detection results
  */
static void AI_ProcessDetections(AI_Detection_t *detections, uint32_t num_detections)
{
    /* Process each detection */
    for (uint32_t i = 0; i < num_detections; i++) {
        /* Get class name */
        const char *class_name = AI_GetClassName(detections[i].class_id);
        
        /* Convert normalized coordinates to pixels */
        uint32_t x = (uint32_t)(detections[i].x * NN_WIDTH);
        uint32_t y = (uint32_t)(detections[i].y * NN_HEIGHT);
        uint32_t w = (uint32_t)(detections[i].width * NN_WIDTH);
        uint32_t h = (uint32_t)(detections[i].height * NN_HEIGHT);
        
        /* Log detection */
        tm_printf((UB*)"[DETECT] %s at (%d,%d) size %dx%d conf=%.2f\n",
                 class_name, x, y, w, h, detections[i].confidence);
        
        /* TODO: Add servo control based on detection position */
        /* Center of detection */
        uint32_t center_x = x + w/2;
        uint32_t center_y = y + h/2;
        
        /* Calculate servo adjustments */
        int pan_error = (int)center_x - (NN_WIDTH / 2);
        int tilt_error = (int)center_y - (NN_HEIGHT / 2);
        
        /* Simple proportional control */
        if (abs(pan_error) > 20) {
            /* Adjust pan servo */
            /* TODO: Implement servo control */
        }
        
        if (abs(tilt_error) > 20) {
            /* Adjust tilt servo */
            /* TODO: Implement servo control */
        }
    }
}

/**
  * @brief Update display with detection results
  */
static void AI_UpdateDisplay(const Camera_Frame_t *frame, 
                             const AI_Detection_t *detections, 
                             uint32_t num_detections)
{
    /* External LED port definitions - simplified */
#define LED_GREEN_PORT GPIOO
#define LED_RED_PORT   GPIOG
#define LED_GREEN_PIN  GPIO_PIN_1
#define LED_RED_PIN    GPIO_PIN_10
    
    if (num_detections > 0) {
        /* Green LED ON when object detected */
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);  /* Red OFF */
    } else {
        /* Red LED ON when no detection */
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET); /* Red ON (active low) */
    }
    
    /* TODO: Update LCD display if available */
}

/**
  * @brief AI demonstration task (simplified version for testing)
  */
void AI_Demo_Task(void)
{
    Camera_Frame_t frame;
    AI_Detection_t detections[AI_MAX_DETECTIONS];
    uint32_t num_detections;
    int demo_loops = 10;
    
    tm_printf((UB*)"\n=== AI Object Detection Demo ===\n");
    
    /* Simple demo loop without full task creation */
    for (int i = 0; i < demo_loops; i++) {
        tm_printf((UB*)"[DEMO] Capturing frame %d/%d...\n", i+1, demo_loops);
        
        /* Capture test frame */
        if (Camera_AI_CaptureFrame(&frame, 1000) == HAL_OK) {
            tm_printf((UB*)"[DEMO] Frame captured, processing...\n");
            
            /* Process with AI */
            if (AI_ProcessFrame(&frame, detections, AI_MAX_DETECTIONS, &num_detections) == HAL_OK) {
                tm_printf((UB*)"[DEMO] Found %d objects\n", num_detections);
                
                /* Show detections */
                for (uint32_t j = 0; j < num_detections; j++) {
                    tm_printf((UB*)"  - %s (confidence: %.2f%%)\n",
                             AI_GetClassName(detections[j].class_id),
                             detections[j].confidence * 100);
                }
            }
        }
        
        /* Delay between captures */
        HAL_Delay(500);
    }
    
    tm_printf((UB*)"=== Demo Complete ===\n");
}
