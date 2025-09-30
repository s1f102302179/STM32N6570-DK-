/*
 * camera_imx335.c
 * IMX335 Camera Sensor Driver for STM32N6570-DK
 * Based on UM3300 and STM32N6 ModelZoo
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include "camera_imx335.h"

/* ========================================================================
 * Private Variables
 * ======================================================================== */

static I2C_HandleTypeDef hi2c1;
static uint8_t camera_initialized = 0;

/* IMX335 VGA mode initialization array */
static const uint8_t imx335_vga_settings[][3] = {
    /* Basic settings for VGA mode */
    {0x30, 0x00, 0x00},  /* Mode select: Standby */
    {0x30, 0x01, 0x00},  /* Software reset */
    {0x30, 0x0C, 0x64},  /* INCK frequency */
    {0x30, 0x0D, 0x41},  /* INCK frequency */
    
    /* PLL settings */
    {0x30, 0x1E, 0x02},  /* PLL */
    {0x30, 0x30, 0x0A},  /* VMAX low */
    {0x30, 0x31, 0x0C},  /* VMAX middle */
    {0x30, 0x32, 0x00},  /* VMAX high */
    
    /* Window settings for VGA */
    {0x30, 0x40, 0x00},  /* H start low */
    {0x30, 0x41, 0x00},  /* H start high */
    {0x30, 0x3C, 0x00},  /* V start low */
    {0x30, 0x3D, 0x00},  /* V start high */
    {0x30, 0x42, 0x80},  /* H width low (640) */
    {0x30, 0x43, 0x02},  /* H width high */
    {0x30, 0x3E, 0xE0},  /* V height low (480) */
    {0x30, 0x3F, 0x01},  /* V height high */
    
    /* Output format */
    {0x30, 0x46, 0x01},  /* Output interface */
    {0x30, 0x47, 0x01},  /* Output format */
    
    /* End marker */
    {0xFF, 0xFF, 0xFF}
};

/* ========================================================================
 * I2C HAL Functions
 * ======================================================================== */

static HAL_StatusTypeDef I2C_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    /* Enable clocks */
    __HAL_RCC_GPIOH_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();
    __HAL_RCC_I2C1_CLK_ENABLE();
    
    /* Configure I2C GPIO pins */
    GPIO_InitStruct.Pin = CAMERA_I2C_SCL_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF4_I2C1;
    HAL_GPIO_Init(CAMERA_I2C_SCL_PORT, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = CAMERA_I2C_SDA_PIN;
    HAL_GPIO_Init(CAMERA_I2C_SDA_PORT, &GPIO_InitStruct);
    
    /* Configure I2C1 */
    hi2c1.Instance = I2C1;
    hi2c1.Init.Timing = 0x10909CEC;  /* 100kHz at 64MHz */
    hi2c1.Init.OwnAddress1 = 0;
    hi2c1.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
    hi2c1.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
    hi2c1.Init.OwnAddress2 = 0;
    hi2c1.Init.OwnAddress2Masks = I2C_OA2_NOMASK;
    hi2c1.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
    hi2c1.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;
    
    if (HAL_I2C_Init(&hi2c1) != HAL_OK) {
        return HAL_ERROR;
    }
    
    /* Enable analog filter */
    if (HAL_I2CEx_ConfigAnalogFilter(&hi2c1, I2C_ANALOGFILTER_ENABLE) != HAL_OK) {
        return HAL_ERROR;
    }
    
    /* Set digital filter */
    if (HAL_I2CEx_ConfigDigitalFilter(&hi2c1, 0) != HAL_OK) {
        return HAL_ERROR;
    }
    
    return HAL_OK;
}

/* ========================================================================
 * Camera GPIO Functions
 * ======================================================================== */

static void Camera_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    /* Enable GPIO clocks */
    __HAL_RCC_GPIOC_CLK_ENABLE();
    __HAL_RCC_GPIOD_CLK_ENABLE();
    
    /* Reset pin - Enhanced for debug mode */
    GPIO_InitStruct.Pin = CAMERA_RESET_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;  /* HIGH speed for debug mode */
    HAL_GPIO_Init(CAMERA_RESET_PORT, &GPIO_InitStruct);
    
    /* Power enable pin - Enhanced for debug mode */
    GPIO_InitStruct.Pin = CAMERA_POWER_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_PULLUP;  /* Add pull-up for debug mode */
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;  /* HIGH speed for debug mode */
    HAL_GPIO_Init(CAMERA_POWER_PORT, &GPIO_InitStruct);
    
    /* Set initial states */
    HAL_GPIO_WritePin(CAMERA_RESET_PORT, CAMERA_RESET_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(CAMERA_POWER_PORT, CAMERA_POWER_PIN, GPIO_PIN_RESET);
}

