/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    T-Monitor Interface
 *
 *    Copyright (C) 2025 μT-Kernel BSP2 Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _TM_TMONITOR_H_
#define _TM_TMONITOR_H_

#include <tk/tkernel.h>

/* T-Monitor Function Prototypes */
IMPORT void tm_init(void);
IMPORT void tm_com_init(void);
IMPORT void tm_putstring(const UB *str);
IMPORT void tm_putchar(UB c);
IMPORT void tm_printf(const UB *format, ...);

/* Weak Function Declarations for HAL Integration */
__attribute__((weak)) void tm_putstring(const UB *str);
__attribute__((weak)) void tm_putchar(UB c);
__attribute__((weak)) void tm_printf(const UB *format, ...);
__attribute__((weak)) void tm_com_init(void);

#endif /* _TM_TMONITOR_H_ */
