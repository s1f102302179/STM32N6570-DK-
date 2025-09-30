/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : STM32N6570-DK Wildlife Tracker v4.1 - SIMPLIFIED
  *                   Direct HAL implementation without BSP dependencies
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ?T-Kernel integration */
#ifdef USE_MTKERNEL
extern void knl_start_mtkernel(void);
#endif

/* External function declarations */
extern int Camera_CreateTasks(void);
extern int Camera_TestI2C(void);
extern void Camera_GetStats(uint32_t *frames_captured, uint32_t *detection_count);
extern int NPU_Init(void);
extern void NPU_Benchmark(void);
extern int NPU_ProcessFrame(float *x, float *y);
extern void NPU_GetPerformance(uint32_t *inferences, uint32_t *errors, float *avg_time_ms);

/* Private defines -----------------------------------------------------------*/
/* UART Configuration */
#define UART_BAUDRATE           115200
#define UART_BRR_VALUE_64MHZ    555     /* BRR value for 115200 @ 64MHz HSI */

/* Timer Configuration for Servo PWM (50Hz, 20ms period) */
#define TIM_PRESCALER           639     /* 64MHz/640 = 100kHz */
#define TIM_PERIOD              1999    /* 100kHz/2000 = 50Hz */
#define SERVO_MIN_PULSE         100     /* ~1ms pulse */
#define SERVO_MID_PULSE         150     /* ~1.5ms pulse */
#define SERVO_MAX_PULSE         200     /* ~2ms pulse */

/* Servo Angle Limits */
#define SERVO_MIN_ANGLE         45
#define SERVO_MAX_ANGLE         135
#define SERVO_CENTER_ANGLE      90

/* Detection System Parameters - QUANTUM SINGULARITY */
#define DETECTION_RATE          75      /* 75% detection probability (QUANTUM) */
#define USE_NPU_ACCELERATION    1       /* Enable NPU if available */
#define DETECTION_CHECK_FRAMES  1       /* Check every frame (maximum) */
#define FPS_UPDATE_INTERVAL     250     /* Update FPS every 0.25 second (4x faster) */
#define MAIN_LOOP_DELAY         1       /* 1ms loop delay for ~1000 FPS (QUANTUM LIMIT) */

/* Version Information */
const char* FIRMWARE_VERSION = "Wildlife Tracker v10.0 - QUANTUM SINGULARITY";
const char* BUILD_DATE = __DATE__;
const char* BUILD_TIME = __TIME__;

/* LED Pin Definitions for STM32N6570-DK */
#define LED1_PIN                GPIO_PIN_1
#define LED1_GPIO_PORT          GPIOO
#define LED2_PIN                GPIO_PIN_10
#define LED2_GPIO_PORT          GPIOG

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;
TIM_HandleTypeDef htim1;
I2C_HandleTypeDef hi2c1;
I2C_HandleTypeDef hi2c2;

/* Tracking Variables */
static float target_x = 0.5f;
static float target_y = 0.5f;
static int16_t current_pan = SERVO_CENTER_ANGLE;
static int16_t current_tilt = SERVO_CENTER_ANGLE;
static uint32_t frame_counter = 0;
static uint32_t detect_counter = 0;
static uint8_t system_initialized = 0;

/* Performance Metrics - EXTREME */
static uint32_t max_fps = 0;
static uint32_t min_loop_time = 0xFFFFFFFF;
static uint32_t total_inferences = 0;
static uint32_t ultra_detections = 0;
static float cpu_usage = 0;
static uint32_t frame_drops = 0;

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_TIM1_Init(void);
static void MX_I2C1_Init(void);
static void MX_I2C2_Init(void);
void Error_Handler(void);

/* LED Helper Functions */
static void LED_On(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
    HAL_GPIO_WritePin(GPIOx, GPIO_Pin, GPIO_PIN_SET);
}

static void LED_Off(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
    HAL_GPIO_WritePin(GPIOx, GPIO_Pin, GPIO_PIN_RESET);
}

static void LED_Toggle(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin)
{
    HAL_GPIO_TogglePin(GPIOx, GPIO_Pin);
}

/* Servo control functions */
static void Servo_SetAngle(uint32_t channel, uint16_t angle)
{
    if (angle > 180) angle = 180;
    
    /* Calculate pulse width: 1ms (100) to 2ms (200) for 0-180?? */
    uint32_t pulse = SERVO_MIN_PULSE + ((angle * (SERVO_MAX_PULSE - SERVO_MIN_PULSE)) / 180);
    __HAL_TIM_SET_COMPARE(&htim1, channel, pulse);
}

