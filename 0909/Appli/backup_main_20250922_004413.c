/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : STM32N6570-DK Wildlife Tracker v3.0 - WORKSPACE_3 FIX
  *                   COPIED FROM WORKING 0909 PROJECT
  ******************************************************************************
  */
/* USER CODE END Header */

#include "main.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Force version display at startup */
const char* FIRMWARE_VERSION = "Wildlife Tracker v3.0 - WORKSPACE_3";

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;
TIM_HandleTypeDef htim1;
I2C_HandleTypeDef hi2c1;
I2C_HandleTypeDef hi2c2;  /* Added for workspace_3 */

/* Tracking Variables */
static float target_x = 0.5f;
static float target_y = 0.5f;
static int16_t current_pan = 90;
static int16_t current_tilt = 90;
static uint32_t frame_counter = 0;
static uint32_t detect_counter = 0;
static uint8_t led_state = 0;

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_TIM1_Init(void);
static void MX_I2C1_Init(void);
static void MX_I2C2_Init(void);  /* Added for workspace_3 */
void Error_Handler(void);

/* Simple UART output without HAL dependency */
void UART_SendString(const char *str) {
    while (*str) {
        while (!(USART1->ISR & USART_ISR_TXE)) {}
        USART1->TDR = *str++;
    }
}

/* Servo Control Functions */
void Servo_SetAngle(uint32_t channel, uint16_t angle) {
    if (angle > 180) angle = 180;
    uint32_t pulse = 100 + (angle * 100 / 180);
    __HAL_TIM_SET_COMPARE(&htim1, channel, pulse);
}

void Track_Target(float x, float y) {
    int16_t pan = 90 + (int16_t)((x - 0.5f) * 100);
    int16_t tilt = 90 - (int16_t)((y - 0.5f) * 100);
    
    if (pan < 45) pan = 45;
    if (pan > 135) pan = 135;
    if (tilt < 45) tilt = 45;
    if (tilt > 135) tilt = 135;
    
    int16_t pan_diff = pan - current_pan;
    int16_t tilt_diff = tilt - current_tilt;
    
    current_pan += pan_diff / 3;
    current_tilt += tilt_diff / 3;
    
    Servo_SetAngle(TIM_CHANNEL_1, current_pan);
    Servo_SetAngle(TIM_CHANNEL_3, current_tilt);
    
    printf("[SERVO] Pan:%d° Tilt:%d° tracking (%.2f,%.2f)\r\n", 
           current_pan, current_tilt, x, y);
}

