/*
 * dcmipp_camera.h
 * DCMIPP Camera Interface for STM32N6570-DK Phase 1
 */

#ifndef DCMIPP_CAMERA_H
#define DCMIPP_CAMERA_H

#include "stm32n6xx_hal.h"
#include "camera_imx335.h"

/* Frame buffer configuration */
#define CAMERA_FRAME_BUFFER_ADDR    0x34200000
#define CAMERA_FRAME_WIDTH          640
#define CAMERA_FRAME_HEIGHT         480
#define CAMERA_BYTES_PER_PIXEL      2  // RGB565

/* DCMIPP Function Prototypes */
HAL_StatusTypeDef DCMIPP_Camera_Init(void);
HAL_StatusTypeDef DCMIPP_Start_Capture(void);
HAL_StatusTypeDef DCMIPP_Stop_Capture(void);
uint8_t* DCMIPP_Get_Frame_Buffer(void);

/* Status functions */
void Update_Camera_Status_LED(uint32_t frames);
void LED_Indicate_Detection(void);

/* AI Integration hooks */
void AI_Process_New_Frame(void);

#endif /* DCMIPP_CAMERA_H */
