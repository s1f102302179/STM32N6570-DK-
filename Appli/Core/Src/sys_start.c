/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    μT-Kernel System Startup for Wildlife Tracker
 *    STM32N6570-DK用の起動コード
 *----------------------------------------------------------------------
 */

#include <sys/machine.h>
#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include "main.h"

/* μT-Kernel startup function */
EXPORT void knl_start_mtkernel(void);

/* Device initialization function - defined in devinit.c */
extern ER knl_start_device(void);

/* External user main function */
EXPORT INT usermain(void);

/* External HAL handles */
extern UART_HandleTypeDef huart1;
extern TIM_HandleTypeDef htim1;

/*
 * T-Monitor出力関数（printfを使用）
 */
int tm_putchar(int c)
{
    /* Use printf for output - UART is already initialized in main.c */
    putchar(c);
    return c;
}

void tm_putstring(const UB *str)
{
    printf("%s", (const char*)str);
}

int tm_printf(const UB *format, ...)
{
    char buffer[256];
    va_list args;
    va_start(args, format);
    int len = vsnprintf(buffer, sizeof(buffer), (const char*)format, args);
    va_end(args);
    
    printf("%s", buffer);
    return len;
}

/*
 * T-Monitor initialization
 */
void tm_init(void)
{
    /* T-Monitor is already initialized by HAL_Init() */
    tm_putstring((UB*)"\r\nT-Monitor initialized\r\n");
}

/*
 * μT-Kernel system startup
 * STM32N6570-DK Wildlife Tracker用
 */
EXPORT void knl_start_mtkernel(void)
{
    tm_putstring((UB*)"\r\n");
    tm_putstring((UB*)"================================================\r\n");
    tm_putstring((UB*)" μT-Kernel 3.0 BSP2 Starting...\r\n");
    tm_putstring((UB*)" Wildlife Tracker System\r\n");
    tm_putstring((UB*)" STM32N6570-DK Discovery Kit\r\n");
    tm_putstring((UB*)"================================================\r\n");

    /* Initialize T-Monitor */
    tm_init();
    
    /* μT-Kernel system initialization */
    tm_putstring((UB*)"[INIT] Starting μT-Kernel system...\r\n");
    if (tk_sta_sys() != E_OK) {
        tm_putstring((UB*)"[ERROR] μT-Kernel system startup failed\r\n");
        goto error_exit;
    }
    tm_putstring((UB*)"[OK] μT-Kernel system started successfully\r\n");

    /* Device initialization */
    tm_putstring((UB*)"[INIT] Initializing devices...\r\n");
    if (knl_start_device() != E_OK) {
        tm_putstring((UB*)"[ERROR] Device initialization failed\r\n");
        goto error_exit;
    }
    tm_putstring((UB*)"[OK] Device initialization completed\r\n");

    /* Start user application */
    tm_putstring((UB*)"[INIT] Starting user application...\r\n");
    tm_putstring((UB*)"================================================\r\n\r\n");
    
    if (usermain() != 0) {
        tm_putstring((UB*)"[ERROR] User application failed\r\n");
        goto error_exit;
    }

    /* μT-Kernel shutdown (should not reach here) */
    tm_putstring((UB*)"[INFO] μT-Kernel shutdown initiated\r\n");
    tk_ext_sys();
    return;

error_exit:
    tm_putstring((UB*)"[FATAL] System halted\r\n");
    while(1) {
        HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_10);  /* Red LED flash */
        HAL_Delay(100);
    }
}

/* knl_start_device is defined in devinit.c */
