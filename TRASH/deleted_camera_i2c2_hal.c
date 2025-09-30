/*
 * camera_i2c2_hal.c
 * Simplified I2C2 implementation to avoid HAL linking issues
 * Based on UM3300 - All sensors on I2C2
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"

/* ========================================================================
 * I2C2 Configuration from UM3300
 * ======================================================================== */

/* I2C2 pins */
#define I2C2_SCL_PORT           GPIOG
#define I2C2_SCL_PIN            GPIO_PIN_7
#define I2C2_SDA_PORT           GPIOG
#define I2C2_SDA_PIN            GPIO_PIN_8

/* Camera control pins */
#define CAM_XSHUTDOWN_PORT      GPIOH
#define CAM_XSHUTDOWN_PIN       GPIO_PIN_13
#define CAM_LED_PORT            GPIOH
#define CAM_LED_PIN             GPIO_PIN_14

/* I2C timing */
#define I2C_DELAY_US            5  /* Faster for 400kHz */

/* Expected addresses per UM3300 */
#define CAMERA_ADDR             0x1A
#define TOF_ADDR               0x29
#define IMU_ADDR               0x6A

/* ========================================================================
 * Software I2C Implementation
 * ======================================================================== */

static void delay_us(uint32_t us)
{
    uint32_t count = us * 64;
    while(count--) {
        __NOP();
    }
}

static void I2C2_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    tm_printf((UB*)"[I2C2] Initializing I2C2 bus (PG7/PG8)...\n");
    
    /* Enable clocks */
    __HAL_RCC_GPIOG_CLK_ENABLE();
    __HAL_RCC_GPIOH_CLK_ENABLE();
    
    /* Configure I2C2 pins - Try with AF first */
    GPIO_InitStruct.Pin = I2C2_SCL_PIN | I2C2_SDA_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF4_I2C2;
    HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);
    
    /* Then switch to open-drain output for software I2C */
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_OD;
    GPIO_InitStruct.Alternate = 0;
    HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);
    
    /* Configure control pins */
    GPIO_InitStruct.Pin = CAM_XSHUTDOWN_PIN | CAM_LED_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    HAL_GPIO_Init(GPIOH, &GPIO_InitStruct);
    
    /* Set I2C lines high */
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    
    /* Camera off initially */
    HAL_GPIO_WritePin(CAM_XSHUTDOWN_PORT, CAM_XSHUTDOWN_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(CAM_LED_PORT, CAM_LED_PIN, GPIO_PIN_RESET);
    
    tm_printf((UB*)"[I2C2] GPIO initialized\n");
}

static void I2C2_Start(void)
{
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_RESET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
    delay_us(I2C_DELAY_US);
}

static void I2C2_Stop(void)
{
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_RESET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
}

static uint8_t I2C2_WriteByte(uint8_t data)
{
    uint8_t i;
    uint8_t ack;
    
    for (i = 0; i < 8; i++) {
        if (data & 0x80) {
            HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
        } else {
            HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_RESET);
        }
        delay_us(I2C_DELAY_US);
        
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
        delay_us(I2C_DELAY_US);
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
        delay_us(I2C_DELAY_US);
        
        data <<= 1;
    }
    
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
    ack = HAL_GPIO_ReadPin(I2C2_SDA_PORT, I2C2_SDA_PIN);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
    delay_us(I2C_DELAY_US);
    
    return (ack == GPIO_PIN_RESET) ? 0 : 1;
}

static uint8_t I2C2_ReadByte(uint8_t ack)
{
    uint8_t i;
    uint8_t data = 0;
    
    HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    
    for (i = 0; i < 8; i++) {
        data <<= 1;
        
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
        delay_us(I2C_DELAY_US);
        
        if (HAL_GPIO_ReadPin(I2C2_SDA_PORT, I2C2_SDA_PIN) == GPIO_PIN_SET) {
            data |= 1;
        }
        
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
        delay_us(I2C_DELAY_US);
    }
    
    if (ack) {
        HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_RESET);
    } else {
        HAL_GPIO_WritePin(I2C2_SDA_PORT, I2C2_SDA_PIN, GPIO_PIN_SET);
    }
    delay_us(I2C_DELAY_US);
    
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
    delay_us(I2C_DELAY_US);
    HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
    delay_us(I2C_DELAY_US);
    
    return data;
}

/* ========================================================================
 * Bus Recovery
 * ======================================================================== */

static void I2C2_BusRecovery(void)
{
    int i;
    
    tm_printf((UB*)"[I2C2] Attempting bus recovery...\n");
    
    /* Generate 9 clock pulses */
    for (i = 0; i < 9; i++) {
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_SET);
        delay_us(I2C_DELAY_US);
        HAL_GPIO_WritePin(I2C2_SCL_PORT, I2C2_SCL_PIN, GPIO_PIN_RESET);
        delay_us(I2C_DELAY_US);
    }
    
    /* Generate stop condition */
    I2C2_Stop();
    
    HAL_Delay(10);
}

/* ========================================================================
 * Camera Power Control
 * ======================================================================== */

