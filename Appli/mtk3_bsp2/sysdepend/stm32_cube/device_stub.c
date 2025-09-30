/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Device Driver Implementations for STM32N6570-DK
 *
 *    Copyright (C) 2025 μT-Kernel BSP2 Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include "../../config/stm32n6570_config.h"

/* Device Driver Stub Implementations - using void* for HAL handle compatibility */

#if DEVCNF_USE_HAL_ADC
EXPORT ER dev_init_hal_adc(UW unit, void *hadc)
{
    if (!hadc) return E_PAR;
    
    tm_printf((UB*)"ADC%d device driver initialized\n", unit + 1);
    return E_OK;
}
#endif

#if DEVCNF_USE_HAL_IIC
EXPORT ER dev_init_hal_i2c(UW unit, void *hi2c)
{
    if (!hi2c) return E_PAR;
    
    tm_printf((UB*)"I2C%d device driver initialized\n", unit + 1);
    return E_OK;
}
#endif
