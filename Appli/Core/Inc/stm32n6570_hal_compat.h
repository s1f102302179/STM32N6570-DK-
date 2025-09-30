/*
 *----------------------------------------------------------------------
 *    STM32N6570-DK HAL Compatibility Definitions
 *    μT-Kernel 3.0 BSP2 Compatible
 *
 *    Copyright (C) 2025 STM32N6570-DK Pan-Tilt Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _STM32N6570_HAL_COMPAT_H_
#define _STM32N6570_HAL_COMPAT_H_

/* Include STM32N6xx HAL */
#include "stm32n6xx_hal.h"

/* Compatibility definitions for STM32N6570 vs other STM32 series */

/* RCC Clock Type Definitions */
#ifndef RCC_CLOCKTYPE_CPUCLK
#define RCC_CLOCKTYPE_CPUCLK       0x00000001U
#endif

#ifndef RCC_CLOCKTYPE_SYSCLK
#define RCC_CLOCKTYPE_SYSCLK       0x00000002U
#endif

#ifndef RCC_CLOCKTYPE_HCLK
#define RCC_CLOCKTYPE_HCLK         0x00000004U
#endif

#ifndef RCC_CLOCKTYPE_PCLK1
#define RCC_CLOCKTYPE_PCLK1        0x00000008U
#endif

#ifndef RCC_CLOCKTYPE_PCLK2
#define RCC_CLOCKTYPE_PCLK2        0x00000010U
#endif

#ifndef RCC_CLOCKTYPE_PCLK4
#define RCC_CLOCKTYPE_PCLK4        0x00000020U
#endif

#ifndef RCC_CLOCKTYPE_PCLK5
#define RCC_CLOCKTYPE_PCLK5        0x00000040U
#endif

/* RCC CPU Clock Source */
#ifndef RCC_CPUCLKSOURCE_IC1
#define RCC_CPUCLKSOURCE_IC1       0x00000000U
#endif

/* RCC System Clock Source */
#ifndef RCC_SYSCLKSOURCE_IC2
#define RCC_SYSCLKSOURCE_IC2       0x00000001U
#endif

/* RCC AHB Clock Divider */
#ifndef RCC_HCLK_DIV1
#define RCC_HCLK_DIV1              0x00000000U
#endif

/* RCC APB Clock Dividers */
#ifndef RCC_APB1_DIV1
#define RCC_APB1_DIV1              0x00000000U
#endif

#ifndef RCC_APB2_DIV1
#define RCC_APB2_DIV1              0x00000000U
#endif

#ifndef RCC_APB4_DIV1
#define RCC_APB4_DIV1              0x00000000U
#endif

#ifndef RCC_APB5_DIV1
#define RCC_APB5_DIV1              0x00000000U
#endif

/* IC Clock Source */
#ifndef RCC_ICCLKSOURCE_PLL1
#define RCC_ICCLKSOURCE_PLL1       0x00000000U
#endif

/* PLL Source */
#ifndef RCC_PLLSOURCE_HSI
#define RCC_PLLSOURCE_HSI          0x00000000U
#endif

/* Flash Programming Delay */
#ifndef FLASH_PROGRAMMING_DELAY_0
#define FLASH_PROGRAMMING_DELAY_0  0x00000000U
#endif

#ifndef FLASH_PROGRAMMING_DELAY_1
#define FLASH_PROGRAMMING_DELAY_1  0x00000001U
#endif

/* HAL_TIM_MspPostInit declaration for compatibility */
extern void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

#endif /* _STM32N6570_HAL_COMPAT_H_ */
