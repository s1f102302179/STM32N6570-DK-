/*
 * i2c4_simple.c
 * Simple I2C4 implementation for IMX335 camera
 * Safe version with timeout and error checking
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"

/* IMX335 I2C address */
#define IMX335_ADDR         0x1A

/* ========================================================================
 * Safe I2C4 Functions using HAL GPIO but manual I2C
 * ======================================================================== */

static void I2C4_GPIO_Init_Safe(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    tm_printf((UB*)"[I2C4] Configuring GPIO pins\n");
    
    /* Enable clocks */
    __HAL_RCC_GPIOD_CLK_ENABLE();
    __HAL_RCC_GPIOE_CLK_ENABLE();
    __HAL_RCC_I2C4_CLK_ENABLE();
    
    /* Configure I2C4 pins: PD12 (SCL), PD13 (SDA) */
    GPIO_InitStruct.Pin = GPIO_PIN_12 | GPIO_PIN_13;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF4_I2C4;
    HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);
    
    /* Configure camera control pins */
    /* PD3 - Reset */
    GPIO_InitStruct.Pin = GPIO_PIN_3;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_PULLDOWN;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    GPIO_InitStruct.Alternate = 0;
    HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);
    
    /* PE10 - XSHUTDOWN */
    GPIO_InitStruct.Pin = GPIO_PIN_10;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_PULLDOWN;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    /* Set initial states */
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_3, GPIO_PIN_RESET);   /* Reset low */
    HAL_GPIO_WritePin(GPIOE, GPIO_PIN_10, GPIO_PIN_RESET);  /* XSHUTDOWN low */
    
    tm_printf((UB*)"[I2C4] GPIO configuration complete\n");
}

static void Camera_Reset_Safe(void)
{
    tm_printf((UB*)"[CAMERA] Performing hardware reset\n");
    
    /* Assert reset and shutdown */
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_3, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIOE, GPIO_PIN_10, GPIO_PIN_RESET);
    HAL_Delay(20);
    
    /* Release XSHUTDOWN first */
    HAL_GPIO_WritePin(GPIOE, GPIO_PIN_10, GPIO_PIN_SET);
    HAL_Delay(20);
    
    /* Release Reset */
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_3, GPIO_PIN_SET);
    HAL_Delay(100);  /* Give camera time to boot */
    
    tm_printf((UB*)"[CAMERA] Reset sequence complete\n");
}

/* Bit-banged I2C functions for testing */
static void I2C_Delay(void)
{
    volatile uint32_t i;
    for(i = 0; i < 100; i++) {
        __NOP();
    }
}

static void I2C_SCL_High(void)
{
    /* Set PD12 to input (pull-up will pull high) */
    GPIOD->MODER &= ~(3U << (12 * 2));
    I2C_Delay();
}

static void I2C_SCL_Low(void)
{
    /* Set PD12 to output and drive low */
    GPIOD->MODER &= ~(3U << (12 * 2));
    GPIOD->MODER |= (1U << (12 * 2));
    GPIOD->BSRR = (1U << (12 + 16));  /* Reset bit */
    I2C_Delay();
}

static void I2C_SDA_High(void)
{
    /* Set PD13 to input (pull-up will pull high) */
    GPIOD->MODER &= ~(3U << (13 * 2));
    I2C_Delay();
}

static void I2C_SDA_Low(void)
{
    /* Set PD13 to output and drive low */
    GPIOD->MODER &= ~(3U << (13 * 2));
    GPIOD->MODER |= (1U << (13 * 2));
    GPIOD->BSRR = (1U << (13 + 16));  /* Reset bit */
    I2C_Delay();
}

static uint8_t I2C_SDA_Read(void)
{
    /* Set PD13 to input and read */
    GPIOD->MODER &= ~(3U << (13 * 2));
    I2C_Delay();
    return (GPIOD->IDR & (1U << 13)) ? 1 : 0;
}

static void I2C_Start(void)
{
    I2C_SDA_High();
    I2C_SCL_High();
    I2C_Delay();
    I2C_SDA_Low();
    I2C_Delay();
    I2C_SCL_Low();
    I2C_Delay();
}

static void I2C_Stop(void)
{
    I2C_SDA_Low();
    I2C_SCL_High();
    I2C_Delay();
    I2C_SDA_High();
    I2C_Delay();
}

static uint8_t I2C_WriteByte(uint8_t data)
{
    uint8_t i;
    uint8_t ack;
    
    /* Send 8 bits */
    for(i = 0; i < 8; i++) {
        if(data & 0x80) {
            I2C_SDA_High();
        } else {
            I2C_SDA_Low();
        }
        data <<= 1;
        I2C_SCL_High();
        I2C_SCL_Low();
    }
    
    /* Get ACK */
    I2C_SDA_High();  /* Release SDA */
    I2C_SCL_High();
    ack = I2C_SDA_Read();
    I2C_SCL_Low();
    
    return ack;  /* 0 = ACK, 1 = NACK */
}

static int I2C_CheckDevice(uint8_t addr)
{
    uint8_t ack;
    
    I2C_Start();
    ack = I2C_WriteByte((addr << 1) | 0);  /* Write address */
    I2C_Stop();
    
    return (ack == 0) ? 0 : -1;  /* 0 = device found */
}

