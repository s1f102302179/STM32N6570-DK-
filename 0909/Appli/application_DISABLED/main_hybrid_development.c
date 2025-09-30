// main_hybrid_development.c
// BOOTモードに関係なく開発を進められるメイン関数

#include "stm32n6xx_hal.h"
#include <stdio.h>

// External HAL handles declaration
extern I2C_HandleTypeDef hi2c1;
extern TIM_HandleTypeDef htim1;
extern UART_HandleTypeDef huart1;

// Function prototypes from main.c
void SystemClock_Config(void);
void MX_GPIO_Init(void);
void MX_USART1_UART_Init(void);
void MX_I2C1_Init(void);
void MX_TIM1_Init(void);

// カメラ動作フラグ（デバッグ時は無効化）
#define CAMERA_ENABLED_IN_DEBUG 0

// 外部関数宣言
extern void hardware_test_run(void);
extern void test_camera_all_modes(I2C_HandleTypeDef *hi2c);
extern void wildlife_system_run(void);

// デバッグモード検出
int is_debug_mode(void) {
    return (CoreDebug->DHCSR & CoreDebug_DHCSR_C_DEBUGEN_Msk) ? 1 : 0;
}

// This is a test function - not the main entry point
// Call this from usermain.c or main.c when needed
void hybrid_development_test(void) {
    // HAL初期化
    HAL_Init();
    SystemClock_Config();
    
    // 基本ペリフェラル初期化
    MX_GPIO_Init();
    MX_USART1_UART_Init();
    MX_I2C1_Init();
    MX_TIM1_Init();
    
    printf("\n=====================================\n");
    printf("  STM32N6570-DK Wildlife System\n");
    printf("  Hybrid Development Mode\n");
    printf("=====================================\n\n");
    
    // デバッグモード判定
    if (is_debug_mode()) {
        printf("[MODE] Running in DEBUG mode (BOOT0=H, BOOT1=H)\n");
        printf("       Camera functions will be simulated\n\n");
    } else {
        printf("[MODE] Running in FLASH mode (BOOT0=L, BOOT1=L)\n");
        printf("       Full hardware support enabled\n\n");
    }
    
    // ハードウェアテスト（LED、サーボは両モードで動作）
    printf("[TEST] Starting hardware test...\n");
    hardware_test_run();
    
    // カメラ初期化
    if (!is_debug_mode() || CAMERA_ENABLED_IN_DEBUG) {
        printf("[CAMERA] Attempting camera initialization...\n");
        test_camera_all_modes(&hi2c1);
    } else {
        printf("[CAMERA] Skipped in debug mode\n");
        printf("         Flash with BOOT0=L, BOOT1=L for camera\n");
    }
    
    // ToFセンサー（両モードで動作）
    printf("\n[TOF] Initializing VL53L5CX...\n");
    HAL_StatusTypeDef status = HAL_I2C_IsDeviceReady(&hi2c1, 0x29 << 1, 3, 1000);
    if (status == HAL_OK) {
        printf("[TOF] ✓ VL53L5CX ready\n");
    }
    
    // IMU（両モードで動作）
    printf("[IMU] Initializing ISM330DLC...\n");
    status = HAL_I2C_IsDeviceReady(&hi2c1, 0x6A << 1, 3, 1000);
    if (status == HAL_OK) {
        printf("[IMU] ✓ ISM330DLC ready\n");
    }
    
    // 威嚇システムの初期化
    printf("\n[SYSTEM] Initializing wildlife deterrent...\n");
    
    // メインループ
    printf("[SYSTEM] Entering main loop\n\n");
    
    uint32_t tick = 0;
    uint8_t led_state = 0;
    uint16_t servo_position = 150;  // 1.5ms (center)
    int servo_direction = 1;
    
    while (1) {
        // LED点滅（ハートビート）
        if (HAL_GetTick() - tick > 500) {
            tick = HAL_GetTick();
            led_state = !led_state;
            
            HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, led_state ? GPIO_PIN_SET : GPIO_PIN_RESET);
            
            // ステータス表示
            if (tick % 2000 == 0) {
                if (is_debug_mode()) {
                    printf("[DEBUG] System running (Camera simulated)\n");
                } else {
                    printf("[FLASH] System running (Camera active)\n");
                }
            }
        }
        
        // サーボスイープ（デモ動作）
        servo_position += servo_direction * 5;
        if (servo_position >= 250) servo_direction = -1;  // 2.5ms
        if (servo_position <= 50) servo_direction = 1;    // 0.5ms
        
        __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, servo_position);
        
        // カメラ処理（モード依存）
        if (!is_debug_mode()) {
            // 実際のカメラ処理
            // process_camera_frame();
        } else {
            // シミュレートされた動物検出
            static uint32_t sim_tick = 0;
            if (HAL_GetTick() - sim_tick > 5000) {
                sim_tick = HAL_GetTick();
                printf("[SIM] Simulated animal detected at position %d\n", servo_position);
            }
        }
        
        HAL_Delay(20);
    }
}

// エラーハンドラ - Core/Src/main.cで定義されているため、別名に変更
void Hybrid_Error_Handler(void) {
    printf("[ERROR] System error occurred\n");
    
    // エラーLED点滅
    while (1) {
        HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_10);  // Red LED
        HAL_Delay(100);
    }
}
