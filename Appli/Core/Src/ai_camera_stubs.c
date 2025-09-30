/**
  ******************************************************************************
  * @file    ai_camera_stubs.c
  * @brief   Stub implementations for AI and Camera functions
  ******************************************************************************
  */

#include "stm32n6xx_hal.h"
#include <stdio.h>
#include <string.h>

/* Type definitions to match original interfaces */
typedef struct {
    uint8_t *data;
    uint32_t width;
    uint32_t height;
    uint32_t size;
    uint32_t timestamp;
} Camera_Frame_t;

typedef struct {
    float x, y, width, height;
    float confidence;
    int class_id;
} AI_Detection_t;

typedef struct {
    uint32_t width;
    uint32_t height;
    uint32_t fps;
    uint32_t pixel_format;
    uint32_t flip_mode;
} Camera_Config_t;

/* Camera pixel formats */
#define CAMERA_PIXEL_FORMAT_RGB888  0

/* Test frame buffer */
static uint8_t test_frame_buffer[480 * 480 * 3];

/**
  * @brief Initialize AI subsystem (stub)
  */
HAL_StatusTypeDef AI_Init(void)
{
    printf("[AI_STUB] AI initialized (stub mode)\n");
    return HAL_OK;
}

/**
  * @brief Process frame with AI (stub)
  */
HAL_StatusTypeDef AI_ProcessFrame(Camera_Frame_t *frame, 
                                  AI_Detection_t *detections,
                                  uint32_t max_detections,
                                  uint32_t *num_detections)
{
    /* Simulate random detection */
    *num_detections = (HAL_GetTick() % 3) ? 1 : 0;  /* 66% chance of detection */
    
    if (*num_detections > 0 && max_detections > 0) {
        /* Generate fake detection */
        detections[0].x = 0.3f + (float)(HAL_GetTick() % 100) / 250.0f;
        detections[0].y = 0.2f + (float)(HAL_GetTick() % 100) / 300.0f;
        detections[0].width = 0.2f;
        detections[0].height = 0.3f;
        detections[0].confidence = 0.75f;
        detections[0].class_id = 0;  /* Wildlife class */
        
        printf("[AI_STUB] Detection at (%.2f, %.2f) conf=%.2f\n",
               detections[0].x, detections[0].y, detections[0].confidence);
    }
    
    return HAL_OK;
}

/**
  * @brief Initialize camera (stub)
  */
HAL_StatusTypeDef Camera_AI_Init(Camera_Config_t *config)
{
    printf("[CAMERA_STUB] Camera initialized %lux%lu @%lu fps\n", 
           config->width, config->height, config->fps);
    return HAL_OK;
}

/**
  * @brief Capture frame from camera (stub)
  */
HAL_StatusTypeDef Camera_AI_CaptureFrame(Camera_Frame_t *frame, uint32_t timeout)
{
    static uint32_t frame_counter = 0;
    
    frame->data = test_frame_buffer;
    frame->width = 480;
    frame->height = 480;
    frame->size = frame->width * frame->height * 3;
    frame->timestamp = HAL_GetTick();
    
    /* Generate test pattern */
    for (uint32_t i = 0; i < frame->size; i += 3) {
        test_frame_buffer[i] = (frame_counter * 10) % 256;     /* R */
        test_frame_buffer[i+1] = (frame_counter * 20) % 256;   /* G */
        test_frame_buffer[i+2] = (frame_counter * 30) % 256;   /* B */
    }
    
    frame_counter++;
    printf("[CAMERA_STUB] Frame %lu captured\n", frame_counter);
    
    return HAL_OK;
}

/**
  * @brief Stop camera streaming (stub)
  */
HAL_StatusTypeDef Camera_AI_StopStreaming(void)
{
    printf("[CAMERA_STUB] Camera streaming stopped\n");
    return HAL_OK;
}

/**
  * @brief Start camera streaming (stub)
  */
HAL_StatusTypeDef Camera_AI_StartStreaming(void)
{
    printf("[CAMERA_STUB] Camera streaming started\n");
    return HAL_OK;
}

/**
  * @brief Scan I2C bus for camera (stub)
  */
void Camera_AI_I2C_Scan(void)
{
    printf("[CAMERA_STUB] I2C scan (simulated)\n");
    printf("  Device found at 0x1A (simulated camera)\n");
}

/**
  * @brief AI Demo task (stub)
  */
void AI_Demo_Task(void)
{
    printf("[AI_STUB] Demo task running\n");
    
    Camera_Frame_t frame;
    AI_Detection_t detections[5];
    uint32_t num_detections;
    
    for (int i = 0; i < 3; i++) {
        printf("  Demo cycle %d/3\n", i+1);
        
        if (Camera_AI_CaptureFrame(&frame, 1000) == HAL_OK) {
            if (AI_ProcessFrame(&frame, detections, 5, &num_detections) == HAL_OK) {
                printf("    Found %lu detections\n", num_detections);
            }
        }
        
        HAL_Delay(500);
    }
    
    printf("[AI_STUB] Demo complete\n");
}