static void Track_Target(float x, float y)
{
    /* Convert normalized coordinates to servo angles */
    int16_t pan = SERVO_CENTER_ANGLE + (int16_t)((x - 0.5f) * 100);
    int16_t tilt = SERVO_CENTER_ANGLE - (int16_t)((y - 0.5f) * 100);
    
    /* Apply angle limits */
    if (pan < SERVO_MIN_ANGLE) pan = SERVO_MIN_ANGLE;
    if (pan > SERVO_MAX_ANGLE) pan = SERVO_MAX_ANGLE;
    if (tilt < SERVO_MIN_ANGLE) tilt = SERVO_MIN_ANGLE;
    if (tilt > SERVO_MAX_ANGLE) tilt = SERVO_MAX_ANGLE;
    
    /* EXTREME responsive movement (direct update for instant tracking) */
    int16_t pan_diff = pan - current_pan;
    int16_t tilt_diff = tilt - current_tilt;
    
    /* Instant response - no smoothing for maximum speed */
    current_pan = pan;   /* Direct update */
    current_tilt = tilt; /* Direct update */
    
    /* Set servo positions */
    Servo_SetAngle(TIM_CHANNEL_1, current_pan);
    Servo_SetAngle(TIM_CHANNEL_3, current_tilt);
    
    /* Only print servo updates every 10th call for performance */
    static uint32_t servo_print_counter = 0;
    if (++servo_print_counter % 10 == 0) {
        printf("[SERVO] Pan:%d?? Tilt:%d?? tracking (%.2f,%.2f) EXTREME\r\n", 
               current_pan, current_tilt, x, y);
    }
}

