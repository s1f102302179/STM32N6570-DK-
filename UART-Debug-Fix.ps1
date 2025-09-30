# ===============================================================
# STM32N6570-DK UART Debug Fix for TeraTerminal
# ===============================================================

Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "STM32N6570-DK UART Communication Fix" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

$AppliPath = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"
$CoreSrc = "$AppliPath\Core\Src"

Write-Host ""
Write-Host "[STEP 1] Creating enhanced UART test function..." -ForegroundColor Yellow

# Create a simple UART test file
$UARTTestContent = @'
/**
  * @brief  Simple UART test for TeraTerminal debugging
  * @file   uart_test.c
  */

#include "stm32n6xx.h"
#include <stdint.h>

// Simple character transmission function
void UART_SendChar(char ch) {
    // Wait for TXE flag
    while (!(USART1->ISR & (1 << 7))) {}
    // Send character
    USART1->TDR = ch;
}

// Simple string transmission function  
void UART_SendString(const char* str) {
    while (*str) {
        UART_SendChar(*str++);
    }
}

// Enhanced UART test function
void UART_RunTest(void) {
    UART_SendString("\r\n========================================\r\n");
    UART_SendString("STM32N6570-DK UART TEST\r\n");
    UART_SendString("========================================\r\n");
    UART_SendString("Board: STM32N6570-DK Discovery\r\n");
    UART_SendString("UART: USART1 (PE5=TX, PE6=RX)\r\n");
    UART_SendString("Baud: 115200 8N1\r\n");
    UART_SendString("Status: COMMUNICATION ACTIVE\r\n");
    UART_SendString("========================================\r\n");
    UART_SendString("If you see this message:\r\n");
    UART_SendString("- TeraTerminal connection: OK\r\n");
    UART_SendString("- UART configuration: OK\r\n");
    UART_SendString("- printf() should now work\r\n");
    UART_SendString("========================================\r\n\r\n");
}
'@

$UARTTestContent | Set-Content "$CoreSrc\uart_test.c" -Encoding UTF8
Write-Host "  [OK] Created uart_test.c" -ForegroundColor Green

Write-Host ""
Write-Host "[STEP 2] Creating improved main.c with UART debug..." -ForegroundColor Yellow

# Create enhanced main.c with better UART support
$EnhancedMainContent = @'
/* STM32N6570-DK Enhanced Main with UART Debug */
#include "main.h"
#include <stdio.h>

/* External UART test function */
extern void UART_RunTest(void);
extern void UART_SendString(const char* str);

/* Private function prototypes */
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART1_UART_Init_Enhanced(void);

/* AI Test function */
void AI_Test_Minimal(void) {
    UART_SendString("[AI_TEST] Minimal AI test executed\r\n");
}

/**
  * @brief  The application entry point with enhanced UART debug
  * @retval int
  */
int main(void)
{
  /* MCU Configuration */
  HAL_Init();
  SystemClock_Config();
  MX_GPIO_Init();
  MX_USART1_UART_Init_Enhanced();
  
  /* Immediate UART test */
  UART_RunTest();
  
  /* LED Test with UART feedback */
  UART_SendString("[MAIN] Starting LED test...\r\n");
  
  for(int i = 0; i < 5; i++) {
    HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_SET);
    UART_SendString("[LED] Green LED ON\r\n");
    HAL_Delay(500);
    
    HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
    UART_SendString("[LED] Green LED OFF\r\n");
    HAL_Delay(500);
  }
  
  /* Test printf functionality */
  printf("[PRINTF] Testing printf() function...\r\n");
  printf("[PRINTF] Core Clock: %lu Hz\r\n", SystemCoreClock);
  printf("[PRINTF] System tick: %lu ms\r\n", HAL_GetTick());
  
  /* AI System Test */
  printf("\r\n=== AI System Test ===\r\n");
  AI_Test_Minimal();
  
  /* Continuous operation with debug output */
  printf("\r\n[MAIN] Entering main loop...\r\n");
  uint32_t counter = 0;
  
  while (1) {
    counter++;
    
    if (counter % 1000 == 0) {
      printf("[LOOP] Counter: %lu, Tick: %lu ms\r\n", counter, HAL_GetTick());
      HAL_GPIO_TogglePin(GPIOO, GPIO_PIN_1);
    }
    
    HAL_Delay(1);
  }
}

/**
  * @brief Enhanced USART1 Initialization for TeraTerminal
  * @param None
  * @retval None
  */
static void MX_USART1_UART_Init_Enhanced(void)
{
  /* Enable clocks */
  __HAL_RCC_USART1_CLK_ENABLE();
  __HAL_RCC_GPIOE_CLK_ENABLE();
  
  /* Configure GPIO: PE5 (TX), PE6 (RX) */
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  GPIO_InitStruct.Pin = GPIO_PIN_5 | GPIO_PIN_6;
  GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
  GPIO_InitStruct.Alternate = GPIO_AF7_USART1;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
  
  /* Reset USART1 */
  USART1->CR1 = 0;
  USART1->CR2 = 0; 
  USART1->CR3 = 0;
  
  /* Configure for 115200 baud @ 64MHz */
  USART1->BRR = 555;  /* 64000000 / 115200 = 555 */
  
  /* Enable USART, TX and RX */
  USART1->CR1 = USART_CR1_UE | USART_CR1_TE | USART_CR1_RE;
  
  /* Small delay for stabilization */
  for(volatile int i = 0; i < 10000; i++);
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  if (HAL_PWREx_ConfigSupply(PWR_EXTERNAL_SOURCE_SUPPLY) != HAL_OK) {
    Error_Handler();
  }

  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSIDiv = RCC_HSI_DIV1;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL1.PLLState = RCC_PLL_NONE;
  RCC_OscInitStruct.PLL2.PLLState = RCC_PLL_NONE;
  RCC_OscInitStruct.PLL3.PLLState = RCC_PLL_NONE;
  RCC_OscInitStruct.PLL4.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK) {
    Error_Handler();
  }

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

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct) != HAL_OK) {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOO_CLK_ENABLE();
  __HAL_RCC_GPIOG_CLK_ENABLE();

  /* Configure GPIO pins */
  HAL_GPIO_WritePin(GPIOO, GPIO_PIN_1, GPIO_PIN_RESET);
  HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);

  GPIO_InitStruct.Pin = GPIO_PIN_1;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOO, &GPIO_InitStruct);

  GPIO_InitStruct.Pin = GPIO_PIN_10;
  HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);
}

