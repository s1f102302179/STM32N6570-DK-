/**
  ******************************************************************************
  * @file    camera_ai_interface.h
  * @brief   Camera Interface for AI Object Detection
  ******************************************************************************
  */

#ifndef CAMERA_AI_INTERFACE_H
#define CAMERA_AI_INTERFACE_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "ai_integration.h"

/* Exported types ------------------------------------------------------------*/

/**
 * @brief Camera configuration structure
 */
typedef struct {
    uint32_t width;          /* Camera resolution width */
    uint32_t height;         /* Camera resolution height */
    uint32_t fps;            /* Frames per second */
    uint32_t pixel_format;   /* Pixel format (RGB888, YUV422, etc.) */
    uint8_t flip_mode;       /* Flip/Mirror mode */
} Camera_Config_t;

/**
 * @brief Camera status
 */
typedef enum {
    CAMERA_STATUS_IDLE = 0,
    CAMERA_STATUS_INITIALIZING,
    CAMERA_STATUS_READY,
    CAMERA_STATUS_STREAMING,
    CAMERA_STATUS_ERROR
} Camera_Status_t;

/* Exported constants --------------------------------------------------------*/

/* Camera pixel formats */
#define CAMERA_PIXEL_FORMAT_RGB888    0x01
#define CAMERA_PIXEL_FORMAT_RGB565    0x02
#define CAMERA_PIXEL_FORMAT_YUV422    0x03
#define CAMERA_PIXEL_FORMAT_GRAYSCALE 0x04

/* Camera resolutions */
#define CAMERA_RESOLUTION_VGA_WIDTH   640
#define CAMERA_RESOLUTION_VGA_HEIGHT  480
#define CAMERA_RESOLUTION_HD_WIDTH    1280
#define CAMERA_RESOLUTION_HD_HEIGHT   720

/* I2C Camera addresses */
#define CAMERA_I2C_ADDRESS_IMX335     0x1A
#define CAMERA_I2C_ADDRESS_OV5640     0x3C

/* Exported macro ------------------------------------------------------------*/
#define CAMERA_BUFFER_SIZE(w, h, bpp)  ((w) * (h) * (bpp))

/* Exported functions prototypes ---------------------------------------------*/

/**
 * @brief Initialize camera hardware and interface
 * @param config Camera configuration
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_Init(const Camera_Config_t *config);

/**
 * @brief Deinitialize camera
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_DeInit(void);

/**
 * @brief Start camera streaming
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_StartStreaming(void);

/**
 * @brief Stop camera streaming
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_StopStreaming(void);

/**
 * @brief Capture a single frame
 * @param frame Pointer to frame buffer structure
 * @param timeout_ms Timeout in milliseconds
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_CaptureFrame(Camera_Frame_t *frame, uint32_t timeout_ms);

/**
 * @brief Configure camera for AI pipeline
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_ConfigureForAI(void);

/**
 * @brief Get camera status
 * @retval Camera_Status_t Current camera status
 */
Camera_Status_t Camera_AI_GetStatus(void);

/**
 * @brief Set camera exposure
 * @param exposure Exposure value (camera specific units)
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_SetExposure(uint32_t exposure);

/**
 * @brief Set camera gain
 * @param gain Gain value (camera specific units)
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_SetGain(uint32_t gain);

/**
 * @brief Enable/Disable auto white balance
 * @param enable true to enable, false to disable
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_SetAutoWhiteBalance(bool enable);

/**
 * @brief Initialize I2C for camera communication
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_I2C_Init(void);

/**
 * @brief Write to camera register via I2C
 * @param reg Register address
 * @param value Value to write
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_WriteReg(uint16_t reg, uint8_t value);

/**
 * @brief Read from camera register via I2C
 * @param reg Register address
 * @param value Pointer to store read value
 * @retval HAL_StatusTypeDef HAL_OK if successful
 */
HAL_StatusTypeDef Camera_AI_ReadReg(uint16_t reg, uint8_t *value);

/**
 * @brief Scan I2C bus for camera devices
 * @retval HAL_StatusTypeDef HAL_OK if camera found
 */
HAL_StatusTypeDef Camera_AI_I2C_Scan(void);

#ifdef __cplusplus
}
#endif

#endif /* CAMERA_AI_INTERFACE_H */