void Simulate_Detection(void) {
    if (frame_counter % 15 == 0) {
        if (rand() % 100 < 40) {
            target_x = 0.3f + (float)(rand() % 40) / 100.0f;
            target_y = 0.3f + (float)(rand() % 40) / 100.0f;
            detect_counter++;
            
            const char* animals[] = {"Deer", "Boar", "Bear", "Fox"};
            int animal = rand() % 4;
            float conf = 0.70f + (float)(rand() % 25) / 100.0f;
            
            printf("\r\n[DETECTION #%lu] %s detected!\r\n", detect_counter, animals[animal]);
            printf("  Position: (%.2f, %.2f)\r\n", target_x, target_y);
            printf("  Confidence: %.1f%%\r\n", conf * 100);
            
            /* Use GPIOO PIN_1 for LED1 (GREEN) */
            HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
            led_state = 1;
            
            Track_Target(target_x, target_y);
        }
    }
    
    if (led_state && (frame_counter % 10 == 5)) {
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
        led_state = 0;
    }
}

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
    HAL_Init();
    SystemClock_Config();
    MX_GPIO_Init();
    MX_USART1_UART_Init();
    MX_TIM1_Init();
    MX_I2C1_Init();
    MX_I2C2_Init();  /* Added for workspace_3 */
    
    /* CRITICAL: Display version immediately */
    printf("\r\n\r\n");
    printf("==================================================\r\n");
    printf("    %s\r\n", FIRMWARE_VERSION);
    printf("    Build: %s %s\r\n", __DATE__, __TIME__);
    printf("==================================================\r\n");
    printf("    REAL DEMO with Pan/Tilt Servo Control\r\n");
    printf("==================================================\r\n");
    printf("Features:\r\n");
    printf("  ✓ AI Detection Simulation (40%% rate)\r\n");
    printf("  ✓ Pan/Tilt Servo Tracking\r\n");
    printf("  ✓ LED Detection Indicator\r\n");
    printf("  ✓ Real-time Status Display\r\n");
    printf("==================================================\r\n\r\n");
    
    printf("[INIT] Testing ALL possible LED pins...\r\n");
    for(int i = 0; i < 3; i++) {
        /* Test multiple GPIO pins simultaneously */
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOD, GPIO_PIN_10, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_SET);
        HAL_Delay(200);
        HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOD, GPIO_PIN_10, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_RESET);
        HAL_Delay(200);
        printf("  LED toggle %d/3\r\n", i+1);
    }
    printf("[INIT] LED test complete - Check if ANY LED blinked!\r\n");
    
    printf("[INIT] Starting servo PWM...\r\n");
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_3);
    
    printf("[INIT] Centering servos...\r\n");
    Servo_SetAngle(TIM_CHANNEL_1, 90);
    Servo_SetAngle(TIM_CHANNEL_3, 90);
    HAL_Delay(1000);
    
    printf("[INIT] Testing servo range...\r\n");
    printf("  Pan: ");
    Servo_SetAngle(TIM_CHANNEL_1, 45);
    printf("45° ");
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_1, 135);
    printf("135° ");
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_1, 90);
    printf("90° ✓\r\n");
    HAL_Delay(500);
    
    printf("  Tilt: ");
    Servo_SetAngle(TIM_CHANNEL_3, 45);
    printf("45° ");
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_3, 135);
    printf("135° ");
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_3, 90);
    printf("90° ✓\r\n");
    HAL_Delay(500);
    
    printf("\r\n[START] Wildlife tracking active!\r\n");
    printf("==================================================\r\n\r\n");
    
    uint32_t last_status = HAL_GetTick();
    
    /* Main Loop */
    while (1)
    {
        frame_counter++;
        Simulate_Detection();
        
        if (HAL_GetTick() - last_status > 2000) {
            float fps = (float)frame_counter / 2.0f;
            printf("[STATUS] Frames:%lu | Detections:%lu | FPS:%.1f | Servo[P:%d° T:%d°]\r\n",
                   frame_counter, detect_counter, fps, current_pan, current_tilt);
            frame_counter = 0;
            last_status = HAL_GetTick();
        }
        
        HAL_Delay(50);
    }
}

/* System Clock Configuration - IDENTICAL TO WORKING 0909 */
void SystemClock_Config(void)
{
    RCC_OscInitTypeDef RCC_OscInitStruct = {0};
    RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

    HAL_PWREx_ConfigSupply(PWR_EXTERNAL_SOURCE_SUPPLY);

    RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
    RCC_OscInitStruct.HSIState = RCC_HSI_ON;
    RCC_OscInitStruct.HSIDiv = RCC_HSI_DIV1;
    RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
    RCC_OscInitStruct.PLL1.PLLState = RCC_PLL_NONE;
    HAL_RCC_OscConfig(&RCC_OscInitStruct);

    RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_CPUCLK|RCC_CLOCKTYPE_HCLK
                                |RCC_CLOCKTYPE_SYSCLK|RCC_CLOCKTYPE_PCLK1
                                |RCC_CLOCKTYPE_PCLK2|RCC_CLOCKTYPE_PCLK5
                                |RCC_CLOCKTYPE_PCLK4;
    RCC_ClkInitStruct.CPUCLKSource = RCC_CPUCLKSOURCE_HSI;
    RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
    RCC_ClkInitStruct.AHBCLKDivider = RCC_HCLK_DIV1;
    RCC_ClkInitStruct.APB1CLKDivider = RCC_APB1_DIV1;
    RCC_ClkInitStruct.APB2CLKDivider = RCC_APB2_DIV1;
    RCC_ClkInitStruct.APB4CLKDivider = RCC_APB4_DIV1;
    RCC_ClkInitStruct.APB5CLKDivider = RCC_APB5_DIV1;
    HAL_RCC_ClockConfig(&RCC_ClkInitStruct);
}