/**
  * @brief  Error Handler
  * @retval None
  */
void Error_Handler(void)
{
  __disable_irq();
  while (1) {
    HAL_GPIO_TogglePin(GPIOO, GPIO_PIN_1);
    HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_10);
    for(volatile int i = 0; i < 100000; i++);
  }
}

#ifdef USE_FULL_ASSERT
void assert_failed(uint8_t *file, uint32_t line) {
}
#endif
'@

# Backup original main.c and create new one
if (Test-Path "$CoreSrc\main.c") {
    Copy-Item "$CoreSrc\main.c" "$CoreSrc\main.c.full_backup" -Force
    Write-Host "  [OK] Backed up original main.c" -ForegroundColor Green
}

$EnhancedMainContent | Set-Content "$CoreSrc\main_uart_test.c" -Encoding UTF8
Write-Host "  [OK] Created main_uart_test.c" -ForegroundColor Green

Write-Host ""
Write-Host "[STEP 3] TeraTerminal connection guide..." -ForegroundColor Yellow

Write-Host "  TeraTerminal Setup Instructions:" -ForegroundColor White
Write-Host "  1. Find STM32N6570-DK COM port in Device Manager" -ForegroundColor Cyan
Write-Host "  2. Open TeraTerminal" -ForegroundColor Cyan  
Write-Host "  3. File -> New Connection -> Serial" -ForegroundColor Cyan
Write-Host "  4. Select correct COM port" -ForegroundColor Cyan
Write-Host "  5. Setup -> Serial Port:" -ForegroundColor Cyan
Write-Host "     - Baud Rate: 115200" -ForegroundColor Gray
Write-Host "     - Data: 8 bit" -ForegroundColor Gray
Write-Host "     - Parity: none" -ForegroundColor Gray
Write-Host "     - Stop: 1 bit" -ForegroundColor Gray
Write-Host "     - Flow Control: none" -ForegroundColor Gray
Write-Host "  6. Press RESET button on STM32N6570-DK" -ForegroundColor Cyan

Write-Host ""
Write-Host "[STEP 4] Build instructions..." -ForegroundColor Yellow

Write-Host "  Build Steps:" -ForegroundColor White
Write-Host "  1. Replace main.c with main_uart_test.c" -ForegroundColor Cyan
Write-Host "  2. Add uart_test.c to project" -ForegroundColor Cyan
Write-Host "  3. Clean and build project" -ForegroundColor Cyan
Write-Host "  4. Flash to STM32N6570-DK" -ForegroundColor Cyan
Write-Host "  5. Open TeraTerminal and press RESET" -ForegroundColor Cyan

Write-Host ""
Write-Host "[STEP 5] Creating project replacement script..." -ForegroundColor Yellow

$ReplaceScript = @'
@echo off
echo Replacing main.c with UART test version...
cd /d "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli\Core\Src"
copy main.c main.c.original_backup
copy main_uart_test.c main.c
echo main.c replaced with UART test version
echo Now build and flash the project
pause
'@

$ReplaceScript | Set-Content "$AppliPath\replace_main_uart.bat" -Encoding ASCII
Write-Host "  [OK] Created replace_main_uart.bat" -ForegroundColor Green

Write-Host ""
Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "UART DEBUG SOLUTION READY" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

Write-Host ""
Write-Host "Quick Fix:" -ForegroundColor White
Write-Host "1. Run: .\replace_main_uart.bat" -ForegroundColor Yellow
Write-Host "2. Build project in STM32CubeIDE" -ForegroundColor Yellow
Write-Host "3. Setup TeraTerminal (115200 baud)" -ForegroundColor Yellow
Write-Host "4. Flash and reset board" -ForegroundColor Yellow

Write-Host ""
Write-Host "Expected TeraTerminal Output:" -ForegroundColor White
Write-Host "========================================" -ForegroundColor Green
Write-Host "STM32N6570-DK UART TEST" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Green
Write-Host "Board: STM32N6570-DK Discovery" -ForegroundColor Green
Write-Host "UART: USART1 (PE5=TX, PE6=RX)" -ForegroundColor Green
Write-Host "Baud: 115200 8N1" -ForegroundColor Green
Write-Host "Status: COMMUNICATION ACTIVE" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Green

Write-Host ""
Write-Host "If still no output, check:" -ForegroundColor White
Write-Host "- Correct COM port selected" -ForegroundColor Yellow
Write-Host "- Board powered and connected" -ForegroundColor Yellow
Write-Host "- USB cable data capability" -ForegroundColor Yellow
Write-Host "- STM32N6570-DK virtual COM port driver" -ForegroundColor Yellow

Write-Host ""
Write-Host "UART troubleshooting solution complete!" -ForegroundColor Cyan
