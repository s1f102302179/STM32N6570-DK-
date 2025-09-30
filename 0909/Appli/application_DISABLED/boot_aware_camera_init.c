// boot_aware_camera_init.c
// BOOTモードを検出して適切なカメラ初期化を行う

#include "stm32n6xx_hal.h"
#include <stdio.h>

// BOOTピンの状態を検出
typedef enum {
    BOOT_MODE_FLASH = 0,     // BOOT0=L, BOOT1=L (通常実行)
    BOOT_MODE_SYSTEM = 1,    // BOOT0=H, BOOT1=H (デバッグ)
    BOOT_MODE_SRAM = 2,      // その他の組み合わせ
} boot_mode_t;

// グローバル変数でBOOTモードを保持
static boot_mode_t current_boot_mode = BOOT_MODE_FLASH;

// BOOTモードを検出する関数
boot_mode_t detect_boot_mode(void) {
    // Option 1: Reset Source Registerをチェック
    // uint32_t reset_source = RCC->RSR;  // 将来的に使用予定
    
    // Option 2: System Configurationレジスタをチェック
    // BOOTピンの状態を読み取る（実装はボードに依存）
    
    // 簡易判定: デバッガが接続されているか
    if (CoreDebug->DHCSR & CoreDebug_DHCSR_C_DEBUGEN_Msk) {
        printf("[BOOT] Debug mode detected (BOOT0=H, BOOT1=H assumed)\n");
        return BOOT_MODE_SYSTEM;
    } else {
        printf("[BOOT] Flash boot mode (BOOT0=L, BOOT1=L assumed)\n");
        return BOOT_MODE_FLASH;
    }
}

// BOOTモードに応じたカメラ初期化
HAL_StatusTypeDef init_camera_boot_aware(I2C_HandleTypeDef *hi2c) {
    HAL_StatusTypeDef status;
    uint8_t imx335_addr;
    
    printf("\n=== Boot-Aware Camera Initialization ===\n");
    
    // BOOTモード検出
    current_boot_mode = detect_boot_mode();
    
    // BOOTモードに応じた初期化シーケンス
    if (current_boot_mode == BOOT_MODE_FLASH) {
        // 通常起動モード（BOOT0=L, BOOT1=L）
        printf("[CAMERA] Using Flash boot sequence\n");
        imx335_addr = 0x1A;  // 実証済みのアドレス
        
        // 短い電源シーケンス（Flash起動では高速初期化）
        HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
        HAL_Delay(10);
        HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_SET);
        HAL_Delay(50);
        
    } else {
        // デバッグモード（BOOT0=H, BOOT1=H）
        printf("[CAMERA] Using Debug boot sequence\n");
        
        // より長い初期化シーケンスを試す
        printf("  Extended power cycle...\n");
        
        // 電源を完全にOFF
        HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_RESET);
        HAL_Delay(500);  // 長めの待機
        
        // 電源ON
        HAL_GPIO_WritePin(GPIOD, GPIO_PIN_2, GPIO_PIN_SET);
        HAL_Delay(100);
        
        // リセット解除
        HAL_GPIO_WritePin(GPIOC, GPIO_PIN_8, GPIO_PIN_SET);
        HAL_Delay(200);  // さらに長い待機
        
        // デバッグモードでは異なるアドレスを試す
        printf("  Scanning for IMX335...\n");
        
        // 複数のアドレスを試す
        uint8_t test_addrs[] = {0x1A, 0x34, 0x3C, 0x10};
        for (int i = 0; i < 4; i++) {
            status = HAL_I2C_IsDeviceReady(hi2c, test_addrs[i] << 1, 3, 100);
            if (status == HAL_OK) {
                printf("  Found device at 0x%02X\n", test_addrs[i]);
                imx335_addr = test_addrs[i];
                break;
            }
        }
        
        // 見つからない場合はデフォルト
        if (status != HAL_OK) {
            printf("  No camera found, using default 0x1A\n");
            imx335_addr = 0x1A;
        }
    }
    
    // カメラの検出を試みる
    printf("[CAMERA] Testing address 0x%02X...\n", imx335_addr);
    status = HAL_I2C_IsDeviceReady(hi2c, imx335_addr << 1, 5, 1000);
    
    if (status == HAL_OK) {
        printf("[CAMERA] ✓ IMX335 detected at 0x%02X\n", imx335_addr);
        return HAL_OK;
    } else {
        printf("[CAMERA] ✗ IMX335 not detected\n");
        return HAL_ERROR;
    }
}

// I2Cバスリセット機能（デバッグモード用）
void i2c_bus_recovery(void) {
    printf("[I2C] Performing bus recovery...\n");
    
    // I2C GPIOを一時的に通常のGPIOとして設定
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    // SCL (PH9) とSDA (PC1) を出力に設定
    __HAL_RCC_GPIOH_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();
    
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    
    GPIO_InitStruct.Pin = GPIO_PIN_9;
    HAL_GPIO_Init(GPIOH, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = GPIO_PIN_1;
    HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);
    
    // 9クロックパルスを送信してバスをリセット
    for (int i = 0; i < 9; i++) {
        HAL_GPIO_WritePin(GPIOH, GPIO_PIN_9, GPIO_PIN_RESET);
        HAL_Delay(1);
        HAL_GPIO_WritePin(GPIOH, GPIO_PIN_9, GPIO_PIN_SET);
        HAL_Delay(1);
    }
    
    // STOPコンディションを生成
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_1, GPIO_PIN_RESET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_1, GPIO_PIN_SET);
    HAL_Delay(1);
    
    printf("[I2C] Bus recovery complete\n");
    
    // I2Cペリフェラルを再初期化する必要がある
    // （main.cのMX_I2C1_Init()を呼び出す）
}

// 統合テスト関数
void test_camera_all_modes(I2C_HandleTypeDef *hi2c) {
    printf("\n=====================================\n");
    printf("  Camera Boot Mode Compatibility Test\n");
    printf("=====================================\n");
    
    // 現在のBOOTモードを検出
    boot_mode_t mode = detect_boot_mode();
    
    if (mode == BOOT_MODE_SYSTEM) {
        printf("\n[WARNING] Running in Debug mode (BOOT0=H, BOOT1=H)\n");
        printf("Camera may not respond correctly.\n");
        printf("For production, use BOOT0=L, BOOT1=L\n\n");
        
        // デバッグモードでI2Cバスリカバリを試す
        i2c_bus_recovery();
        HAL_Delay(100);
        
        // I2C再初期化が必要
        extern void MX_I2C1_Init(void);
        MX_I2C1_Init();
    }
    
    // カメラ初期化を試みる
    HAL_StatusTypeDef status = init_camera_boot_aware(hi2c);
    
    if (status == HAL_OK) {
        printf("\n[SUCCESS] Camera initialized successfully!\n");
    } else {
        printf("\n[FAILURE] Camera initialization failed.\n");
        
        if (mode == BOOT_MODE_SYSTEM) {
            printf("\nSuggestion: Flash the program and run with BOOT0=L, BOOT1=L\n");
            printf("Or use ST-Link Utility to program and reset.\n");
        }
    }
    
    printf("=====================================\n\n");
}
