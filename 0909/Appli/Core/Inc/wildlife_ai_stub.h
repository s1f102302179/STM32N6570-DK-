/**
  ******************************************************************************
  * @file    wildlife_ai_stub.h
  * @brief   Wildlife Detection AI Stub Header (No STEdgeAI dependency)
  * @author  AI Integration Team
  * @date    2025-09-20
  ******************************************************************************
  */

#ifndef __WILDLIFE_AI_STUB_H
#define __WILDLIFE_AI_STUB_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include <stdint.h>

/* AI Platform Stub Definitions */
typedef void* ai_handle;
typedef int32_t ai_i32;
typedef uint8_t ai_u8;

typedef struct {
    uint32_t type;
    uint32_t code;
} ai_error;

typedef struct {
    void* data;
    uint32_t size;
    uint32_t format;
} ai_buffer;

typedef struct {
    void* map_activations;
    void* map_weights;
    ai_buffer activations;
} ai_network_params;

/* Stub Constants */
#define AI_HANDLE_NULL          NULL
#define AI_ERROR_NONE           0
#define AI_HANDLE_PTR(ptr)      (ptr)
#define AI_ALIGNED(x)           __attribute__((aligned(x)))

/* Stub Network Definitions */
#define AI_WILDLIFE_NETWORK_IN_NUM              1
#define AI_WILDLIFE_NETWORK_OUT_NUM             3

#define AI_WILDLIFE_NETWORK_IN_1_WIDTH          256
#define AI_WILDLIFE_NETWORK_IN_1_HEIGHT         256  
#define AI_WILDLIFE_NETWORK_IN_1_CHANNEL        3
#define AI_WILDLIFE_NETWORK_IN_1_SIZE           (256*256*3)
#define AI_WILDLIFE_NETWORK_IN_1_SIZE_BYTES     (256*256*3)
#define AI_WILDLIFE_NETWORK_IN_1_FORMAT         1

#define AI_WILDLIFE_NETWORK_OUT_1_SIZE          7168
#define AI_WILDLIFE_NETWORK_OUT_1_SIZE_BYTES    (7168*4)
#define AI_WILDLIFE_NETWORK_OUT_1_FORMAT        1

#define AI_WILDLIFE_NETWORK_OUT_2_SIZE          448
#define AI_WILDLIFE_NETWORK_OUT_2_SIZE_BYTES    (448*4)
#define AI_WILDLIFE_NETWORK_OUT_2_FORMAT        1

#define AI_WILDLIFE_NETWORK_OUT_3_SIZE          1792
#define AI_WILDLIFE_NETWORK_OUT_3_SIZE_BYTES    (1792*4)
#define AI_WILDLIFE_NETWORK_OUT_3_FORMAT        1

#define AI_WILDLIFE_NETWORK_DATA_CONFIG         NULL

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

/* Stub API Functions */
ai_error ai_wildlife_network_create(ai_handle* network, void* config);
int ai_wildlife_network_init(ai_handle network, const ai_network_params* params);
ai_i32 ai_wildlife_network_run(ai_handle network, const ai_buffer* input, ai_buffer* output);
ai_error ai_wildlife_network_get_error(ai_handle network);
ai_handle ai_wildlife_network_destroy(ai_handle network);
void* ai_wildlife_network_data_weights_get(void);

#ifdef __cplusplus
}
#endif

#endif /* __WILDLIFE_AI_STUB_H */
