/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    STM32N6570-DK Discovery Kit Configuration
 *    (正しいハードウェア設定 - ユーザーマニュアル準拠)
 *
 *    Copyright (C) 2025 Pan-Tilt System Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _MTKBSP_STM32N6570_CONFIG_H_
#define _MTKBSP_STM32N6570_CONFIG_H_

/* STM32N6570-DK Board specific definitions */
#define MTKBSP_STM32N6570_DK            (1)
#define MTKBSP_DISCOVERY_STM32N657      (1)
#define MTKBSP_CPU_STM32N6              (1)
#define MTKBSP_CPU_CORE_ARMV8M          (1)
#define MTKBSP_STM32CUBE                (1)

/* TrustZone Configuration */
#define USE_TRUSTZONE                   (1)
#define SECURE_APPLICATION_ONLY         (1)

/* Hardware specific settings */
#define SYSTEM_CLOCK_FREQUENCY          (75000000)  /* 75MHz */
#define TIMER_PERIOD_US                 (10000)     /* 10ms */

/* LED Configuration for STM32N6570-DK (ユーザーマニュアル準拠) */
#define LED_GREEN_PORT                  GPIOO       /* LD1 Green LED */
#define LED_GREEN_PIN                   GPIO_PIN_1  /* PO1 - Active HIGH */
#define LED_RED_PORT                    GPIOG       /* LD2 Red LED */ 
#define LED_RED_PIN                     GPIO_PIN_10 /* PG10 - Active LOW */

/* STM32N6570-DK LED Active Level */
#define LED_GREEN_ACTIVE_HIGH           (1)         /* LD1は HIGH で点灯 */
#define LED_RED_ACTIVE_LOW              (1)         /* LD2は LOW で点灯 */

/* Servo Control Configuration (ユーザーマニュアル準拠) */
#define SERVO_PWM_TIMER                 TIM1
#define SERVO_PAN_CHANNEL              TIM_CHANNEL_1  /* PE9 - TIM1_CH1 */
#define SERVO_TILT_CHANNEL             TIM_CHANNEL_2  /* PE10 - TIM1_CH2 */
#define SERVO_PWM_FREQUENCY            (50)        /* 50Hz */
#define SERVO_PWM_PERIOD               (1000)      /* 20ms period */

/* Arduino Compatible Pins (参考) */
#define ARDUINO_D3_PIN                  GPIO_PIN_9  /* PE9 - TIM1_CH1 */
#define ARDUINO_D5_PIN                  GPIO_PIN_10 /* PE10 - TIM1_CH2 */

/* Serial Communication Configuration */
#define DEBUG_SERIAL_USART             USART1
#define DEBUG_SERIAL_BAUDRATE          (115200)

/* I2C Configuration */
#define I2C_INSTANCE                   I2C1
#define I2C_TIMING                     (0x30C0EDFF)

/* ADC Configuration */
#define ADC_INSTANCE                   ADC1
#define ADC_CHANNEL_COUNT              (6)

/* Memory Configuration */
#define STACK_SIZE_MAIN                (4096)
#define STACK_SIZE_SERVO_TASK          (2048)
#define STACK_SIZE_LED_TASK            (1024)
#define STACK_SIZE_MONITOR_TASK        (1024)

/* Task Priority Configuration */
#define PRIORITY_SERVO_CONTROL         (8)
#define PRIORITY_LED_STATUS            (12)
#define PRIORITY_SYSTEM_MONITOR        (15)
#define PRIORITY_DEMO_CONTROL          (10)
#define PRIORITY_PATROL_CONTROL        (10)

/* RIFSC Security Configuration for STM32N6570 */
#define RIFSC_SECURITY_CONFIG          (1)
#define RIFSC_ADC_SECURE               (1)
#define RIFSC_I2C_SECURE               (1)
#define RIFSC_TIM_SECURE               (1)

/* BSP Configuration Inclusion */
#include "config_appli.h"

#ifndef DEVCNF_USE_HAL_IIC
#define DEVCNF_USE_HAL_IIC             (1)
#endif

#ifndef DEVCNF_USE_HAL_ADC  
#define DEVCNF_USE_HAL_ADC             (1)
#endif

#ifndef USE_FPU
#define USE_FPU                        (1)
#endif

#endif /* _MTKBSP_STM32N6570_CONFIG_H_ */
