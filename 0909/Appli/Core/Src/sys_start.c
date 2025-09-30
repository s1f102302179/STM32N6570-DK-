/*
 * sys_start.c - Minimal System Start (No usermain)
 * All conflicting functions removed
 */

#include <tk/tkernel.h>
#include "stm32n6xx_hal.h"

/* External usermain declaration - implemented in application/ */
extern void usermain(INT stacd, void *exinf);

/* Minimal system initialization - no conflicting functions */
void SystemInit_Minimal(void) {
    /* Basic system setup only */
}
