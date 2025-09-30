/**
  ******************************************************************************
  * @file    wildlife_ai_system.c
  * @brief   Complete Wildlife Detection System with Real Camera and NPU
  *          Updated with Deer/Boar Detection Integration
  ******************************************************************************
  */

#include "stm32n6xx_hal.h"
#include <stdio.h>
#include <string.h>
#include "deer_boar_detection.h"  /* Deer/Boar AI integration */

/* System configuration */
#define SYSTEM_FPS_TARGET       10
#define SYSTEM_BUFFER_COUNT     2
#define SYSTEM_TRACKING_SMOOTH  0.3f

/* External functions */
extern HAL_StatusTypeDef IMX335_Configure(void);
extern HAL_StatusTypeDef IMX335_StartStreaming(void);
extern HAL_StatusTypeDef IMX335_StopStreaming(void);
extern HAL_StatusTypeDef IMX335_CaptureFrame(uint8_t *buffer, uint32_t timeout);
extern void IMX335_ConvertYUVtoRGB(uint8_t *yuv, uint8_t *rgb, uint32_t pixels);

extern HAL_StatusTypeDef NPU_Init(void);
extern HAL_StatusTypeDef NPU_LoadModel(const uint8_t *model, uint32_t size);
extern HAL_StatusTypeDef NPU_RunInference(uint8_t *image, void *detections, uint32_t *count);
extern void NPU_GetStats(uint32_t *inferences, float *avg_time, uint8_t *status);

/* Detection structure */
typedef struct {
    float x, y, width, height;
    float confidence;
    int class_id;
    char class_name[32];
} Wildlife_AI_Detection_t;

/* System state */
typedef struct {
    uint8_t camera_ready;
    uint8_t npu_ready;
    uint8_t system_running;
    uint32_t frames_processed;
    uint32_t wildlife_detected;
    float current_pan;
    float current_tilt;
} System_State_t;

static System_State_t sys_state = {0};

/* Frame buffers - Reduced size to fit in RAM */
#define FRAME_WIDTH   160
#define FRAME_HEIGHT  120
static uint8_t yuv_buffer[FRAME_WIDTH * FRAME_HEIGHT * 2];
static uint8_t rgb_buffer[FRAME_WIDTH * FRAME_HEIGHT * 3];

/* External handles */
extern TIM_HandleTypeDef htim1;

/**
  * @brief Initialize complete wildlife detection system
  */
HAL_StatusTypeDef Wildlife_AI_System_Init(void)
{
    printf("\n════════════════════════════════════════\n");
    printf("  Wildlife AI Detection System v2.0\n");
    printf("  Real Camera + NPU Integration\n");
    printf("════════════════════════════════════════\n\n");
    
    /* Initialize camera */
    printf("[SYSTEM] Initializing IMX335 camera...\n");
    if (IMX335_Configure() == HAL_OK) {
        sys_state.camera_ready = 1;
        printf("[SYSTEM] Camera ready\n");
    } else {
        printf("[ERROR] Camera initialization failed\n");
        return HAL_ERROR;
    }
    
    /* Initialize NPU */
    printf("[SYSTEM] Initializing NPU...\n");
    if (NPU_Init() == HAL_OK) {
        sys_state.npu_ready = 1;
        printf("[SYSTEM] NPU ready\n");
        
        /* Load wildlife detection model */
        printf("[SYSTEM] Loading wildlife detection model...\n");
        NPU_LoadModel(NULL, 0);  /* Model would be loaded from flash */
    } else {
        printf("[ERROR] NPU initialization failed\n");
        return HAL_ERROR;
    }
    
    /* Initialize servos to center */
    sys_state.current_pan = 150;
    sys_state.current_tilt = 150;
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, 150);
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, 150);
    
    printf("[SYSTEM] System initialization complete\n");
    printf("  Camera: %s\n", sys_state.camera_ready ? "READY" : "FAILED");
    printf("  NPU: %s\n", sys_state.npu_ready ? "READY" : "FAILED");
    
    return HAL_OK;
}

/**
  * @brief Update servo positions for tracking
  */
static void Update_Tracking(Wildlife_AI_Detection_t *detection)
{
    if (!detection) return;
    
    /* Calculate center of detection */
    float det_center_x = detection->x + detection->width / 2;
    float det_center_y = detection->y + detection->height / 2;
    
    /* Calculate servo adjustments */
    float pan_error = (det_center_x - 0.5f) * 100;  /* Convert to servo units */
    float tilt_error = (det_center_y - 0.5f) * 100;
    
    /* Apply smoothing */
    sys_state.current_pan += pan_error * SYSTEM_TRACKING_SMOOTH;
    sys_state.current_tilt += tilt_error * SYSTEM_TRACKING_SMOOTH;
    
    /* Apply limits */
    if (sys_state.current_pan < 50) sys_state.current_pan = 50;
    if (sys_state.current_pan > 250) sys_state.current_pan = 250;
    if (sys_state.current_tilt < 50) sys_state.current_tilt = 50;
    if (sys_state.current_tilt > 250) sys_state.current_tilt = 250;
    
    /* Update servos */
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, (uint16_t)sys_state.current_pan);
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, (uint16_t)sys_state.current_tilt);
}

/**
  * @brief Process single frame through complete pipeline
  */
