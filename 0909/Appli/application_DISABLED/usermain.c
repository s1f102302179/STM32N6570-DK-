/*
 * usermain.c - SINGLE usermain implementation
 * STM32N6570-DK Wildlife Detection System
 */

#include <tk/tkernel.h>
#include "stm32n6xx_hal.h"
#include <stdio.h>

/* SINGLE usermain function - no duplicates */
EXPORT void usermain(INT stacd, void *exinf)
{
    printf("[USERMAIN] STM32N6570-DK Wildlife AI System Online\r\n");
    
    /* Simple LED blink for verification */
    for(int i = 0; i < 5; i++) {
        if (GPIOO != NULL) {
            GPIOO->ODR ^= GPIO_PIN_1;  /* Toggle LED */
        }
        for(volatile int delay = 0; delay < 100000; delay++);
    }
    
    printf("[USERMAIN] System initialization complete\r\n");
    
    /* Unused parameters */
    (void)stacd;
    (void)exinf;
}
