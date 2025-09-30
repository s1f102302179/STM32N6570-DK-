/*
 * camera_imx335.h
 * STM32N6570-DK Camera Control Header - IMX335 Sensor
 * Based on UM3300 and STM32N6 ModelZoo
 */

#ifndef CAMERA_IMX335_H
#define CAMERA_IMX335_H

#include <stdint.h>
#include "stm32n6xx_hal.h"

/* ========================================================================
 * Camera Configuration (UM3300 Section 7.16)
 * ======================================================================== */

/* IMX335 5MP CMOS Sensor */
#define IMX335_I2C_ADDR           0x34    /* 7-bit address - CORRECT for STM32N6570-DK */
#define IMX335_CHIP_ID            0x0335  /* Expected chip ID */

/* Resolution configurations */
#define IMX335_MAX_WIDTH          2592
#define IMX335_MAX_HEIGHT         1944
#define IMX335_VGA_WIDTH          640
#define IMX335_VGA_HEIGHT         480

/* CSI-2 Configuration */
#define CSI_DATA_LANES            2
#define CSI_LANE_RATE_MBPS        800    /* 800 Mbps per lane */

/* I2C Configuration (UM3300 Table 19) */
#define CAMERA_I2C_SCL_PORT       GPIOH
#define CAMERA_I2C_SCL_PIN        GPIO_PIN_9
#define CAMERA_I2C_SDA_PORT       GPIOC
#define CAMERA_I2C_SDA_PIN        GPIO_PIN_1

/* Camera Control Pins (UM3300 Table 19) */
#define CAMERA_RESET_PORT         GPIOC
#define CAMERA_RESET_PIN          GPIO_PIN_8
#define CAMERA_POWER_PORT         GPIOD
#define CAMERA_POWER_PIN          GPIO_PIN_2

/* ========================================================================
 * IMX335 Register Map
 * ======================================================================== */

/* Basic Control */
#define IMX335_REG_MODE_SELECT    0x3000  /* 0x00: Standby, 0x01: Streaming */
#define IMX335_REG_SW_RESET       0x3001  /* Software reset */
#define IMX335_REG_CHIP_ID_H      0x3002  /* Chip ID high byte */
#define IMX335_REG_CHIP_ID_L      0x3003  /* Chip ID low byte */

/* Exposure Control */
#define IMX335_REG_SHR0_L         0x3058  /* Shutter low */
#define IMX335_REG_SHR0_M         0x3059  /* Shutter middle */
#define IMX335_REG_SHR0_H         0x305A  /* Shutter high */

/* Gain Control */
#define IMX335_REG_GAIN_L         0x30E8  /* Analog gain low */
#define IMX335_REG_GAIN_H         0x30E9  /* Analog gain high */

/* Frame Timing */
#define IMX335_REG_VMAX_L         0x3030  /* Frame length low */
#define IMX335_REG_VMAX_M         0x3031  /* Frame length middle */
#define IMX335_REG_VMAX_H         0x3032  /* Frame length high */
#define IMX335_REG_HMAX_L         0x3034  /* Line length low */
#define IMX335_REG_HMAX_H         0x3035  /* Line length high */

/* Window Settings */
#define IMX335_REG_WINPH_L        0x3040  /* H start low */
#define IMX335_REG_WINPH_H        0x3041  /* H start high */
#define IMX335_REG_WINPV_L        0x303C  /* V start low */
#define IMX335_REG_WINPV_H        0x303D  /* V start high */
#define IMX335_REG_WINWH_L        0x3042  /* H width low */
#define IMX335_REG_WINWH_H        0x3043  /* H width high */
#define IMX335_REG_WINWV_L        0x303E  /* V height low */
#define IMX335_REG_WINWV_H        0x303F  /* V height high */

/* ========================================================================
 * Configuration Structures
 * ======================================================================== */

typedef struct {
    uint16_t width;
    uint16_t height;
    uint8_t  fps;
    uint32_t pixel_rate;
    uint8_t  lane_num;
    uint32_t lane_rate;
} imx335_mode_t;

typedef struct {
    uint32_t exposure_time;  /* Microseconds */
    uint16_t analog_gain;    /* 1x = 0x00 */
    uint16_t digital_gain;   /* 1x = 0x100 */
} imx335_exposure_t;

/* ========================================================================
 * Function Prototypes
 * ======================================================================== */

/* Basic Operations */
HAL_StatusTypeDef imx335_init(void);
HAL_StatusTypeDef imx335_deinit(void);
HAL_StatusTypeDef imx335_start_streaming(void);
HAL_StatusTypeDef imx335_stop_streaming(void);

/* Configuration */
HAL_StatusTypeDef imx335_set_mode(imx335_mode_t *mode);
HAL_StatusTypeDef imx335_set_exposure(imx335_exposure_t *exposure);
HAL_StatusTypeDef imx335_set_test_pattern(uint8_t enable);

/* Register Access */
HAL_StatusTypeDef imx335_write_reg(uint16_t reg, uint8_t value);
HAL_StatusTypeDef imx335_read_reg(uint16_t reg, uint8_t *value);
HAL_StatusTypeDef imx335_write_array(const uint8_t *regs, uint32_t size);

/* Detection */
HAL_StatusTypeDef imx335_detect(void);
uint16_t imx335_get_chip_id(void);

/* Debug */
void imx335_dump_registers(void);

/* AI Support */
HAL_StatusTypeDef imx335_configure_for_ai(void);


/* DCMIPP Integration - Phase 1 */
HAL_StatusTypeDef DCMIPP_Camera_Init(void);
HAL_StatusTypeDef DCMIPP_Start_Capture(void);
HAL_StatusTypeDef DCMIPP_Stop_Capture(void);
uint8_t* DCMIPP_Get_Frame_Buffer(void);
void DCMIPP_Phase1_Test(void);

#endif /* CAMERA_IMX335_H */

