/*
 * hardware_test.c
 * Direct hardware test for STM32N6570-DK
 * LEDs, Servos, and Camera verification
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"

/* LED pins from UM3300 */
#define LED_GREEN_PORT   GPIOO
#define LED_GREEN_PIN    GPIO_PIN_1   /* PO1 - Green LED */
#define LED_RED_PORT     GPIOG
#define LED_RED_PIN      GPIO_PIN_10  /* PG10 - Red LED (Active LOW) */

/* Camera control pins from UM3300 */
#define CAM_NRST_PORT    GPIOC
#define CAM_NRST_PIN     GPIO_PIN_8   /* PC8 - Camera Reset */
#define CAM_EN_PORT      GPIOD
#define CAM_EN_PIN       GPIO_PIN_2   /* PD2 - Camera Enable */

/* I2C pins for camera */
#define I2C1_SCL_PORT    GPIOH
#define I2C1_SCL_PIN     GPIO_PIN_9   /* PH9 */
#define I2C1_SDA_PORT    GPIOC
#define I2C1_SDA_PIN     GPIO_PIN_1   /* PC1 */

/* Initialize all GPIOs correctly */
void Hardware_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    /* Enable ALL required GPIO clocks */
    __HAL_RCC_GPIOO_CLK_ENABLE();  /* For Green LED */
    __HAL_RCC_GPIOG_CLK_ENABLE();  /* For Red LED */
    __HAL_RCC_GPIOC_CLK_ENABLE();  /* For Camera Reset and I2C SDA */
    __HAL_RCC_GPIOD_CLK_ENABLE();  /* For Camera Enable */
    __HAL_RCC_GPIOH_CLK_ENABLE();  /* For I2C SCL */
    __HAL_RCC_GPIOE_CLK_ENABLE();  /* For PWM pins */
    
    /* Wait for clock stabilization */
    HAL_Delay(1);
    
    /* Configure Green LED (PO1) - Active HIGH */
    GPIO_InitStruct.Pin = LED_GREEN_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    HAL_GPIO_Init(LED_GREEN_PORT, &GPIO_InitStruct);
    HAL_GPIO_WritePin(LED_GREEN_PORT, LED_GREEN_PIN, GPIO_PIN_RESET);
    
    /* Configure Red LED (PG10) - Active LOW */
    GPIO_InitStruct.Pin = LED_RED_PIN;
    HAL_GPIO_Init(LED_RED_PORT, &GPIO_InitStruct);
    HAL_GPIO_WritePin(LED_RED_PORT, LED_RED_PIN, GPIO_PIN_SET);  /* OFF initially */
    
    /* Configure Camera Reset (PC8) */
    GPIO_InitStruct.Pin = CAM_NRST_PIN;
    HAL_GPIO_Init(CAM_NRST_PORT, &GPIO_InitStruct);
    HAL_GPIO_WritePin(CAM_NRST_PORT, CAM_NRST_PIN, GPIO_PIN_RESET);  /* Hold in reset */
    
    /* Configure Camera Enable (PD2) */
    GPIO_InitStruct.Pin = CAM_EN_PIN;
    HAL_GPIO_Init(CAM_EN_PORT, &GPIO_InitStruct);
    HAL_GPIO_WritePin(CAM_EN_PORT, CAM_EN_PIN, GPIO_PIN_RESET);  /* Disabled initially */
    
    tm_printf((UB*)"[GPIO] All pins initialized\n");
}