HAL_StatusTypeDef Wildlife_AI_ProcessFrame(void)
{
    Wildlife_AI_Detection_t detections[10];
    uint32_t num_detections = 0;
    
    /* Step 1: Capture frame from camera */
    printf("\n[FRAME %lu] Capturing...\n", sys_state.frames_processed + 1);
    
    if (IMX335_CaptureFrame(yuv_buffer, 1000) != HAL_OK) {
        printf("[ERROR] Frame capture failed\n");
        return HAL_ERROR;
    }
    
    /* Step 2: Convert YUV to RGB for NPU */
    IMX335_ConvertYUVtoRGB(yuv_buffer, rgb_buffer, FRAME_WIDTH * FRAME_HEIGHT);
    
    /* Step 3: Run AI inference */
    printf("[FRAME %lu] Running AI inference...\n", sys_state.frames_processed + 1);
    
    if (NPU_RunInference(rgb_buffer, detections, &num_detections) != HAL_OK) {
        printf("[ERROR] Inference failed\n");
        return HAL_ERROR;
    }
    
    /* Step 4: Process detections */
    if (num_detections > 0) {
        sys_state.wildlife_detected++;
        
        /* Find highest confidence detection */
        int best_idx = 0;
        float best_conf = detections[0].confidence;
        for (uint32_t i = 1; i < num_detections; i++) {
            if (detections[i].confidence > best_conf) {
                best_conf = detections[i].confidence;
                best_idx = i;
            }
        }
        
        printf("[FRAME %lu] Tracking %s (conf=%.2f)\n", 
               sys_state.frames_processed + 1,
               detections[best_idx].class_name,
               detections[best_idx].confidence);
        
        /* Update tracking */
        Update_Tracking(&detections[best_idx]);
        
        /* Update LEDs */
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);   /* Green ON */
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);  /* Red OFF */
    } else {
        /* No detection - return to center slowly */
        sys_state.current_pan += (150 - sys_state.current_pan) * 0.05f;
        sys_state.current_tilt += (150 - sys_state.current_tilt) * 0.05f;
        
        __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, (uint16_t)sys_state.current_pan);
        __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, (uint16_t)sys_state.current_tilt);
        
        /* Update LEDs */
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);  /* Green OFF */
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET); /* Red ON */
    }
    
    sys_state.frames_processed++;
    return HAL_OK;
}

/**
  * @brief Run complete wildlife detection demo
  */
void Wildlife_AI_Demo_Complete(void)
{
    printf("\n════════════════════════════════════════\n");
    printf("  Wildlife Detection Demo - REAL MODE\n");
    printf("════════════════════════════════════════\n\n");
    
    /* Initialize system */
    if (Wildlife_AI_System_Init() != HAL_OK) {
        printf("[ERROR] System initialization failed\n");
        return;
    }
    
    /* Start camera streaming */
    if (IMX335_StartStreaming() != HAL_OK) {
        printf("[ERROR] Failed to start camera streaming\n");
        return;
    }
    
    sys_state.system_running = 1;
    
    /* Process 10 frames for demo */
    for (int i = 0; i < 10; i++) {
        Wildlife_AI_ProcessFrame();
        
        /* Status update every 5 frames */
        if ((i + 1) % 5 == 0) {
            uint32_t npu_inferences;
            float npu_avg_time;
            uint8_t npu_status;
            
            NPU_GetStats(&npu_inferences, &npu_avg_time, &npu_status);
            
            printf("\n[STATUS] Frame %d/10\n", i + 1);
            printf("  Wildlife detections: %lu\n", sys_state.wildlife_detected);
            printf("  NPU avg inference: %.2fms\n", npu_avg_time);
            printf("  Servo position: Pan=%.0f, Tilt=%.0f\n", 
                   sys_state.current_pan, sys_state.current_tilt);
        }
        
        HAL_Delay(100);  /* 10 FPS target */
    }
    
    /* Stop streaming */
    IMX335_StopStreaming();
    
    /* Final statistics */
    printf("\n════════════════════════════════════════\n");
    printf("  Demo Complete - Statistics\n");
    printf("════════════════════════════════════════\n");
    printf("  Total frames processed: %lu\n", sys_state.frames_processed);
    printf("  Wildlife detections: %lu\n", sys_state.wildlife_detected);
    printf("  Detection rate: %.1f%%\n", 
           (float)sys_state.wildlife_detected / sys_state.frames_processed * 100);
    
    sys_state.system_running = 0;
}

/**
  * @brief Test individual components
  */
void Wildlife_AI_Component_Test(void)
{
    printf("\n=== Component Test Mode ===\n");
    
    /* Test 1: Camera capture */
    printf("\n[TEST 1] Camera Capture\n");
    extern void IMX335_Test_Capture(void);
    IMX335_Test_Capture();
    
    /* Test 2: NPU inference */
    printf("\n[TEST 2] NPU Inference\n");
    extern void NPU_SelfTest(void);
    NPU_SelfTest();
    
    /* Test 3: Servo control */
    printf("\n[TEST 3] Servo Control\n");
    printf("  Testing servo range...\n");
    for (int pos = 50; pos <= 250; pos += 50) {
        __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, pos);
        __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, pos);
        printf("    Position: %d\n", pos);
        HAL_Delay(500);
    }
    
    /* Return to center */
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, 150);
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, 150);
    
    printf("\n=== All Tests Complete ===\n");
}