static void Camera_PowerControl(uint8_t enable)
{
    if (enable) {
        tm_printf((UB*)"[CAM] Power ON sequence...\n");
        
        /* Power down first */
        HAL_GPIO_WritePin(CAM_XSHUTDOWN_PORT, CAM_XSHUTDOWN_PIN, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(CAM_LED_PORT, CAM_LED_PIN, GPIO_PIN_RESET);
        HAL_Delay(50);
        
        /* Release XSHUTDOWN */
        HAL_GPIO_WritePin(CAM_XSHUTDOWN_PORT, CAM_XSHUTDOWN_PIN, GPIO_PIN_SET);
        HAL_Delay(100);
        
        /* Turn on LED */
        HAL_GPIO_WritePin(CAM_LED_PORT, CAM_LED_PIN, GPIO_PIN_SET);
        HAL_Delay(200);  /* Long delay for camera boot */
        
        tm_printf((UB*)"[CAM] Power ON complete\n");
    } else {
        tm_printf((UB*)"[CAM] Power OFF sequence...\n");
        
        HAL_GPIO_WritePin(CAM_XSHUTDOWN_PORT, CAM_XSHUTDOWN_PIN, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(CAM_LED_PORT, CAM_LED_PIN, GPIO_PIN_RESET);
        HAL_Delay(10);
        
        tm_printf((UB*)"[CAM] Power OFF complete\n");
    }
}

/* ========================================================================
 * I2C2 Bus Scan
 * ======================================================================== */

static void I2C2_ScanBus(void)
{
    uint8_t addr;
    uint8_t found = 0;
    
    tm_printf((UB*)"[I2C2] Scanning bus...\n");
    
    /* Check bus state */
    GPIO_PinState scl = HAL_GPIO_ReadPin(I2C2_SCL_PORT, I2C2_SCL_PIN);
    GPIO_PinState sda = HAL_GPIO_ReadPin(I2C2_SDA_PORT, I2C2_SDA_PIN);
    tm_printf((UB*)"[I2C2] Bus state - SCL:%d, SDA:%d\n", scl, sda);
    
    if (scl == GPIO_PIN_RESET || sda == GPIO_PIN_RESET) {
        I2C2_BusRecovery();
    }
    
    for (addr = 0x03; addr < 0x78; addr++) {
        I2C2_Start();
        uint8_t result = I2C2_WriteByte(addr << 1);
        I2C2_Stop();
        
        if (result == 0) {
            tm_printf((UB*)"[I2C2] Device found at 0x%02X", addr);
            
            if (addr == CAMERA_ADDR) {
                tm_printf((UB*)" <- CAMERA (expected)\n");
            } else if (addr == TOF_ADDR) {
                tm_printf((UB*)" <- VL53L5CX ToF (expected)\n");
            } else if (addr == IMU_ADDR) {
                tm_printf((UB*)" <- LSM6DSO32X IMU (expected)\n");
            } else {
                tm_printf((UB*)" <- Unknown\n");
            }
            found++;
        }
        
        delay_us(100);
    }
    
    tm_printf((UB*)"[I2C2] Total devices found: %d\n", found);
    
    if (found == 3) {
        tm_printf((UB*)"[I2C2] ✓ All expected devices detected!\n");
    } else if (found == 0) {
        tm_printf((UB*)"[I2C2] WARNING: No devices found\n");
        tm_printf((UB*)"[I2C2] Check: Pull-ups, connections, power\n");
    }
}

/* ========================================================================
 * Camera ID Read
 * ======================================================================== */

static void Camera_TryReadID(void)
{
    uint8_t result;
    
    tm_printf((UB*)"[CAM] Reading ID from 0x%02X...\n", CAMERA_ADDR);
    
    /* Try IMX219 register 0x0000 */
    I2C2_Start();
    
    result = I2C2_WriteByte(CAMERA_ADDR << 1);
    if (result) {
        tm_printf((UB*)"[CAM] No ACK from camera\n");
        I2C2_Stop();
        return;
    }
    
    /* Send register 0x0000 */
    I2C2_WriteByte(0x00);
    I2C2_WriteByte(0x00);
    
    /* Repeated start */
    I2C2_Start();
    
    result = I2C2_WriteByte((CAMERA_ADDR << 1) | 1);
    if (result) {
        tm_printf((UB*)"[CAM] No ACK on read\n");
        I2C2_Stop();
        return;
    }
    
    uint8_t id_h = I2C2_ReadByte(1);
    uint8_t id_l = I2C2_ReadByte(0);
    
    I2C2_Stop();
    
    tm_printf((UB*)"[CAM] ID: 0x%02X%02X\n", id_h, id_l);
    
    if (id_h == 0x02 && id_l == 0x19) {
        tm_printf((UB*)"[CAM] ✓ IMX219 DETECTED!\n");
    }
}

/* ========================================================================
 * Complete Test
 * ======================================================================== */

void Camera_I2C2_HAL_Test(void)
{
    tm_printf((UB*)"\n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    tm_printf((UB*)"  I2C2 TEST - UM3300 Configuration     \n");
    tm_printf((UB*)"  Expected: Camera, ToF, IMU on I2C2   \n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    
    /* Initialize I2C2 */
    I2C2_GPIO_Init();
    
    /* Test 1: Initial scan */
    tm_printf((UB*)"\n[TEST 1] Initial scan:\n");
    I2C2_ScanBus();
    
    /* Test 2: Power on camera */
    tm_printf((UB*)"\n[TEST 2] Power ON camera:\n");
    Camera_PowerControl(1);
    
    /* Test 3: Scan after power */
    tm_printf((UB*)"\n[TEST 3] Scan after power:\n");
    I2C2_ScanBus();
    
    /* Test 4: Read camera ID */
    tm_printf((UB*)"\n[TEST 4] Read camera ID:\n");
    Camera_TryReadID();
    
    /* Power off */
    Camera_PowerControl(0);
    
    tm_printf((UB*)"\n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    tm_printf((UB*)"  Expected per UM3300:                 \n");
    tm_printf((UB*)"  • 0x1A: Camera module                \n");
    tm_printf((UB*)"  • 0x29: VL53L5CX ToF                 \n");
    tm_printf((UB*)"  • 0x6A: LSM6DSO32X IMU               \n");
    tm_printf((UB*)"════════════════════════════════════════\n");
}