/* Test LEDs with visual confirmation */
void Hardware_LED_Test(void)
{
    int i;
    
    tm_printf((UB*)"\n[LED TEST] Starting visual test\n");
    tm_printf((UB*)"You should see:\n");
    tm_printf((UB*)"  1. Green LED ON for 1 second\n");
    tm_printf((UB*)"  2. Red LED ON for 1 second\n");
    tm_printf((UB*)"  3. Both LEDs blinking 5 times\n\n");
    
    /* Test Green LED */
    tm_printf((UB*)"Green LED ON...\n");
    HAL_GPIO_WritePin(LED_GREEN_PORT, LED_GREEN_PIN, GPIO_PIN_SET);
    HAL_Delay(1000);
    HAL_GPIO_WritePin(LED_GREEN_PORT, LED_GREEN_PIN, GPIO_PIN_RESET);
    tm_printf((UB*)"Green LED OFF\n");
    HAL_Delay(500);
    
    /* Test Red LED (Active LOW) */
    tm_printf((UB*)"Red LED ON...\n");
    HAL_GPIO_WritePin(LED_RED_PORT, LED_RED_PIN, GPIO_PIN_RESET);  /* ON */
    HAL_Delay(1000);
    HAL_GPIO_WritePin(LED_RED_PORT, LED_RED_PIN, GPIO_PIN_SET);    /* OFF */
    tm_printf((UB*)"Red LED OFF\n");
    HAL_Delay(500);
    
    /* Blink both */
    tm_printf((UB*)"Blinking both LEDs...\n");
    for(i = 0; i < 5; i++) {
        HAL_GPIO_WritePin(LED_GREEN_PORT, LED_GREEN_PIN, GPIO_PIN_SET);
        HAL_GPIO_WritePin(LED_RED_PORT, LED_RED_PIN, GPIO_PIN_RESET);
        tm_printf((UB*)"  Blink %d: ON\n", i+1);
        HAL_Delay(200);
        
        HAL_GPIO_WritePin(LED_GREEN_PORT, LED_GREEN_PIN, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_RED_PORT, LED_RED_PIN, GPIO_PIN_SET);
        tm_printf((UB*)"  Blink %d: OFF\n", i+1);
        HAL_Delay(200);
    }
    
    tm_printf((UB*)"[LED TEST] Complete\n\n");
}

/* Test servo PWM signals */
void Hardware_Servo_Test(void)
{
    tm_printf((UB*)"\n[SERVO TEST] Starting servo movement test\n");
    
    /* Ensure PWM is running */
    if(!(TIM1->CR1 & TIM_CR1_CEN)) {
        tm_printf((UB*)"[ERROR] TIM1 not running! Starting timer...\n");
        TIM1->CR1 |= TIM_CR1_CEN;
    }
    
    /* Test Pan servo (CH1) */
    tm_printf((UB*)"Testing PAN servo (PE9/CH1):\n");
    
    tm_printf((UB*)"  Left (1ms)...\n");
    TIM1->CCR1 = 100;  /* 1ms pulse */
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Center (1.5ms)...\n");
    TIM1->CCR1 = 150;  /* 1.5ms pulse */
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Right (2ms)...\n");
    TIM1->CCR1 = 200;  /* 2ms pulse */
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Back to center\n");
    TIM1->CCR1 = 150;
    
    /* Test Tilt servo (CH3) */
    tm_printf((UB*)"Testing TILT servo (PE13/CH3):\n");
    
    tm_printf((UB*)"  Down (1ms)...\n");
    TIM1->CCR3 = 100;
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Center (1.5ms)...\n");
    TIM1->CCR3 = 150;
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Up (2ms)...\n");
    TIM1->CCR3 = 200;
    HAL_Delay(1000);
    
    tm_printf((UB*)"  Back to center\n");
    TIM1->CCR3 = 150;
    
    tm_printf((UB*)"[SERVO TEST] Complete\n\n");
}

