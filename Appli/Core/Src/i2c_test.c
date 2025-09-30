/**
  ******************************************************************************
  * @file    i2c_test.c
  * @brief   Simple I2C bus scan test
  ******************************************************************************
  */

#include "stm32n6xx_hal.h"
#include <stdio.h>

/* External I2C handle from main.c */
extern I2C_HandleTypeDef hi2c1;

/**
  * @brief Simple I2C bus scan
  */
void I2C_Test_Scan(void)
{
    HAL_StatusTypeDef result;
    uint8_t i2c_addr;
    int device_count = 0;
    
    printf("\n=== I2C Bus Scan Test ===\n");
    printf("Scanning I2C bus for devices...\n");
    
    /* Scan I2C addresses from 0x08 to 0x77 */
    for (i2c_addr = 0x08; i2c_addr < 0x78; i2c_addr++) {
        /* Try to communicate with device */
        result = HAL_I2C_IsDeviceReady(&hi2c1, (uint16_t)(i2c_addr << 1), 2, 10);
        
        if (result == HAL_OK) {
            printf("  Device found at address 0x%02X\n", i2c_addr);
            device_count++;
            
            /* Check for known camera addresses */
            if (i2c_addr == 0x1A || i2c_addr == 0x36) {
                printf("    -> Possible camera sensor (IMX335)\n");
            }
        }
    }
    
    if (device_count == 0) {
        printf("  No I2C devices found\n");
    } else {
        printf("  Total devices found: %d\n", device_count);
    }
    
    printf("=== I2C Scan Complete ===\n\n");
}

/**
  * @brief Test I2C with dummy write/read
  */
void I2C_Test_Communication(void)
{
    uint8_t test_data[2] = {0x00, 0x00};
    HAL_StatusTypeDef status;
    
    printf("\n=== I2C Communication Test ===\n");
    
    /* Check I2C state */
    HAL_I2C_StateTypeDef i2c_state = HAL_I2C_GetState(&hi2c1);
    printf("I2C State: ");
    
    switch(i2c_state) {
        case HAL_I2C_STATE_RESET:
            printf("RESET\n");
            break;
        case HAL_I2C_STATE_READY:
            printf("READY\n");
            break;
        case HAL_I2C_STATE_BUSY:
            printf("BUSY\n");
            break;
        default:
            printf("UNKNOWN (0x%02X)\n", (unsigned int)i2c_state);
    }
    
    /* Try a dummy read at a safe address */
    status = HAL_I2C_Master_Receive(&hi2c1, 0x00, test_data, 1, 100);
    if (status == HAL_TIMEOUT) {
        printf("I2C bus timeout (normal if no device at 0x00)\n");
    } else if (status == HAL_OK) {
        printf("I2C communication OK\n");
    } else {
        printf("I2C error: 0x%02X\n", status);
    }
    
    printf("=== I2C Test Complete ===\n\n");
}
