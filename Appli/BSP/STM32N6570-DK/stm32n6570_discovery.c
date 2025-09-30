/**
  ******************************************************************************
  * @file    stm32n6570_discovery.c
  * @author  MCD Application Team
  * @brief   This file provides a set of firmware functions to manage LEDs,
  *          push-buttons and COM ports available on STM32N6570-DK board
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include "stm32n6570_discovery.h"

/** @defgroup BSP BSP
  * @{
  */

/** @defgroup STM32N6570_DK STM32N6570-DK
  * @{
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL LOW LEVEL
  * @{
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Private_Defines Private Defines
  * @{
  */
/**
  * @brief STM32N6570_DK BSP Driver version
  */
#define __STM32N6570_DK_BSP_VERSION_MAIN   (0x01U) /* [31:24] main version */
#define __STM32N6570_DK_BSP_VERSION_SUB1   (0x00U) /* [23:16] sub1 version */
#define __STM32N6570_DK_BSP_VERSION_SUB2   (0x00U) /* [15:8]  sub2 version */
#define __STM32N6570_DK_BSP_VERSION_RC     (0x00U) /* [7:0]  release candidate */
#define __STM32N6570_DK_BSP_VERSION        ((__STM32N6570_DK_BSP_VERSION_MAIN << 24U)\
                                            |(__STM32N6570_DK_BSP_VERSION_SUB1 << 16U)\
                                            |(__STM32N6570_DK_BSP_VERSION_SUB2 << 8U )\
                                            |(__STM32N6570_DK_BSP_VERSION_RC))

/**
  * @brief  STM32N6570-DK board ID
  */
#define BOARD_NAME "STM32N6570-DK"
#define BOARD_ID   "MB1939"