static void Camera_HW_Reset(void)
{
    /* Extended hardware reset sequence for debug mode */
    HAL_GPIO_WritePin(CAMERA_RESET_PORT, CAMERA_RESET_PIN, GPIO_PIN_RESET);
    HAL_Delay(50);  /* Longer reset assertion for debug mode */
    HAL_GPIO_WritePin(CAMERA_RESET_PORT, CAMERA_RESET_PIN, GPIO_PIN_SET);
    HAL_Delay(100);  /* Longer recovery time for debug mode */
}

static void Camera_Power_On(void)
{
    /* Enhanced power on sequence for debug mode (BOOT0=H, BOOT1=H) */
    /* Ensure power is off first */
    HAL_GPIO_WritePin(CAMERA_POWER_PORT, CAMERA_POWER_PIN, GPIO_PIN_RESET);
    HAL_Delay(100);  /* Wait for discharge */
    
    /* Power on with extended delay for debug mode */
    HAL_GPIO_WritePin(CAMERA_POWER_PORT, CAMERA_POWER_PIN, GPIO_PIN_SET);
    HAL_Delay(200);  /* Extended wait for debug mode stability */
}

static void Camera_Power_Off(void)
{
    /* Power off sequence */
    HAL_GPIO_WritePin(CAMERA_POWER_PORT, CAMERA_POWER_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(CAMERA_RESET_PORT, CAMERA_RESET_PIN, GPIO_PIN_RESET);
}

/* ========================================================================
 * Register Access Functions
 * ======================================================================== */

HAL_StatusTypeDef imx335_write_reg(uint16_t reg, uint8_t value)
{
    uint8_t data[3];
    
    data[0] = (reg >> 8) & 0xFF;  /* Register address high */
    data[1] = reg & 0xFF;          /* Register address low */
    data[2] = value;               /* Data */
    
    return HAL_I2C_Master_Transmit(&hi2c1, IMX335_I2C_ADDR << 1, data, 3, 100);
}

HAL_StatusTypeDef imx335_read_reg(uint16_t reg, uint8_t *value)
{
    uint8_t addr[2];
    HAL_StatusTypeDef status;
    
    addr[0] = (reg >> 8) & 0xFF;
    addr[1] = reg & 0xFF;
    
    /* Send register address */
    status = HAL_I2C_Master_Transmit(&hi2c1, IMX335_I2C_ADDR << 1, addr, 2, 100);
    if (status != HAL_OK) {
        return status;
    }
    
    /* Read data */
    return HAL_I2C_Master_Receive(&hi2c1, IMX335_I2C_ADDR << 1, value, 1, 100);
}

HAL_StatusTypeDef imx335_write_array(const uint8_t *regs, uint32_t size)
{
    uint32_t i;
    HAL_StatusTypeDef status;
    
    for (i = 0; i < size; i += 3) {
        if (regs[i] == 0xFF && regs[i+1] == 0xFF) {
            break;  /* End marker */
        }
        
        uint16_t reg = (regs[i] << 8) | regs[i+1];
        status = imx335_write_reg(reg, regs[i+2]);
        if (status != HAL_OK) {
            return status;
        }
        
        HAL_Delay(1);
    }
    
    return HAL_OK;
}

/* ========================================================================
 * Public Functions
 * ======================================================================== */

HAL_StatusTypeDef imx335_init(void)
{
    HAL_StatusTypeDef status;
    
    tm_printf((UB*)"[IMX335] Initializing camera sensor\n");
    
    /* Initialize GPIO */
    Camera_GPIO_Init();
    
    /* Initialize I2C */
    status = I2C_Init();
    if (status != HAL_OK) {
        tm_printf((UB*)"[IMX335] I2C init failed\n");
        return status;
    }
    
    /* Power on and reset */
    Camera_Power_On();
    Camera_HW_Reset();
    
    /* Detect sensor */
    status = imx335_detect();
    if (status != HAL_OK) {
        tm_printf((UB*)"[IMX335] Sensor not detected\n");
        return status;
    }
    
    /* Load initial settings */
    status = imx335_write_array((uint8_t*)imx335_vga_settings, sizeof(imx335_vga_settings));
    if (status != HAL_OK) {
        tm_printf((UB*)"[IMX335] Failed to load settings\n");
        return status;
    }
    
    camera_initialized = 1;
    tm_printf((UB*)"[IMX335] Initialization complete\n");
    
    return HAL_OK;
}

HAL_StatusTypeDef imx335_deinit(void)
{
    /* Stop streaming */
    imx335_stop_streaming();
    
    /* Power off */
    Camera_Power_Off();
    
    /* Deinitialize I2C */
    HAL_I2C_DeInit(&hi2c1);
    
    camera_initialized = 0;
    
    return HAL_OK;
}

HAL_StatusTypeDef imx335_detect(void)
{
    uint8_t id_h, id_l;
    uint16_t chip_id;
    HAL_StatusTypeDef status;
    
    /* Read chip ID */
    status = imx335_read_reg(IMX335_REG_CHIP_ID_H, &id_h);
    if (status != HAL_OK) {
        return status;
    }
    
    status = imx335_read_reg(IMX335_REG_CHIP_ID_L, &id_l);
    if (status != HAL_OK) {
        return status;
    }
    
    chip_id = (id_h << 8) | id_l;
    tm_printf((UB*)"[IMX335] Chip ID: 0x%04X\n", chip_id);
    
    if (chip_id != IMX335_CHIP_ID) {
        tm_printf((UB*)"[IMX335] Wrong chip ID (expected 0x%04X)\n", IMX335_CHIP_ID);
        return HAL_ERROR;
    }
    
    return HAL_OK;
}

HAL_StatusTypeDef imx335_start_streaming(void)
{
    if (!camera_initialized) {
        return HAL_ERROR;
    }
    
    tm_printf((UB*)"[IMX335] Starting streaming\n");
    
    /* Set streaming mode */
    return imx335_write_reg(IMX335_REG_MODE_SELECT, 0x01);
}

HAL_StatusTypeDef imx335_stop_streaming(void)
{
    if (!camera_initialized) {
        return HAL_ERROR;
    }
    
    tm_printf((UB*)"[IMX335] Stopping streaming\n");
    
    /* Set standby mode */
    return imx335_write_reg(IMX335_REG_MODE_SELECT, 0x00);
}

HAL_StatusTypeDef imx335_set_test_pattern(uint8_t enable)
{
    /* Test pattern register varies by sensor version */
    /* Consult IMX335 datasheet for exact register */
    tm_printf((UB*)"[IMX335] Test pattern %s\n", enable ? "enabled" : "disabled");
    
    return HAL_OK;
}

uint16_t imx335_get_chip_id(void)
{
    uint8_t id_h, id_l;
    
    if (imx335_read_reg(IMX335_REG_CHIP_ID_H, &id_h) != HAL_OK) {
        return 0;
    }
    
    if (imx335_read_reg(IMX335_REG_CHIP_ID_L, &id_l) != HAL_OK) {
        return 0;
    }
    
    return (id_h << 8) | id_l;
}

void imx335_dump_registers(void)
{
    uint8_t value;
    uint16_t regs[] = {
        IMX335_REG_CHIP_ID_H, IMX335_REG_CHIP_ID_L,
        IMX335_REG_MODE_SELECT, 
        IMX335_REG_VMAX_L, IMX335_REG_VMAX_M, IMX335_REG_VMAX_H,
        IMX335_REG_HMAX_L, IMX335_REG_HMAX_H
    };
    
    tm_printf((UB*)"[IMX335] Register dump:\n");
    
    for (int i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
        if (imx335_read_reg(regs[i], &value) == HAL_OK) {
            tm_printf((UB*)"  0x%04X: 0x%02X\n", regs[i], value);
        }
    }
}

/* ========================================================================
 * ModelZoo Object Detection Support
 * ======================================================================== */

HAL_StatusTypeDef imx335_configure_for_ai(void)
{
    imx335_mode_t mode;
    
    /* Configure for AI inference (VGA mode for faster processing) */
    mode.width = IMX335_VGA_WIDTH;
    mode.height = IMX335_VGA_HEIGHT;
    mode.fps = 30;
    mode.lane_num = CSI_DATA_LANES;
    mode.lane_rate = CSI_LANE_RATE_MBPS * 1000000;
    
    return imx335_set_mode(&mode);
}

HAL_StatusTypeDef imx335_set_mode(imx335_mode_t *mode)
{
    tm_printf((UB*)"[IMX335] Setting mode: %dx%d @ %d fps\n", 
              mode->width, mode->height, mode->fps);
    
    /* Apply mode-specific settings */
    /* This would involve writing multiple registers based on the mode */
    
    return HAL_OK;
}
