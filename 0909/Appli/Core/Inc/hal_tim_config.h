/*
 * hal_tim_config.h
 * HAL TIM configuration to ensure proper linking
 */

#ifndef HAL_TIM_CONFIG_H
#define HAL_TIM_CONFIG_H

/* Enable HAL TIM module */
#define HAL_TIM_MODULE_ENABLED
#define HAL_TIM_MODULE_ONLY

/* Include the actual HAL headers */
#include "stm32n6xx_hal_conf.h"

#endif /* HAL_TIM_CONFIG_H */
