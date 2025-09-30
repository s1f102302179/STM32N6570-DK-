/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Basic Configuration for STM32N6570-DK
 *
 *    Copyright (C) 2025 μT-Kernel BSP2 Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _MTKBSP_TK_CONFIG_
#define _MTKBSP_TK_CONFIG_

/* Basic system configuration */
#define CNF_MAX_TSKPRI         32      /* Task Max priority */
#define CNF_TIMER_PERIOD       10      /* System timer period */

/* Maximum number of kernel objects */
#define CNF_MAX_TSKID          32      /* Task */
#define CNF_MAX_SEMID          16      /* Semaphore */

/* Device configuration */
#define DEVCNF_USE_HAL_IIC     1       /* I2C communication device */
#define DEVCNF_USE_HAL_ADC     1       /* A/D conversion device */

/* FPU support */
#define USE_FPU                1       /* Use FPU */

/* System features */
#define USE_TMONITOR           1       /* T-Monitor API */
#define USE_IMALLOC            1       /* Use dynamic memory allocation */

#endif /* _MTKBSP_TK_CONFIG_ */
