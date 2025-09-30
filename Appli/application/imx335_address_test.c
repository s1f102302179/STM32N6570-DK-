// IMX335 I2C Address Test
// This code tests both possible addresses

#include "stm32n6xx_hal.h"
#include <stdio.h>

#define I2C_TIMEOUT 1000

// Test both addresses
#define IMX335_ADDR_1A  0x1A
#define IMX335_ADDR_34  0x34

// IMX335 registers
#define IMX335_CHIP_ID_H  0x3033
#define IMX335_CHIP_ID_L  0x3034

extern I2C_HandleTypeDef hi2c1;

void test_imx335_address(void) {
    uint8_t chip_id_h = 0;  // chip_id_l removed as it's not used
    HAL_StatusTypeDef status;
    
    printf("\n=== IMX335 Address Detection ===\n");
    
    // Test address 0x1A (found in your scan)
    printf("Testing address 0x1A...\n");
    status = HAL_I2C_IsDeviceReady(&hi2c1, IMX335_ADDR_1A << 1, 3, I2C_TIMEOUT);
    if (status == HAL_OK) {
        printf("  ✓ Device found at 0x1A!\n");
        
        // Try to read chip ID
        uint8_t reg_addr[2];
        reg_addr[0] = (IMX335_CHIP_ID_H >> 8) & 0xFF;
        reg_addr[1] = IMX335_CHIP_ID_H & 0xFF;
        
        status = HAL_I2C_Master_Transmit(&hi2c1, IMX335_ADDR_1A << 1, reg_addr, 2, I2C_TIMEOUT);
        if (status == HAL_OK) {
            status = HAL_I2C_Master_Receive(&hi2c1, IMX335_ADDR_1A << 1, &chip_id_h, 1, I2C_TIMEOUT);
            if (status == HAL_OK) {
                printf("  Chip ID High: 0x%02X\n", chip_id_h);
                if (chip_id_h == 0x00 || chip_id_h == 0x33) {
                    printf("  *** This is likely IMX335! ***\n");
                }
            }
        }
    } else {
        printf("  ✗ No device at 0x1A\n");
    }
    
    // Test address 0x34 (expected from workspace_3)
    printf("Testing address 0x34...\n");
    status = HAL_I2C_IsDeviceReady(&hi2c1, IMX335_ADDR_34 << 1, 3, I2C_TIMEOUT);
    if (status == HAL_OK) {
        printf("  ✓ Device found at 0x34!\n");
        
        // Try to read chip ID
        uint8_t reg_addr[2];
        reg_addr[0] = (IMX335_CHIP_ID_H >> 8) & 0xFF;
        reg_addr[1] = IMX335_CHIP_ID_H & 0xFF;
        
        status = HAL_I2C_Master_Transmit(&hi2c1, IMX335_ADDR_34 << 1, reg_addr, 2, I2C_TIMEOUT);
        if (status == HAL_OK) {
            status = HAL_I2C_Master_Receive(&hi2c1, IMX335_ADDR_34 << 1, &chip_id_h, 1, I2C_TIMEOUT);
            if (status == HAL_OK) {
                printf("  Chip ID High: 0x%02X\n", chip_id_h);
                if (chip_id_h == 0x00 || chip_id_h == 0x33) {
                    printf("  *** This is likely IMX335! ***\n");
                }
            }
        }
    } else {
        printf("  ✗ No device at 0x34\n");
    }
    
    printf("=================================\n\n");
}

// Main test function to call from your main.c
void run_imx335_detection(void) {
    // Ensure camera power is on
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);  // Enable
    HAL_Delay(10);
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_SET);  // Reset high
    HAL_Delay(100);  // Give camera time to boot
    
    test_imx335_address();
}
