/**
  ******************************************************************************
  * @file           : camera_task.c
  * @brief          : Simplified Camera Stub for Wildlife Tracker
  *                   Provides camera interface without full driver dependencies
  ******************************************************************************
  */

#include "main.h"
#include <stdio.h>

/* Simple camera stub implementation */
static uint32_t camera_frame_count = 0;
static uint32_t camera_detection_count = 0;

/**
  * @brief  Test camera I2C communication (stub)
  * @retval 0 if camera detected, -1 if not
  */
int Camera_TestI2C(void)
{
    extern I2C_HandleTypeDef hi2c1;
    uint8_t data = 0;
    
    /* Try to detect camera at address 0x1A */
    if (HAL_I2C_IsDeviceReady(&hi2c1, 0x1A << 1, 3, 100) == HAL_OK) {
        printf("[CAMERA] IMX335 detected at 0x1A\r\n");
        return 0;
    }
    
    /* Camera not found */
    return -1;
}

/**
  * @brief  Create camera tasks (simplified stub)
  * @retval 0 on success
  */
int Camera_CreateTasks(void)
{
    printf("[CAMERA] Camera tasks initialized (stub mode)\r\n");
    camera_frame_count = 0;
    camera_detection_count = 0;
    return 0;
}

/**
  * @brief  Get camera statistics
  * @param  frames_captured: Pointer to store frame count
  * @param  detection_count: Pointer to store detection count
  */
void Camera_GetStats(uint32_t *frames_captured, uint32_t *detection_count)
{
    /* Simulate camera operation */
    static uint32_t last_tick = 0;
    uint32_t current_tick = HAL_GetTick();
    
    if (current_tick - last_tick > 100) {
        camera_frame_count++;
        if (camera_frame_count % 30 == 0) {
            camera_detection_count++;
        }
        last_tick = current_tick;
    }
    
    if (frames_captured) {
        *frames_captured = camera_frame_count;
    }
    if (detection_count) {
        *detection_count = camera_detection_count;
    }
}