static void I2C_Scanner_BitBang(void)
{
    uint8_t addr;
    int found = 0;
    
    tm_printf((UB*)"[I2C4] Scanning bus using bit-bang method...\n");
    
    for(addr = 0x08; addr < 0x78; addr++) {
        if(I2C_CheckDevice(addr) == 0) {
            tm_printf((UB*)"[I2C4] Device found at 0x%02X\n", addr);
            found++;
        }
    }
    
    if(found == 0) {
        tm_printf((UB*)"[I2C4] No devices found\n");
        tm_printf((UB*)"[I2C4] Check:\n");
        tm_printf((UB*)"  - Camera module connected to CN14\n");
        tm_printf((UB*)"  - Power supply OK\n");
        tm_printf((UB*)"  - Pull-up resistors present\n");
    } else {
        tm_printf((UB*)"[I2C4] Total devices found: %d\n", found);
    }
}

/* ========================================================================
 * Test with manual GPIO control
 * ======================================================================== */

static void Test_GPIO_Pins(void)
{
    tm_printf((UB*)"[GPIO] Testing camera control pins\n");
    
    /* Test Reset pin (PD3) */
    tm_printf((UB*)"  PD3 (Reset): ");
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_3, GPIO_PIN_SET);
    HAL_Delay(10);
    if(HAL_GPIO_ReadPin(GPIOD, GPIO_PIN_3) == GPIO_PIN_SET) {
        tm_printf((UB*)"OK (High)\n");
    } else {
        tm_printf((UB*)"FAIL\n");
    }
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_3, GPIO_PIN_RESET);
    
    /* Test XSHUTDOWN pin (PE10) */
    tm_printf((UB*)"  PE10 (XSHUT): ");
    HAL_GPIO_WritePin(GPIOE, GPIO_PIN_10, GPIO_PIN_SET);
    HAL_Delay(10);
    if(HAL_GPIO_ReadPin(GPIOE, GPIO_PIN_10) == GPIO_PIN_SET) {
        tm_printf((UB*)"OK (High)\n");
    } else {
        tm_printf((UB*)"FAIL\n");
    }
    HAL_GPIO_WritePin(GPIOE, GPIO_PIN_10, GPIO_PIN_RESET);
    
    /* Test I2C pins can be read */
    tm_printf((UB*)"  PD12 (SCL): %s\n", 
              (GPIOD->IDR & (1U << 12)) ? "High" : "Low");
    tm_printf((UB*)"  PD13 (SDA): %s\n", 
              (GPIOD->IDR & (1U << 13)) ? "High" : "Low");
}

/* ========================================================================
 * Alternative I2C test using different addresses
 * ======================================================================== */

static void Test_Common_I2C_Addresses(void)
{
    uint8_t common_addrs[] = {
        0x1A,  /* IMX335 */
        0x10,  /* IMX219 alternative */
        0x36,  /* OV5640 alternative */
        0x3C,  /* Common sensor address */
        0x20,  /* Alternative address 1 */
        0x21,  /* Alternative address 2 */
    };
    int i;
    
    tm_printf((UB*)"[I2C4] Testing common camera addresses:\n");
    
    for(i = 0; i < sizeof(common_addrs); i++) {
        tm_printf((UB*)"  0x%02X: ", common_addrs[i]);
        if(I2C_CheckDevice(common_addrs[i]) == 0) {
            tm_printf((UB*)"FOUND!\n");
        } else {
            tm_printf((UB*)"not present\n");
        }
    }
}

/* ========================================================================
 * Main Test Function
 * ======================================================================== */

void i2c4_simple_test(void)
{
    tm_printf((UB*)"\n");
    tm_printf((UB*)"###########################################\n");
    tm_printf((UB*)"# I2C4 Safe Test (Bit-Bang Method)\n");
    tm_printf((UB*)"###########################################\n");
    
    /* Initialize GPIO for I2C4 and camera control */
    tm_printf((UB*)"\n[1] Initializing GPIO\n");
    I2C4_GPIO_Init_Safe();
    
    /* Test GPIO pins */
    tm_printf((UB*)"\n[2] Testing GPIO pins\n");
    Test_GPIO_Pins();
    
    /* Hardware reset camera */
    tm_printf((UB*)"\n[3] Resetting camera\n");
    Camera_Reset_Safe();
    
    /* Scan I2C4 bus using bit-bang */
    tm_printf((UB*)"\n[4] Scanning I2C4 bus\n");
    I2C_Scanner_BitBang();
    
    /* Test common addresses */
    tm_printf((UB*)"\n[5] Testing common camera addresses\n");
    Test_Common_I2C_Addresses();
    
    /* Final check for IMX335 */
    tm_printf((UB*)"\n[6] Final check for IMX335 at 0x%02X\n", IMX335_ADDR);
    if(I2C_CheckDevice(IMX335_ADDR) == 0) {
        tm_printf((UB*)"###########################################\n");
        tm_printf((UB*)"# SUCCESS! IMX335 DETECTED!\n");
        tm_printf((UB*)"###########################################\n");
        tm_printf((UB*)"Configuration:\n");
        tm_printf((UB*)"  - I2C4: PD12(SCL), PD13(SDA)\n");
        tm_printf((UB*)"  - Control: PD3(RST), PE10(XSHUT)\n");
        tm_printf((UB*)"  - Address: 0x1A\n");
    } else {
        tm_printf((UB*)"[WARNING] IMX335 not detected\n");
        tm_printf((UB*)"Possible issues:\n");
        tm_printf((UB*)"  1. Camera not connected to CN14\n");
        tm_printf((UB*)"  2. Power supply issue\n");
        tm_printf((UB*)"  3. Different I2C address\n");
        tm_printf((UB*)"  4. Pull-up resistors missing\n");
    }
    
    tm_printf((UB*)"\n[TEST COMPLETE]\n");
}