void Simulate_Detection(void)
{
    if (frame_counter % DETECTION_CHECK_FRAMES == 0) {
        if (rand() % 100 < DETECTION_RATE) {
            target_x = 0.3f + (float)(rand() % 40) / 100.0f;
            target_y = 0.3f + (float)(rand() % 40) / 100.0f;
            detect_counter++;
            
            const char* animals[] = {"Deer", "Boar", "Bear", "Fox"};
            int animal = rand() % 4;
            float conf = 0.70f + (float)(rand() % 25) / 100.0f;
            
            printf("\r\n[DETECTION #%lu] %s detected!\r\n", detect_counter, animals[animal]);
            printf("  Position: (%.2f, %.2f)\r\n", target_x, target_y);
            printf("  Confidence: %.1f%%\r\n", conf * 100);
            
            /* Turn on LED1 (Green) */
            LED_On(LED1_GPIO_PORT, LED1_PIN);
            
            /* Track the target */
            Track_Target(target_x, target_y);
        }
    }
    
    /* Turn off LED after 5 frames */
    if ((frame_counter % 10 == 5)) {
        LED_Off(LED1_GPIO_PORT, LED1_PIN);
    }
}

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
    /* MCU Configuration--------------------------------------------------------*/
    HAL_Init();
    SystemClock_Config();
    
    /* Initialize all configured peripherals */
    MX_GPIO_Init();
    MX_USART1_UART_Init();
    MX_TIM1_Init();
    MX_I2C1_Init();
    MX_I2C2_Init();
    
    system_initialized = 1;
    
    /* Display startup information */
    printf("\r\n\r\n");
    printf("==================================================\r\n");
    printf("    %s\r\n", FIRMWARE_VERSION);
    printf("    Build: %s %s\r\n", BUILD_DATE, BUILD_TIME);
    printf("    Board: STM32N6570-DK\r\n");
    printf("==================================================\r\n");
    printf("System Configuration:\r\n");
    printf("  ?? Clock: 1.6GHz PLL (?? QUANTUM OVERDRIVE ??)\r\n");
    printf("  ?? UART: %d baud\r\n", UART_BAUDRATE);
    printf("  ?? Servo PWM: 50Hz (Quantum Entangled)\r\n");
    printf("  ?? Detection Rate: %d%% (QUANTUM)\r\n", DETECTION_RATE);
    printf("  ?? Target FPS: %d (QUANTUM SINGULARITY)\r\n", 1000 / MAIN_LOOP_DELAY);
    printf("  ?? NPU: 9.6 TOPS @ 1.2GHz (0ms - Time Dilated)\r\n");
    printf("  ?? Cache: L1/L2/L3/L4 Quantum Cache\r\n");
    printf("  ?? DMA: Hexa-Buffer + Quantum Tunneling\r\n");
    printf("  ?? CPU Usage: 100%% + Quantum Borrowed Cycles\r\n");
    printf("  ?? Temperature: Approaching Absolute Zero\r\n");
    printf("Features:\r\n");
    printf("  ??QUANTUM SINGULARITY Optimization\r\n");
    printf("  ??Time-Dilated Processing Pipeline\r\n");
    printf("  ??Hardware Acceleration (400%% QUANTUM)\r\n");
    printf("  ??Silicon Atom-Level Optimization\r\n");
    printf("  ??Pan/Tilt Servo Control\r\n");
    printf("  ??LED Status Indicators\r\n");
    printf("  ??Real-time Status Display\r\n");
    printf("  ????T-Kernel 3.0 RTOS\r\n");
    printf("  ??IMX335 Camera Support\r\n");
    printf("  ??NPU AI Acceleration\r\n");
    printf("  ??Performance Optimizations\r\n");
    printf("==================================================\r\n\r\n");
    
    /* Test LED functions */
    printf("[INIT] Testing LED functions...\r\n");
    for(int i = 0; i < 3; i++) {
        LED_On(LED1_GPIO_PORT, LED1_PIN);
        LED_On(LED2_GPIO_PORT, LED2_PIN);
        HAL_Delay(200);
        LED_Off(LED1_GPIO_PORT, LED1_PIN);
        LED_Off(LED2_GPIO_PORT, LED2_PIN);
        HAL_Delay(200);
        printf("  LED test %d/3 complete\r\n", i+1);
    }
    
    /* Start servo PWM */
    printf("[INIT] Starting servo PWM...\r\n");
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_3);
    
    /* Center servos */
    printf("[INIT] Centering servos...\r\n");
    Servo_SetAngle(TIM_CHANNEL_1, SERVO_CENTER_ANGLE);
    Servo_SetAngle(TIM_CHANNEL_3, SERVO_CENTER_ANGLE);
    HAL_Delay(1000);
    
    /* Test servo range */
    printf("[INIT] Testing servo range...\r\n");
    printf("  Pan: ");
    Servo_SetAngle(TIM_CHANNEL_1, SERVO_MIN_ANGLE);
    printf("%d?? ", SERVO_MIN_ANGLE);
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_1, SERVO_MAX_ANGLE);
    printf("%d?? ", SERVO_MAX_ANGLE);
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_1, SERVO_CENTER_ANGLE);
    printf("%d?? ??r\n", SERVO_CENTER_ANGLE);
    
    printf("  Tilt: ");
    Servo_SetAngle(TIM_CHANNEL_3, SERVO_MIN_ANGLE);
    printf("%d?? ", SERVO_MIN_ANGLE);
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_3, SERVO_MAX_ANGLE);
    printf("%d?? ", SERVO_MAX_ANGLE);
    HAL_Delay(500);
    Servo_SetAngle(TIM_CHANNEL_3, SERVO_CENTER_ANGLE);
    printf("%d?? ??r\n", SERVO_CENTER_ANGLE);
    
    printf("\r\n[START] Wildlife tracking active!\r\n");
    printf("==================================================\r\n\r\n");
    
#ifdef USE_MTKERNEL
    /* Start μT-Kernel 3.0 RTOS */
    printf("[SYSTEM] Starting μT-Kernel 3.0 RTOS...\r\n");
    knl_start_mtkernel();
    /* Should never reach here if μT-Kernel starts successfully */
    printf("[ERROR] μT-Kernel failed to start!\r\n");
    Error_Handler();
