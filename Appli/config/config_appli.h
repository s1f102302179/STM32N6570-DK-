/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Application Configuration for STM32N6570-DK
 *
 *    Copyright (C) 2025 by Project HQ
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _CONFIG_APPLI_H_
#define _CONFIG_APPLI_H_

/* μT-Kernel Configuration */
#define CNF_MAX_TSKPRI         32      /* Maximum task priority */
#define CNF_TIMER_PERIOD       10      /* System timer period (ms) */

/* Maximum number of kernel objects */
#define CNF_MAX_TSKID          32      /* Tasks */
#define CNF_MAX_SEMID          16      /* Semaphores */
#define CNF_MAX_MBXID          8       /* Mailboxes */
#define CNF_MAX_MBFID          8       /* Message buffers */
#define CNF_MAX_PORID          4       /* Rendezvous ports */
#define CNF_MAX_MTXID          8       /* Mutexes */
#define CNF_MAX_MPLID          4       /* Memory pools */
#define CNF_MAX_MPFID          8       /* Fixed memory pools */
#define CNF_MAX_CYCID          4       /* Cyclic handlers */
#define CNF_MAX_ALMID          8       /* Alarms */
#define CNF_MAX_DEVID          16      /* Devices */

/* System configuration */
#define CFG_TASKHOOK           0       /* Task hook functions */
#define CFG_SHUTDOWNHOOK       0       /* Shutdown hook function */
#define CFG_OBJECT_NAME        1       /* Object name support */

/* Memory configuration */
#define CFG_USERBUF_SIZE       (4*1024)  /* User buffer size */

/* Device configuration */
#define DEVCNF_USE_HAL_IIC     1       /* I2C communication device */
#define DEVCNF_USE_HAL_ADC     1       /* A/D conversion device */

/* System features */
#define USE_TMONITOR           1       /* T-Monitor API */
#define USE_IMALLOC            1       /* Dynamic memory allocation */
#define USE_FPU                1       /* FPU support */
#define ALWAYS_FPU_ATR         1       /* Always set TA_FPU attribute */

/* Standard C library */
#define USE_STDINC_STDDEF      1       /* Use <stddef.h> */
#define USE_STDINC_STDINT      1       /* Use <stdint.h> */

#endif /* _CONFIG_APPLI_H_ */