/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Private_Variables Private Variables
  * @{
  */
static GPIO_TypeDef*  LED_PORT[LEDn] = {LED1_GPIO_PORT, LED2_GPIO_PORT};
static const uint32_t LED_PIN[LEDn]  = {LED1_PIN, LED2_PIN};
static uint32_t LED_STATE[LEDn] = {0};

static GPIO_TypeDef*  BUTTON_PORT[BUTTONn] = {BUTTON_USER1_GPIO_PORT, BUTTON_TAMP_GPIO_PORT};
static const uint32_t BUTTON_PIN[BUTTONn]  = {BUTTON_USER1_PIN, BUTTON_TAMP_PIN};
static const uint32_t BUTTON_IRQ[BUTTONn]  = {BUTTON_USER1_EXTI_IRQn, BUTTON_TAMP_EXTI_IRQn};

static UART_HandleTypeDef hcom_uart[COMn];
#if defined(USART1_S)
static USART_TypeDef* COM_USART[COMn] = {USART1_S};
#else
static USART_TypeDef* COM_USART[COMn] = {USART1};
#endif

/**
  * @}
  */

/** @defgroup STM32N6570_DK_LOW_LEVEL_Exported_Functions Exported Functions
  * @{
  */

/**
  * @brief  This method returns the STM32N6570 DISCOVERY BSP Driver revision
  * @retval version : 0xXYZR (8bits for each decimal, R for RC)
  */
uint32_t BSP_GetVersion(void)
{
  return __STM32N6570_DK_BSP_VERSION;
}

/**
  * @brief  This method returns the board name
  * @retval pointer to the board name string
  */
const uint8_t* BSP_GetBoardName(void)
{
  return (const uint8_t*)BOARD_NAME;
}

/**
  * @brief  This method returns the board ID 
  * @retval pointer to the board ID string  
  */
const uint8_t* BSP_GetBoardID(void)
{
  return (const uint8_t*)BOARD_ID;
}

/**
  * @brief  Configures LED on GPIO
  * @param  Led: LED to be configured
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval BSP status
  */
int32_t BSP_LED_Init(Led_TypeDef Led)
{
  int32_t ret = 0;
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  
  if (Led >= LEDn)
  {
    ret = -1;
  }
  else
  {
    /* Enable the GPIO LED Clock */
    if (Led == LED1)
    {
      LED1_GPIO_CLK_ENABLE();
    }
    else
    {
      LED2_GPIO_CLK_ENABLE();
    }
    
    /* Configure the GPIO_LED pin */
    GPIO_InitStruct.Pin   = LED_PIN[Led];
    GPIO_InitStruct.Mode  = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull  = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    
    HAL_GPIO_Init(LED_PORT[Led], &GPIO_InitStruct);
    HAL_GPIO_WritePin(LED_PORT[Led], LED_PIN[Led], GPIO_PIN_RESET);
    LED_STATE[Led] = 0;
  }
  
  return ret;
}

/**
  * @brief  DeInit LED GPIO
  * @param  Led: LED to be de-init
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval BSP status
  */
int32_t BSP_LED_DeInit(Led_TypeDef Led)
{
  int32_t ret = 0;
  
  if (Led >= LEDn)
  {
    ret = -1;
  }
  else
  {
    /* Turn off LED */
    HAL_GPIO_WritePin(LED_PORT[Led], LED_PIN[Led], GPIO_PIN_RESET);
    /* DeInit the GPIO_LED pin */
    HAL_GPIO_DeInit(LED_PORT[Led], LED_PIN[Led]);
  }
  
  return ret;
}

/**
  * @brief  Turns selected LED On
  * @param  Led: LED to be set on
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval BSP status
  */
int32_t BSP_LED_On(Led_TypeDef Led)
{
  int32_t ret = 0;
  
  if (Led >= LEDn)
  {
    ret = -1;
  }
  else
  {
    HAL_GPIO_WritePin(LED_PORT[Led], LED_PIN[Led], GPIO_PIN_SET);
    LED_STATE[Led] = 1;
  }
  
  return ret;
}

/**
  * @brief  Turns selected LED Off
  * @param  Led: LED to be set off
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval BSP status
  */
int32_t BSP_LED_Off(Led_TypeDef Led)
{
  int32_t ret = 0;
  
  if (Led >= LEDn)
  {
    ret = -1;
  }
  else
  {
    HAL_GPIO_WritePin(LED_PORT[Led], LED_PIN[Led], GPIO_PIN_RESET);
    LED_STATE[Led] = 0;
  }
  
  return ret;
}

/**
  * @brief  Toggles the selected LED
  * @param  Led: LED to be toggled
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval BSP status
  */
int32_t BSP_LED_Toggle(Led_TypeDef Led)
{
  int32_t ret = 0;
  
  if (Led >= LEDn)
  {
    ret = -1;
  }
  else
  {
    HAL_GPIO_TogglePin(LED_PORT[Led], LED_PIN[Led]);
    LED_STATE[Led] = (LED_STATE[Led] == 1) ? 0 : 1;
  }
  
  return ret;
}

/**
  * @brief  Gets the selected LED state
  * @param  Led: LED to be checked
  *              This parameter can be one of the following values:
  *              @arg  LED1
  *              @arg  LED2
  * @retval LED state (1 for On, 0 for Off)
  */
int32_t BSP_LED_GetState(Led_TypeDef Led)
{
  int32_t ret = -1;
  
  if (Led < LEDn)
  {
    ret = (int32_t)LED_STATE[Led];
  }
  
  return ret;
}

/**
  * @brief  Configures button GPIO and EXTI Line
  * @param  Button: Button to be configured
  *                 This parameter can be one of the following values:
  *                 @arg  BUTTON_USER1
  *                 @arg  BUTTON_TAMP
  * @param  ButtonMode: Button mode
  *                     This parameter can be one of the following values:
  *                     @arg  BUTTON_MODE_GPIO: Button will be used as simple IO
  *                     @arg  BUTTON_MODE_EXTI: Button will be connected to EXTI line 
  * @retval BSP status
  */
int32_t BSP_PB_Init(Button_TypeDef Button, ButtonMode_TypeDef ButtonMode)
{
  int32_t ret = 0;
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  
  if (Button >= BUTTONn)
  {
    ret = -1;
  }
  else
  {
    /* Enable Button GPIO clock */
    if (Button == BUTTON_USER1)
    {
      BUTTON_USER1_GPIO_CLK_ENABLE();
    }
    else
    {
      BUTTON_TAMP_GPIO_CLK_ENABLE();
    }
    
    GPIO_InitStruct.Pin = BUTTON_PIN[Button];
    GPIO_InitStruct.Pull = GPIO_PULLDOWN;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
    
    if (ButtonMode == BUTTON_MODE_GPIO)
    {
      /* Configure Button pin as input */
      GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
      HAL_GPIO_Init(BUTTON_PORT[Button], &GPIO_InitStruct);
    }
    else /* BUTTON_MODE_EXTI */
    {
      /* Configure Button pin as input with External interrupt */
      GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
      HAL_GPIO_Init(BUTTON_PORT[Button], &GPIO_InitStruct);
      
      /* Enable and set Button EXTI Interrupt to the lowest priority */
      HAL_NVIC_SetPriority((IRQn_Type)BUTTON_IRQ[Button], 0x0F, 0x00);
      HAL_NVIC_EnableIRQ((IRQn_Type)BUTTON_IRQ[Button]);
    }
  }
  
  return ret;
}

/**
  * @brief  Push Button DeInit
  * @param  Button: Button to be configured
  *                 This parameter can be one of the following values:
  *                 @arg  BUTTON_USER1
  *                 @arg  BUTTON_TAMP
  * @retval BSP status
  */
int32_t BSP_PB_DeInit(Button_TypeDef Button)
{
  int32_t ret = 0;
  
  if (Button >= BUTTONn)
  {
    ret = -1;
  }
  else
  {
    HAL_NVIC_DisableIRQ((IRQn_Type)BUTTON_IRQ[Button]);
    HAL_GPIO_DeInit(BUTTON_PORT[Button], BUTTON_PIN[Button]);
  }
  
  return ret;
}

/**
  * @brief  Returns the selected button state
  * @param  Button: Button to be checked
  *                 This parameter can be one of the following values:
  *                 @arg  BUTTON_USER1
  *                 @arg  BUTTON_TAMP
  * @retval Button state (BUTTON_PRESSED or BUTTON_RELEASED)
  */
uint32_t BSP_PB_GetState(Button_TypeDef Button)
{
  uint32_t ret = BUTTON_RELEASED;
  
  if (Button < BUTTONn)
  {
    ret = HAL_GPIO_ReadPin(BUTTON_PORT[Button], BUTTON_PIN[Button]);
  }
  
  return ret;
}

/**
  * @brief  This function handles Push-Button interrupt requests
  * @param  Button Specifies the pin connected EXTI line
  * @retval None
  */
__weak void BSP_PB_Callback(Button_TypeDef Button)
{
  /* Prevent unused argument(s) compilation warning */
  (void)(Button);
  
  /* This function should be implemented by the user application.
     It is called into this driver when an event on Button is triggered. */
}

/**
  * @brief  Initializes COM port
  * @param  COM: COM port to be configured
  *              This parameter can be one of the following values:
  *              @arg  COM1
  * @param  COM_Init: Pointer to a COM_InitTypeDef structure that contains the
  *                    configuration information for the specified COM peripheral.
  * @retval BSP status
  */
int32_t BSP_COM_Init(COM_TypeDef COM, COM_InitTypeDef *COM_Init)
{
  int32_t ret = 0;
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  
  if (COM >= COMn)
  {
    ret = -1;
  }
  else
  {
    /* Enable COM clock */
    COM1_CLK_ENABLE();
    
    /* Enable GPIO clock */
    COM1_TX_GPIO_CLK_ENABLE();
    COM1_RX_GPIO_CLK_ENABLE();
    
    /* Configure COM TX pin */
    GPIO_InitStruct.Pin       = COM1_TX_PIN;
    GPIO_InitStruct.Mode      = GPIO_MODE_AF_PP;
    GPIO_InitStruct.Pull      = GPIO_NOPULL;
    GPIO_InitStruct.Speed     = GPIO_SPEED_FREQ_HIGH;
    GPIO_InitStruct.Alternate = COM1_TX_AF;
    HAL_GPIO_Init(COM1_TX_GPIO_PORT, &GPIO_InitStruct);
    
    /* Configure COM RX pin */
    GPIO_InitStruct.Pin       = COM1_RX_PIN;
    GPIO_InitStruct.Alternate = COM1_RX_AF;
    HAL_GPIO_Init(COM1_RX_GPIO_PORT, &GPIO_InitStruct);
    
    /* Configure UART */
    hcom_uart[COM].Instance          = COM_USART[COM];
    hcom_uart[COM].Init.BaudRate     = COM_Init->BaudRate;
    hcom_uart[COM].Init.WordLength   = COM_Init->WordLength;
    hcom_uart[COM].Init.StopBits     = COM_Init->StopBits;
    hcom_uart[COM].Init.Parity       = COM_Init->Parity;
    hcom_uart[COM].Init.HwFlowCtl    = COM_Init->HwFlowCtl;
    hcom_uart[COM].Init.Mode         = COM_Init->Mode;
    hcom_uart[COM].Init.OverSampling = COM_Init->OverSampling;
    
    if (HAL_UART_Init(&hcom_uart[COM]) != HAL_OK)
    {
      ret = -1;
    }
  }
  
  return ret;
}

/**
  * @brief  DeInitializes COM port
  * @param  COM: COM port to be de_init
  *              This parameter can be one of the following values:
  *              @arg  COM1
  * @retval BSP status  
  */
int32_t BSP_COM_DeInit(COM_TypeDef COM)
{
  int32_t ret = 0;
  
  if (COM >= COMn)
  {
    ret = -1;
  }
  else
  {
    /* DeInitialize UART */
    HAL_UART_DeInit(&hcom_uart[COM]);
    
    /* DeInitialize GPIO */
    HAL_GPIO_DeInit(COM1_TX_GPIO_PORT, COM1_TX_PIN);
    HAL_GPIO_DeInit(COM1_RX_GPIO_PORT, COM1_RX_PIN);
    
    /* Disable clocks */
    COM1_CLK_DISABLE();
  }
  
  return ret;
}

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