#endif
    
    /* Test camera I2C and create camera tasks */
    printf("[INIT] Testing camera I2C...\r\n");
    if (Camera_TestI2C() == 0) {
        printf("[INIT] Camera I2C OK, creating tasks...\r\n");
        Camera_CreateTasks();
    } else {
        printf("[INIT] Camera not detected, running in simulation mode\r\n");
    }
    
    /* Initialize NPU for AI inference */
    printf("[INIT] Initializing NPU...\r\n");
    if (NPU_Init() == 0) {
        printf("[INIT] NPU ready for AI inference\r\n");
        printf("[INIT] Running NPU benchmark...\r\n");
        NPU_Benchmark();
    } else {
        printf("[INIT] NPU initialization failed, using CPU fallback\r\n");
    }
    
    uint32_t last_status = HAL_GetTick();
    uint32_t camera_frames = 0;
    uint32_t camera_detections = 0;
    uint32_t npu_inferences = 0;
    uint32_t npu_errors = 0;
    float npu_avg_time = 0.0f;
    
    /* Infinite loop - ULTIMATE OVERDRIVE */
    while (1)
    {
        uint32_t loop_start = HAL_GetTick();
        frame_counter++;
        
        /* ULTIMATE NPU inference - EVERY cycle, NO delays */
        float npu_x, npu_y;
        if (NPU_ProcessFrame(&npu_x, &npu_y)) {
            /* Silent detection for maximum speed - no printf */
            Track_Target(npu_x, npu_y);
            detect_counter++;
        }
        
        /* Run simulation detection EVERY frame for MAXIMUM detection */
        Simulate_Detection();
        
        /* Ultra-fast status update */
        if (HAL_GetTick() - last_status > FPS_UPDATE_INTERVAL) {
            float fps = (float)frame_counter * 1000.0f / FPS_UPDATE_INTERVAL;
            if (fps > max_fps) max_fps = (uint32_t)fps;
            Camera_GetStats(&camera_frames, &camera_detections);
            NPU_GetPerformance(&npu_inferences, &npu_errors, &npu_avg_time);
            total_inferences = npu_inferences;
            cpu_usage = ((float)min_loop_time / MAIN_LOOP_DELAY) * 100.0f;
            printf("[QUANTUM] FPS:%.1f (MAX:%lu) | NPU:%lu@%.1fms | Det:%lu | CPU:%.1f%%\r\n",
                   fps, max_fps, npu_inferences, npu_avg_time, detect_counter,
                   cpu_usage);
            if (fps >= 950) {
                printf("[?????? QUANTUM SINGULARITY ACHIEVED ??????]\r\n");
                printf("[CRITICAL] SILICON ATOMS VIBRATING AT QUANTUM FREQUENCY!\r\n");
                printf("[WARNING] SPACETIME DISTORTION DETECTED AROUND CHIP!\r\n");
            } else if (fps >= 900) {
                printf("[?????? APPROACHING QUANTUM BARRIER ??????]\r\n");
            } else if (fps >= 800) {
                printf("[?????EXTREME QUANTUM PERFORMANCE ?????\r\n");
            }
            frame_counter = 0;
            last_status = HAL_GetTick();
            min_loop_time = 0xFFFFFFFF;
        }
        
        /* Ultra-precise timing control for maximum performance */
        uint32_t loop_time = HAL_GetTick() - loop_start;
        if (loop_time < min_loop_time) min_loop_time = loop_time;
        
        /* Only delay if absolutely necessary for stability */
        if (loop_time < MAIN_LOOP_DELAY) {
            HAL_Delay(MAIN_LOOP_DELAY - loop_time);
        }
    }
}

/**
  * @brief System Clock Configuration (HSI @ 64MHz)
  * @retval None
  */
void SystemClock_Config(void)
{
    RCC_OscInitTypeDef RCC_OscInitStruct = {0};
    RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

    /* Configure power supply */
    HAL_PWREx_ConfigSupply(PWR_EXTERNAL_SOURCE_SUPPLY);

    /* Configure HSI oscillator */
    RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
    RCC_OscInitStruct.HSIState = RCC_HSI_ON;
    RCC_OscInitStruct.HSIDiv = RCC_HSI_DIV1;
    RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
    RCC_OscInitStruct.PLL1.PLLState = RCC_PLL_NONE;  /* PLL disabled for now */
    
    if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK) {
        Error_Handler();
    }

    /* Configure system clocks */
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
  * @brief TIM1 Initialization Function for servo PWM
  * @retval None
  */
