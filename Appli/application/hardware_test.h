/*
 * hardware_test.h
 * Hardware test header for STM32N6570-DK
 * LEDs, Servos, and Camera verification
 */

#ifndef HARDWARE_TEST_H
#define HARDWARE_TEST_H

#include <stdint.h>
#include "stm32n6xx_hal.h"

/* Function prototypes */
void hardware_test_run(void);
void Hardware_GPIO_Init(void);
void Hardware_LED_Test(void);
void Hardware_Servo_Test(void);
void Hardware_Camera_Test(void);
void Hardware_I2C_Scan(void);

/* LED definitions */
#define LED_GREEN_PORT   GPIOO
#define LED_GREEN_PIN    GPIO_PIN_1
#define LED_RED_PORT     GPIOG  
#define LED_RED_PIN      GPIO_PIN_10

/* Camera control pins */
#define CAM_NRST_PORT    GPIOC
#define CAM_NRST_PIN     GPIO_PIN_8
#define CAM_EN_PORT      GPIOD
#define CAM_EN_PIN       GPIO_PIN_2

/* I2C pins for camera */
#define I2C1_SCL_PORT    GPIOH
#define I2C1_SCL_PIN     GPIO_PIN_9
#define I2C1_SDA_PORT    GPIOC
#define I2C1_SDA_PIN     GPIO_PIN_1

/* IMX335 Camera I2C Address */
#define IMX335_I2C_ADDR  0x1A  /* Confirmed by I2C scan */

/* Test pattern control */
#define TEST_PATTERN_ENABLE  1
#define TEST_PATTERN_DISABLE 0

#endif /* HARDWARE_TEST_H */
