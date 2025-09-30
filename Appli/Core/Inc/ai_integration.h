/**
  ******************************************************************************
  * @file    ai_integration.h
  * @brief   AI/NPU Integration Header for Object Detection
  ******************************************************************************
  */

#ifndef AI_INTEGRATION_H
#define AI_INTEGRATION_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "app_config.h"
#include <stdint.h>
#include <stdbool.h>

/* Exported types ------------------------------------------------------------*/

/**
 * @brief Detection result structure
 */
typedef struct {
    float x;          /* Bounding box X coordinate (0-1 normalized) */
    float y;          /* Bounding box Y coordinate (0-1 normalized) */
    float width;      /* Bounding box width (0-1 normalized) */
    float height;     /* Bounding box height (0-1 normalized) */
    float confidence; /* Detection confidence (0-1) */
    int class_id;     /* Class ID */
} AI_Detection_t;

/**
 * @brief AI System status
 */
typedef enum {
    AI_STATUS_IDLE = 0,
    AI_STATUS_INITIALIZING,
    AI_STATUS_READY,
    AI_STATUS_PROCESSING,
    AI_STATUS_ERROR
} AI_Status_t;

/**
 * @brief AI Performance metrics
 */
typedef struct {
    uint32_t inference_time_ms;  /* Last inference time in milliseconds */
    float fps;                    /* Current FPS */
    uint32_t total_detections;    /* Total number of detections */
    uint32_t frame_count;         /* Total frames processed */
} AI_Performance_t;

/**
 * @brief Camera frame buffer structure
 */
typedef struct {
    uint8_t *data;          /* Pointer to image data */
    uint32_t width;         /* Image width in pixels */
    uint32_t height;        /* Image height in pixels */
    uint32_t stride;        /* Bytes per row */
    uint32_t format;        /* Pixel format (RGB888, etc.) */
} Camera_Frame_t;

/* Exported constants --------------------------------------------------------*/
#define AI_MAX_DETECTIONS        10    /* Maximum detections per frame */
#define AI_INPUT_SIZE_BYTES      (NN_WIDTH * NN_HEIGHT * NN_BPP)

/* NPU Memory Regions */
#define NPU_RAM_BASE            0x70000000
#define NPU_RAM_SIZE            0x00100000  /* 1MB NPU RAM */

/* Exported macro ------------------------------------------------------------*/
#define AI_NORMALIZE_COORD(val, max_val)  ((float)(val) / (float)(max_val))
#define AI_DENORMALIZE_COORD(val, max_val)  ((uint32_t)((val) * (float)(max_val)))

/* Exported functions prototypes ---------------------------------------------*/

/**
 * @brief Initialize AI subsystem including NPU
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_Init(void);

/**
 * @brief Deinitialize AI subsystem
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_DeInit(void);

/**
 * @brief Load AI model into NPU
 * @param model_data Pointer to model data
 * @param model_size Size of model in bytes
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_LoadModel(const uint8_t *model_data, uint32_t model_size);

/**
 * @brief Process a camera frame for object detection
 * @param frame Input camera frame
 * @param detections Output detection results array
 * @param max_detections Maximum number of detections to return
 * @param num_detections Actual number of detections found
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_ProcessFrame(const Camera_Frame_t *frame, 
                                  AI_Detection_t *detections, 
                                  uint32_t max_detections,
                                  uint32_t *num_detections);

/**
 * @brief Preprocess camera frame for AI input
 * @param input Raw camera frame
 * @param output Preprocessed frame ready for AI
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_PreprocessFrame(const Camera_Frame_t *input, 
                                     uint8_t *output);

/**
 * @brief Postprocess AI output to get detections
 * @param nn_output Raw neural network output
 * @param detections Parsed detection results
 * @param max_detections Maximum number of detections
 * @param num_detections Actual number of detections
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_PostprocessOutput(const uint8_t *nn_output,
                                       AI_Detection_t *detections,
                                       uint32_t max_detections,
                                       uint32_t *num_detections);

/**
 * @brief Get current AI system status
 * @retval AI_Status_t Current status
 */
AI_Status_t AI_GetStatus(void);

/**
 * @brief Get AI performance metrics
 * @param metrics Pointer to metrics structure to fill
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_GetPerformanceMetrics(AI_Performance_t *metrics);

/**
 * @brief Enable/Disable NPU acceleration
 * @param enable true to enable, false to disable
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_EnableNPU(bool enable);

/**
 * @brief Set detection confidence threshold
 * @param threshold Confidence threshold (0.0 - 1.0)
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_SetConfidenceThreshold(float threshold);

/**
 * @brief Draw bounding boxes on frame
 * @param frame Frame to draw on
 * @param detections Detection results
 * @param num_detections Number of detections
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef AI_DrawDetections(Camera_Frame_t *frame,
                                    const AI_Detection_t *detections,
                                    uint32_t num_detections);

/**
 * @brief Get class name from class ID
 * @param class_id Class ID
 * @retval const char* Class name string
 */
const char* AI_GetClassName(int class_id);

#ifdef __cplusplus
}
#endif

#endif /* AI_INTEGRATION_H */