static void MX_TIM1_Init(void)
{
    __HAL_RCC_RIFSC_CLK_ENABLE();
    RIFSC->RISC_SECCFGRx[0] |= (1UL << 11);
    __HAL_RCC_TIM1_CLK_ENABLE();
    __HAL_RCC_GPIOE_CLK_ENABLE();
    
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    GPIO_InitStruct.Pin = GPIO_PIN_9;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    GPIO_InitStruct.Alternate = GPIO_AF1_TIM1;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = GPIO_PIN_13;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    TIM1->CR1 = 0;
    TIM1->PSC = 639;
    TIM1->ARR = 1999;
    
    TIM1->CCMR1 = (6 << TIM_CCMR1_OC1M_Pos) | TIM_CCMR1_OC1PE;
    TIM1->CCMR2 = (6 << TIM_CCMR2_OC3M_Pos) | TIM_CCMR2_OC3PE;
    
    TIM1->CCER = TIM_CCER_CC1E | TIM_CCER_CC3E;
    
    TIM1->CCR1 = 150;
    TIM1->CCR3 = 150;
    
    TIM1->BDTR = TIM_BDTR_MOE | TIM_BDTR_AOE;
    TIM1->CR1 |= TIM_CR1_ARPE | TIM_CR1_CEN;  /* Enable counter! */
    
    htim1.Instance = TIM1;
    
    /* Debug: Check if PWM is actually running */
    printf("[DEBUG] TIM1 configured: PSC=%lu, ARR=%lu, CNT=%lu\r\n", 
           TIM1->PSC, TIM1->ARR, TIM1->CNT);
}

static void MX_I2C1_Init(void)
{
    __HAL_RCC_I2C1_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();
    __HAL_RCC_GPIOH_CLK_ENABLE();
    
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    GPIO_InitStruct.Pin = GPIO_PIN_1;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF4_I2C1;
    HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);
    
    GPIO_InitStruct.Pin = GPIO_PIN_9;
    HAL_GPIO_Init(GPIOH, &GPIO_InitStruct);
    
    hi2c1.Instance = I2C1;
    hi2c1.Init.Timing = 0x10909CEC;
    hi2c1.Init.OwnAddress1 = 0;
    hi2c1.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
    hi2c1.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
    hi2c1.Init.OwnAddress2 = 0;
    hi2c1.Init.OwnAddress2Masks = I2C_OA2_NOMASK;
    hi2c1.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
    hi2c1.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;
    HAL_I2C_Init(&hi2c1);
}

/* Added for workspace_3 compatibility */
static void MX_I2C2_Init(void)
{
    hi2c2.Instance = I2C2;
    hi2c2.Init.Timing = 0x10909CEC;
    hi2c2.Init.OwnAddress1 = 0;
    hi2c2.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
    hi2c2.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
    hi2c2.Init.OwnAddress2 = 0;
    hi2c2.Init.OwnAddress2Masks = I2C_OA2_NOMASK;
    hi2c2.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
    hi2c2.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;
    HAL_I2C_Init(&hi2c2);
}

static void MX_USART1_UART_Init(void)
{
    __HAL_RCC_USART1_CLK_ENABLE();
    __HAL_RCC_GPIOE_CLK_ENABLE();
    
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    GPIO_InitStruct.Pin = GPIO_PIN_5 | GPIO_PIN_6;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF7_USART1;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    USART1->CR1 = 0;
    USART1->CR2 = 0;
    USART1->CR3 = 0;
    USART1->BRR = 555;  /* 115200 baud */
    USART1->CR1 = USART_CR1_UE | USART_CR1_TE | USART_CR1_RE;
}

static void MX_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    /* Enable GPIO clocks for actual STM32N6570-DK LEDs */
    __HAL_RCC_GPIOO_CLK_ENABLE();  /* LED1 GREEN - CRITICAL */
    __HAL_RCC_GPIOG_CLK_ENABLE();  /* LED2 RED */
    
    /* Configure LED1 (GREEN) - GPIOO PIN_1 */
    HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
    GPIO_InitStruct.Pin = GPIO_PIN_1;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOO, &GPIO_InitStruct);
    
    /* Configure LED2 (RED) - GPIOG PIN_10 */
    HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET);
    GPIO_InitStruct.Pin = GPIO_PIN_10;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);
}

void Error_Handler(void)
{
    __disable_irq();
    while (1) {
        HAL_GPIO_TogglePin(GPIOO, GPIO_PIN_1);  /* Toggle LED1 on error */
        HAL_Delay(250);
    }
}

#ifdef USE_FULL_ASSERT
void assert_failed(uint8_t *file, uint32_t line) { }
#endif
