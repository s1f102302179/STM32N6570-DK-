/*
 * boot_mode.h
 * Boot Mode Detection for STM32N6570-DK
 * Automatically adjusts camera initialization based on BOOT pin settings
 */

#ifndef BOOT_MODE_H
#define BOOT_MODE_H

#include "stm32n6xx_hal.h"

/* Boot mode detection */
typedef enum {
    BOOT_MODE_FLASH = 0,      /* BOOT0=L, BOOT1=L - Normal flash boot */
    BOOT_MODE_SRAM = 1,       /* BOOT0=H, BOOT1=L - SRAM boot */
    BOOT_MODE_SYSTEM = 2,     /* BOOT0=L, BOOT1=H - System memory */
    BOOT_MODE_DEBUG = 3       /* BOOT0=H, BOOT1=H - Debug mode */
} boot_mode_t;

/**
 * Get current boot mode based on debugger detection
 */
static inline boot_mode_t get_boot_mode(void)
{
    /* Detect debug mode by checking if debugger is attached */
    if (CoreDebug->DHCSR & CoreDebug_DHCSR_C_DEBUGEN_Msk) {
        return BOOT_MODE_DEBUG;
    }
    
    return BOOT_MODE_FLASH;
}

/**
 * Get recommended delay multiplier for current boot mode
 */
static inline uint32_t get_boot_mode_delay_multiplier(void)
{
    boot_mode_t mode = get_boot_mode();
    
    switch(mode) {
        case BOOT_MODE_DEBUG:
            return 3;  /* 3x delays in debug mode */
        case BOOT_MODE_SRAM:
            return 2;  /* 2x delays in SRAM mode */
        default:
            return 1;  /* Normal delays */
    }
}

/**
 * Adjusted delay based on boot mode
 */
static inline void boot_mode_delay(uint32_t base_delay_ms)
{
    HAL_Delay(base_delay_ms * get_boot_mode_delay_multiplier());
}

#endif /* BOOT_MODE_H */