/* Camera power sequence */
void Hardware_Camera_PowerOn(void)
{
    tm_printf((UB*)"\n[CAMERA] Power-on sequence\n");
    
    /* Step 1: Ensure camera is powered off */
    HAL_GPIO_WritePin(CAM_EN_PORT, CAM_EN_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(CAM_NRST_PORT, CAM_NRST_PIN, GPIO_PIN_RESET);
    HAL_Delay(10);
    
    /* Step 2: Enable power */
    tm_printf((UB*)"  Enabling camera power (PD2)...\n");
    HAL_GPIO_WritePin(CAM_EN_PORT, CAM_EN_PIN, GPIO_PIN_SET);
    HAL_Delay(10);  /* Power stabilization */
    
    /* Step 3: Release reset */
    tm_printf((UB*)"  Releasing reset (PC8)...\n");
    HAL_GPIO_WritePin(CAM_NRST_PORT, CAM_NRST_PIN, GPIO_PIN_SET);
    HAL_Delay(100);  /* Camera initialization time */
    
    tm_printf((UB*)"[CAMERA] Power-on complete\n");
}

/* Main hardware test function */
void Hardware_Complete_Test(void)
{
    tm_printf((UB*)"\n");
    tm_printf((UB*)"=====================================\n");
    tm_printf((UB*)"  STM32N6570-DK Hardware Test\n");
    tm_printf((UB*)"  Direct GPIO/PWM Control\n");
    tm_printf((UB*)"=====================================\n\n");
    
    /* Initialize all hardware */
    Hardware_GPIO_Init();
    
    /* Test each component */
    Hardware_LED_Test();
    Hardware_Servo_Test();
    Hardware_Camera_PowerOn();
    
    tm_printf((UB*)"\n[TEST] All hardware tests complete\n");
    tm_printf((UB*)"=====================================\n\n");
}

/* Camera I2C implementation using bit-banging */
static void Camera_I2C_Start(void)
{
    /* Configure as open-drain output */
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_OD;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    
    GPIO_InitStruct.Pin = I2C1_SDA_PIN;
    HAL_GPIO_Init(I2C1_SDA_PORT, &GPIO_InitStruct);
    GPIO_InitStruct.Pin = I2C1_SCL_PIN;
    HAL_GPIO_Init(I2C1_SCL_PORT, &GPIO_InitStruct);
    
    /* Start condition */
    HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_SET);
    HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_SET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_RESET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_RESET);
}

static void Camera_I2C_Stop(void)
{
    HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_RESET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_SET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_SET);
    HAL_Delay(1);
}

static uint8_t Camera_I2C_WriteByte(uint8_t data)
{
    uint8_t i;
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    for(i = 0; i < 8; i++) {
        if(data & 0x80) {
            HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_SET);
        } else {
            HAL_GPIO_WritePin(I2C1_SDA_PORT, I2C1_SDA_PIN, GPIO_PIN_RESET);
        }
        data <<= 1;
        
        HAL_Delay(1);
        HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_SET);
        HAL_Delay(1);
        HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_RESET);
    }
    
    /* Read ACK */
    GPIO_InitStruct.Pin = I2C1_SDA_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
    GPIO_InitStruct.Pull = GPIO_PULLUP;
    HAL_GPIO_Init(I2C1_SDA_PORT, &GPIO_InitStruct);
    
    HAL_Delay(1);
    HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_SET);
    HAL_Delay(1);
    uint8_t ack = HAL_GPIO_ReadPin(I2C1_SDA_PORT, I2C1_SDA_PIN);
    HAL_GPIO_WritePin(I2C1_SCL_PORT, I2C1_SCL_PIN, GPIO_PIN_RESET);
    
    /* Back to output mode */
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_OD;
    HAL_GPIO_Init(I2C1_SDA_PORT, &GPIO_InitStruct);
    
    return ack;
}

/* Check if camera I2C device responds */
int Camera_CheckDevice(uint8_t addr)
{
    Camera_I2C_Start();
    uint8_t ack = Camera_I2C_WriteByte(addr << 1);
    Camera_I2C_Stop();
    return (ack == 0) ? 1 : 0;
}

/* Scan for camera I2C devices */
void Camera_I2C_Scan(void)
{
    tm_printf((UB*)"\n[CAMERA] Scanning I2C devices\n");
    
    /* Camera devices we expect */
    uint8_t devices[] = {
        0x34,  /* IMX335 camera - CORRECT ADDRESS */
        0x29,  /* VL53L5CX ToF sensor */
        0x6A   /* ISM330DLC IMU */
    };
    const char* names[] = {
        "IMX335",
        "VL53L5CX ToF",
        "ISM330DLC IMU"
    };
    
    for(int i = 0; i < 3; i++) {
        tm_printf((UB*)"  Checking 0x%02X (%s)... ", devices[i], names[i]);
        if(Camera_CheckDevice(devices[i])) {
            tm_printf((UB*)"FOUND\n");
        } else {
            tm_printf((UB*)"not found\n");
        }
    }
    
    tm_printf((UB*)"[CAMERA] I2C scan complete\n");
}
