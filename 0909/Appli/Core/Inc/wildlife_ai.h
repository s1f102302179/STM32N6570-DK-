/**
  ******************************************************************************
  * @file    wildlife_ai.h
  * @brief   Simplified Wildlife Detection AI Header for STM32N6570-DK
  * @author  AI Integration Team
  * @date    2025-09-20
  ******************************************************************************
  */

#ifndef __WILDLIFE_AI_H
#define __WILDLIFE_AI_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include <stdint.h>

/* Exported types ------------------------------------------------------------*/
typedef struct {
    float confidence;
    int x, y, width, height;
    int class_id;
    char class_name[32];
} wildlife_detection_t;

/* Exported constants --------------------------------------------------------*/
#define WILDLIFE_MAX_DETECTIONS     10
#define WILDLIFE_CONFIDENCE_THRESH  0.5f

/* Exported macro ------------------------------------------------------------*/
#define WILDLIFE_AI_SUCCESS  0
#define WILDLIFE_AI_ERROR   -1

/* Exported functions prototypes ---------------------------------------------*/

/**
  * @brief  Initialize Wildlife AI Detection System
  * @retval 0 if success, -1 if error
  */
int wildlife_ai_init(void);

/**
  * @brief  Run Wildlife AI Inference
  * @param  input_image: Input image data (256x256x3)
  * @param  detections: Output detection results
  * @retval 0 if success, -1 if error
  */
int wildlife_ai_run_inference(uint8_t* input_image, float* detections);

/**
  * @brief  Parse Wildlife Detection Results
  * @param  output_data: Raw output data from AI model
  * @param  output_size: Size of output data
  * @param  layer_name: Name of the output layer
  * @retval None
  */
void wildlife_parse_detections(float* output_data, int output_size, const char* layer_name);

/**
  * @brief  Get Wildlife AI Statistics
  * @param  frames: Total frames processed
  * @param  detections: Total wildlife detections
  * @param  rate: Detection rate percentage
  * @retval None
  */
void Wildlife_Get_Stats(uint32_t *frames, uint32_t *detections, float *rate);

/**
  * @brief  Wildlife System Initialization
  * @retval None
  */
void Wildlife_System_Init(void);

/**
  * @brief  Wildlife Detection Demo
  * @retval None
  */
void Wildlife_Detection_Demo(void);

/**
  * @brief  Wildlife Test Tracking System
  * @retval None
  */
void Wildlife_Test_Tracking(void);

/**
  * @brief  Get AI System Status
  * @retval 1 if initialized, 0 if not
  */
int Wildlife_AI_Get_Status(void);

/**
  * @brief  Reset AI Statistics
  * @retval None
  */
void Wildlife_AI_Reset_Stats(void);

#ifdef __cplusplus
}
#endif

#endif /* __WILDLIFE_AI_H */