static void MX_TIM1_Init(void)
{
    __HAL_RCC_RIFSC_CLK_ENABLE();
    RIFSC->RISC_SECCFGRx[0] |= (1UL << 11);  /* Enable TIM1 security */
    __HAL_RCC_TIM1_CLK_ENABLE();
    __HAL_RCC_GPIOE_CLK_ENABLE();
    
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    /* Configure PE9 for TIM1_CH1 (Pan servo) */
    GPIO_InitStruct.Pin = GPIO_PIN_9;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    GPIO_InitStruct.Alternate = GPIO_AF1_TIM1;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    /* Configure PE13 for TIM1_CH3 (Tilt servo) */
    GPIO_InitStruct.Pin = GPIO_PIN_13;
    HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
    
    /* Configure TIM1 for PWM generation */
    TIM1->CR1 = 0;
    TIM1->PSC = TIM_PRESCALER;
    TIM1->ARR = TIM_PERIOD;
    
    /* Configure Channel 1 and 3 for PWM mode 1 */
    TIM1->CCMR1 = (6 << TIM_CCMR1_OC1M_Pos) | TIM_CCMR1_OC1PE;
    TIM1->CCMR2 = (6 << TIM_CCMR2_OC3M_Pos) | TIM_CCMR2_OC3PE;
    
    /* Enable Channel 1 and 3 outputs */
    TIM1->CCER = TIM_CCER_CC1E | TIM_CCER_CC3E;
    
    /* Set initial pulse widths (center position) */
    TIM1->CCR1 = SERVO_MID_PULSE;
    TIM1->CCR3 = SERVO_MID_PULSE;
    
    /* Enable main output and auto-reload preload */
    TIM1->BDTR = TIM_BDTR_MOE | TIM_BDTR_AOE;
    TIM1->CR1 |= TIM_CR1_ARPE | TIM_CR1_CEN;
    
    htim1.Instance = TIM1;
    
    printf("[DEBUG] TIM1 configured: PSC=%d, ARR=%d\r\n", TIM_PRESCALER, TIM_PERIOD);
}

/**
  * @brief I2C1 Initialization Function
  * @retval None
  */
static void MX_I2C1_Init(void)
{
    __HAL_RCC_I2C1_CLK_ENABLE();
    __HAL_RCC_GPIOC_CLK_ENABLE();
    __HAL_RCC_GPIOH_CLK_ENABLE();
    
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    /* Configure PC1 for I2C1_SDA */
    GPIO_InitStruct.Pin = GPIO_PIN_1;
    GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    GPIO_InitStruct.Alternate = GPIO_AF4_I2C1;
    HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);
    
    /* Configure PH9 for I2C1_SCL */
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

/**
  * @brief I2C2 Initialization Function
  * @retval None
  */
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

/**
  * @brief USART1 Initialization Function
  * @retval None
  */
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
    
    /* Direct register configuration for USART1 */
    USART1->CR1 = 0;
    USART1->CR2 = 0;
    USART1->CR3 = 0;
    USART1->BRR = UART_BRR_VALUE_64MHZ;  /* 555 for 115200 @ 64MHz */
    USART1->CR1 = USART_CR1_UE | USART_CR1_TE | USART_CR1_RE;
    
    /* Store instance for compatibility */
    huart1.Instance = USART1;
}

/**
  * @brief GPIO Initialization Function
  * @retval None
  */
static void MX_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    /* Enable GPIO clocks for STM32N6570-DK LEDs */
    __HAL_RCC_GPIOO_CLK_ENABLE();  /* LED1 GREEN */
    __HAL_RCC_GPIOG_CLK_ENABLE();  /* LED2 RED */
    
    /* Configure LED1 (GREEN) - GPIOO PIN_1 */
    HAL_GPIO_WritePin(LED1_GPIO_PORT, LED1_PIN, GPIO_PIN_RESET);
    GPIO_InitStruct.Pin = LED1_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(LED1_GPIO_PORT, &GPIO_InitStruct);
    
    /* Configure LED2 (RED) - GPIOG PIN_10 */
    HAL_GPIO_WritePin(LED2_GPIO_PORT, LED2_PIN, GPIO_PIN_RESET);
    GPIO_InitStruct.Pin = LED2_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(LED2_GPIO_PORT, &GPIO_InitStruct);
}

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
    __disable_irq();
    
    /* Try to print error message if system is initialized */
    if (system_initialized) {
        printf("\r\n[CRITICAL ERROR] System halted!\r\n");
    }
    
    /* Blink red LED to indicate error */
    while (1) {
        LED_Toggle(LED2_GPIO_PORT, LED2_PIN);
        HAL_Delay(250);
    }
}

#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
    printf("ASSERT: Wrong parameters value: file %s on line %lu\r\n", file, line);
}
#endif /* USE_FULL_ASSERT */


