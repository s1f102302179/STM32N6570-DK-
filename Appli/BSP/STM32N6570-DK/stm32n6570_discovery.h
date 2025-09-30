/**
  ******************************************************************************
  * @file    stm32n6570_discovery.h
  * @author  MCD Application Team
  * @brief   This file contains definitions for STM32N6570-DK BSP
  ******************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef STM32N6570_DISCOVERY_H
#define STM32N6570_DISCOVERY_H

#ifdef __cplusplus
 extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32n6xx_hal.h"

/** @addtogroup BSP
  * @{
  */

/** @defgroup STM32N6570_DK STM32N6570-DK
  * @{
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL LOW LEVEL
  * @{
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Exported_Types Exported Types
  * @{
  */
typedef enum 
{
  LED1 = 0,
  LED_GREEN = LED1,
  LED2 = 1,
  LED_RED = LED2,
  LEDn
} Led_TypeDef;

typedef enum 
{
  BUTTON_USER1 = 0,
  BUTTON_TAMP = 1,
  BUTTONn
} Button_TypeDef;

typedef enum 
{
  BUTTON_MODE_GPIO = 0,
  BUTTON_MODE_EXTI = 1
} ButtonMode_TypeDef;

typedef enum 
{
  COM1 = 0,
  COMn
} COM_TypeDef;

typedef struct
{
  uint32_t BaudRate;
  uint32_t WordLength;
  uint32_t StopBits;
  uint32_t Parity;
  uint32_t HwFlowCtl;
  uint32_t Mode;
  uint32_t OverSampling;
} COM_InitTypeDef;
/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Exported_Constants Exported Constants
  * @{
  */

/** 
  * @brief  Define for STM32N6570_DK board  
  */
#if !defined (USE_STM32N6570_DK)
 #define USE_STM32N6570_DK
#endif

/** @defgroup STM32N6570_DK_LOW_LEVEL_LED LED
  * @{
  */
#define LED1_PIN                                GPIO_PIN_1
#define LED1_GPIO_PORT                          GPIOO
#define LED1_GPIO_CLK_ENABLE()                  __HAL_RCC_GPIOO_CLK_ENABLE()
#define LED1_GPIO_CLK_DISABLE()                 __HAL_RCC_GPIOO_CLK_DISABLE()

#define LED2_PIN                                GPIO_PIN_10
#define LED2_GPIO_PORT                          GPIOG
#define LED2_GPIO_CLK_ENABLE()                  __HAL_RCC_GPIOG_CLK_ENABLE()
#define LED2_GPIO_CLK_DISABLE()                 __HAL_RCC_GPIOG_CLK_DISABLE()
/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_BUTTON BUTTON
  * @{
  */
/* Button state */
#define BUTTON_RELEASED                    0U
#define BUTTON_PRESSED                     1U

/**
  * @brief USER push-button
  */
#define BUTTON_USER1_PIN                        GPIO_PIN_13
#define BUTTON_USER1_GPIO_PORT                  GPIOC
#define BUTTON_USER1_GPIO_CLK_ENABLE()          __HAL_RCC_GPIOC_CLK_ENABLE()
#define BUTTON_USER1_GPIO_CLK_DISABLE()         __HAL_RCC_GPIOC_CLK_DISABLE()
#define BUTTON_USER1_EXTI_LINE                  EXTI_LINE_13
#define BUTTON_USER1_EXTI_IRQn                  EXTI13_IRQn

/**
  * @brief TAMP push-button
  */  
#define BUTTON_TAMP_PIN                         GPIO_PIN_8
#define BUTTON_TAMP_GPIO_PORT                   GPIOP
#define BUTTON_TAMP_GPIO_CLK_ENABLE()           __HAL_RCC_GPIOP_CLK_ENABLE()
#define BUTTON_TAMP_GPIO_CLK_DISABLE()          __HAL_RCC_GPIOP_CLK_DISABLE()
#define BUTTON_TAMP_EXTI_LINE                   EXTI_LINE_8
#define BUTTON_TAMP_EXTI_IRQn                   EXTI8_IRQn
/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_COM COM
  * @{
  */
#define COMn                                    1

/**
 * @brief Definition for COM port1, connected to USART1
 */
#if defined(USART1_S)
  #define COM1                                    USART1_S
#else
  #define COM1                                    USART1
#endif
#define COM1_CLK_ENABLE()                       __HAL_RCC_USART1_CLK_ENABLE()
#define COM1_CLK_DISABLE()                      __HAL_RCC_USART1_CLK_DISABLE()

#define COM1_TX_PIN                             GPIO_PIN_5
#define COM1_TX_GPIO_PORT                       GPIOE
#define COM1_TX_GPIO_CLK_ENABLE()               __HAL_RCC_GPIOE_CLK_ENABLE()
#define COM1_TX_GPIO_CLK_DISABLE()              __HAL_RCC_GPIOE_CLK_DISABLE()
#define COM1_TX_AF                              GPIO_AF7_USART1

#define COM1_RX_PIN                             GPIO_PIN_6
#define COM1_RX_GPIO_PORT                       GPIOE
#define COM1_RX_GPIO_CLK_ENABLE()               __HAL_RCC_GPIOE_CLK_ENABLE()
#define COM1_RX_GPIO_CLK_DISABLE()              __HAL_RCC_GPIOE_CLK_DISABLE()
#define COM1_RX_AF                              GPIO_AF7_USART1
/**
  * @}
  */

/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Exported_Functions Exported Functions
  * @{
  */
uint32_t         BSP_GetVersion(void);
const uint8_t*   BSP_GetBoardName(void);
const uint8_t*   BSP_GetBoardID(void);

/* LED functions */
int32_t          BSP_LED_Init(Led_TypeDef Led);
int32_t          BSP_LED_DeInit(Led_TypeDef Led);
int32_t          BSP_LED_On(Led_TypeDef Led);
int32_t          BSP_LED_Off(Led_TypeDef Led);
int32_t          BSP_LED_Toggle(Led_TypeDef Led);
int32_t          BSP_LED_GetState(Led_TypeDef Led);

/* BUTTON functions */
int32_t          BSP_PB_Init(Button_TypeDef Button, ButtonMode_TypeDef ButtonMode);
int32_t          BSP_PB_DeInit(Button_TypeDef Button);
uint32_t         BSP_PB_GetState(Button_TypeDef Button);
void             BSP_PB_Callback(Button_TypeDef Button);

/* COM functions */
int32_t          BSP_COM_Init(COM_TypeDef COM, COM_InitTypeDef *COM_Init);
int32_t          BSP_COM_DeInit(COM_TypeDef COM);

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* STM32N6570_DISCOVERY_H */
