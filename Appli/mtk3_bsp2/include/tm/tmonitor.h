/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    T-Monitor Header
 *----------------------------------------------------------------------
 */

#ifndef _TM_TMONITOR_H_
#define _TM_TMONITOR_H_

#include <sys/machine.h>

/* T-Monitor function prototypes */
EXPORT int tm_putchar(int c);
EXPORT void tm_putstring(const UB *str);
EXPORT int tm_printf(const UB *format, ...);
EXPORT void tm_init(void);

#endif /* _TM_TMONITOR_H_ */
