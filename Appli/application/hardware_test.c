// hardware_test.c - FIXED VERSION
// IMX335 at 0x1A (based on actual scan results)

#include "stm32n6xx_hal.h"
#include "hardware_test.h"
#include <stdio.h>

extern I2C_HandleTypeDef hi2c1;
extern TIM_HandleTypeDef htim1;

// IMPORTANT: Use 0x1A for IMX335 (confirmed by I2C scan)
#define IMX335_ADDR     0x1A  // Changed from 0x34
#define VL53L5CX_ADDR   0x29
#define ISM330DLC_ADDR  0x6A

void hardware_test_run(void) {
    printf("\n=====================================\n");
    printf("  STM32N6570-DK Hardware Test\n");
    printf("  IMX335 Address Fixed to 0x1A\n");
    printf("=====================================\n\n");
    
    // Initialize GPIOs for LEDs
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    __HAL_RCC_GPIOO_CLK_ENABLE();
    __HAL_RCC_GPIOG_CLK_ENABLE();
    
    GPIO_InitStruct.Pin = GPIO_PIN_1;  // Green LED
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOO, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = GPIO_PIN_10;  // Red LED
    HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);
    
    printf("[GPIO] All pins initialized\n\n");
    
    // LED Test
    printf("[LED TEST] Starting visual test\n");
    printf("You should see:\n");
    printf("  1. Green LED ON for 1 second\n");
    printf("  2. Red LED ON for 1 second\n");
    printf("  3. Both LEDs blinking 5 times\n\n");
    
    printf("Green LED ON...\n");
    HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
    HAL_Delay(1000);
    printf("Green LED OFF\n");
    HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
    
    printf("Red LED ON...\n");
    HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);
    HAL_Delay(1000);
    printf("Red LED OFF\n");
    HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET);
    
    printf("Blinking both LEDs...\n");
    for(int i = 1; i <= 5; i++) {
        printf("Blink %d: ON\n", i);
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);
        HAL_Delay(200);
        printf("Blink %d: OFF\n", i);
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET);
        HAL_Delay(200);
    }
    printf("[LED TEST] Complete\n\n");
    
    // Camera power-on sequence
    printf("[CAMERA] Power-on sequence\n");
    __HAL_RCC_GPIOD_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();
    
    GPIO_InitStruct.Pin = GPIO_PIN_2;  // PD2 - Enable
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = GPIO_PIN_8;  // PC8 - Reset
    HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);
    
    printf("Enabling camera power (PD2)...\n");
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
    HAL_Delay(10);
    
    printf("Releasing reset (PC8)...\n");
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_SET);
    HAL_Delay(100);
    printf("[CAMERA] Power-on complete\n\n");
    
    // I2C device scan - UPDATED ADDRESSES
    printf("[I2C] Scanning devices...\n");
    uint8_t devices[][2] = {
        {IMX335_ADDR, 0},     // 0x1A - IMX335 (FIXED)
        {VL53L5CX_ADDR, 1},   // 0x29 - ToF
        {ISM330DLC_ADDR, 2}   // 0x6A - IMU
    };
    
    const char* device_names[] = {
        "IMX335 Camera",
        "VL53L5CX ToF",
        "ISM330DLC IMU"
    };
    
    for(int i = 0; i < 3; i++) {
        printf("Checking 0x%02X (%s)... ", devices[i][0], device_names[devices[i][1]]);
        HAL_StatusTypeDef status = HAL_I2C_IsDeviceReady(&hi2c1, devices[i][0] << 1, 3, 1000);
        if(status == HAL_OK) {
            printf("FOUND ✓\n");
            
            // If IMX335 found, try to read chip ID
            if(devices[i][0] == IMX335_ADDR) {
                printf("  Attempting to read IMX335 chip ID...\n");
                uint8_t chip_id_data[2] = {0};
                uint8_t reg_addr[2] = {0x30, 0x33};  // Chip ID register
                
                status = HAL_I2C_Master_Transmit(&hi2c1, IMX335_ADDR << 1, reg_addr, 2, 1000);
                if(status == HAL_OK) {
                    status = HAL_I2C_Master_Receive(&hi2c1, IMX335_ADDR << 1, chip_id_data, 2, 1000);
                    if(status == HAL_OK) {
                        printf("  Chip ID: 0x%02X%02X\n", chip_id_data[0], chip_id_data[1]);
                    }
                }
            }
        } else {
            printf("not found ✗\n");
        }
    }
    
    // Full I2C bus scan to find all devices
    printf("\n[I2C] Full bus scan (0x08-0x77):\n");
    int found_count = 0;
    for(uint8_t addr = 0x08; addr <= 0x77; addr++) {
        HAL_StatusTypeDef status = HAL_I2C_IsDeviceReady(&hi2c1, addr << 1, 1, 10);
        if(status == HAL_OK) {
            printf("  Device found at 0x%02X", addr);
            if(addr == IMX335_ADDR) printf(" <- IMX335 Camera");
            else if(addr == VL53L5CX_ADDR) printf(" <- VL53L5CX ToF");
            else if(addr == ISM330DLC_ADDR) printf(" <- ISM330DLC IMU");
            else printf(" <- Unknown");
            printf("\n");
            found_count++;
        }
    }
    printf("[I2C] Total devices found: %d\n", found_count);
    
    printf("\n[TEST] All hardware tests complete\n");
    printf("=====================================\n\n");
}

// Simplified camera test focusing on detection
void camera_quick_test(void) {
    printf("\n=== Quick Camera Test (0x1A) ===\n");
    
    // Power cycle the camera
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_RESET);
    HAL_Delay(100);
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
    HAL_Delay(10);
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_SET);
    HAL_Delay(100);
    
    // Check at 0x1A
    HAL_StatusTypeDef status = HAL_I2C_IsDeviceReady(&hi2c1, IMX335_ADDR << 1, 5, 1000);
    if(status == HAL_OK) {
        printf("✓ IMX335 detected at 0x1A!\n");
        printf("Camera is ready for initialization.\n");
    } else {
        printf("✗ IMX335 not responding at 0x1A\n");
        printf("Status code: %d\n", status);
    }
    
    printf("=================================\n\n");
}
