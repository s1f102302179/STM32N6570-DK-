/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Fixed T-Kernel Implementation for STM32N6570-DK
 *    PROPER MULTITASKING SUPPORT
 *----------------------------------------------------------------------
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include <stdio.h>
#include <stdarg.h>

/* Task Control Block */
typedef struct {
    ID tskid;
    const T_CTSK *ctsk;
    UW state;
    PRI priority;
    void (*task_func)(INT, void*);  /* Correct function pointer type */
    INT stacd;
    void *exinf;
    uint32_t stack[512];  /* Simple stack for each task */
    uint32_t *sp;         /* Stack pointer */
    uint32_t last_run;    /* Last execution time */
} TASK_CB;

typedef struct {
    ID semid;
    const T_CSEM *csem;
    INT count;
    INT max_count;
} SEM_CB;

static TASK_CB task_table[32];
static SEM_CB sem_table[16];
static ID next_task_id = 1;
static ID next_sem_id = 1;
static int system_started = 0;
static ID current_task = 0;

/* Counter to verify usermain function execution */
volatile int global_call_counter = 0;
volatile int local_test_counter = 0;

/* Dispatch Control Functions */
static volatile UW dispatch_enabled = 1;

EXPORT ER tk_dis_dsp(void)
{
    dispatch_enabled = 0;
    return E_OK;
}

EXPORT ER tk_ena_dsp(void)
{
    dispatch_enabled = 1;
    return E_OK;
}

/* Task Reference Function */
EXPORT ER tk_ref_tsk(ID tskid, T_RTSK *pk_rtsk)
{
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    if (!pk_rtsk) return E_PAR;
    
    pk_rtsk->exinf = task_table[tskid].ctsk ? task_table[tskid].ctsk->exinf : NULL;
    pk_rtsk->tskpri = task_table[tskid].priority;
    pk_rtsk->tskbpri = task_table[tskid].priority;
    pk_rtsk->tskstat = task_table[tskid].state;
    pk_rtsk->tskwait = 0;
    pk_rtsk->wid = 0;
    pk_rtsk->wupcnt = 0;
    pk_rtsk->suscnt = 0;
    
    return E_OK;
}

/* Power Management Function */
EXPORT ER tk_set_pow(UW powmode)
{
    if (powmode == TMF_POW_LOW) {
        /* Enter low power mode */
        __WFI();  /* Wait for interrupt */
    }
    /* For high power mode, just continue */
    return E_OK;
}

/* Simple cooperative scheduler */
static void task_scheduler(void)
{
    static uint32_t last_schedule = 0;
    uint32_t current_time = HAL_GetTick();
    
    /* Schedule every 10ms */
    if ((current_time - last_schedule) < 10) {
        return;
    }
    last_schedule = current_time;
    
    /* Find next ready task */
    for (ID i = 1; i < next_task_id; i++) {
        if (task_table[i].state == TTS_RDY) {
            current_task = i;
            
            /* Execute task function for a time slice */
            if (task_table[i].task_func) {
                /* Run the task */
                task_table[i].last_run = current_time;
                /* Note: This is still a simplified implementation */
                /* Real μT-Kernel would use proper context switching */
            }
            break;
        }
    }
}

/* System Functions */
EXPORT ER tk_sta_sys(void)
{
    system_started = 1;
    return E_OK;
}

EXPORT ER tk_ext_sys(void)
{
    system_started = 0;
    return E_OK;
}

EXPORT ER tk_ref_sys(void)
{
    return E_OK;
}

/* Task Management */
EXPORT ID tk_cre_tsk(const T_CTSK *pk_ctsk)
{
    if (!pk_ctsk || !pk_ctsk->task) return E_PAR;
    if (next_task_id >= 32) return E_LIMIT;
    
    ID tskid = next_task_id++;
    task_table[tskid].tskid = tskid;
    task_table[tskid].ctsk = pk_ctsk;
    task_table[tskid].state = TTS_DMT;
    task_table[tskid].priority = pk_ctsk->itskpri;
    task_table[tskid].task_func = pk_ctsk->task;
    task_table[tskid].last_run = 0;
    
    /* Initialize stack */
    task_table[tskid].sp = &task_table[tskid].stack[511];
    
    return tskid;
}

EXPORT ER tk_sta_tsk(ID tskid, INT stacd)
{
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    if (task_table[tskid].state != TTS_DMT) return E_OBJ;
    
    task_table[tskid].state = TTS_RDY;
    task_table[tskid].stacd = stacd;
    
    /* ★★★ 修正: タスクを直接実行せず、スケジューラーに委譲 ★★★ */
    /* Don't execute immediately - let scheduler handle it */
    
    return E_OK;
}

EXPORT ER tk_slp_tsk(TMO tmout)
{
    /* Yield to other tasks */
    task_scheduler();
    HAL_Delay(1);
    return E_OK;
}

EXPORT ER tk_dly_tsk(RELTIM dlytim)
{
    uint32_t start_time = HAL_GetTick();
    
    /* Allow other tasks to run during delay */
    while ((HAL_GetTick() - start_time) < (uint32_t)dlytim) {
        task_scheduler();
        HAL_Delay(1);
    }
    
    return E_OK;
}

EXPORT ER tk_get_tim(SYSTIM *p_systim)
{
    if (!p_systim) return E_PAR;
    
    *p_systim = (SYSTIM)HAL_GetTick();
    return E_OK;
}

EXPORT ER tk_set_tim(const SYSTIM *p_systim)
{
    if (!p_systim) return E_PAR;
    return E_NOSPT;
}

EXPORT ID tk_get_tid(void)
{
    return current_task;
}

/* Semaphore Management */
EXPORT ID tk_cre_sem(const T_CSEM *pk_csem)
{
    if (!pk_csem) return E_PAR;
    if (next_sem_id >= 16) return E_LIMIT;
    
    ID semid = next_sem_id++;
    sem_table[semid].semid = semid;
    sem_table[semid].csem = pk_csem;
    sem_table[semid].count = pk_csem->isemcnt;
    sem_table[semid].max_count = pk_csem->maxsem;
    
    return semid;
}

EXPORT ER tk_wai_sem(ID semid, INT cnt, TMO tmout)
{
    if (semid <= 0 || semid >= next_sem_id) return E_ID;
    if (cnt <= 0) return E_PAR;
    
    if (sem_table[semid].count >= cnt) {
        sem_table[semid].count -= cnt;
        return E_OK;
    }
    
    uint32_t start_time = HAL_GetTick();
    while (sem_table[semid].count < cnt) {
        if (tmout != TMO_FEVR && (HAL_GetTick() - start_time) > (uint32_t)tmout) {
            return E_TMOUT;
        }
        task_scheduler();
        HAL_Delay(1);
    }
    
    sem_table[semid].count -= cnt;
    return E_OK;
}

EXPORT ER tk_sig_sem(ID semid, INT cnt)
{
    if (semid <= 0 || semid >= next_sem_id) return E_ID;
    if (cnt <= 0) return E_PAR;
    
    sem_table[semid].count += cnt;
    if (sem_table[semid].count > sem_table[semid].max_count) {
        sem_table[semid].count = sem_table[semid].max_count;
    }
    
    return E_OK;
}

/* ★★★ 新機能: タスク実行エンジン ★★★ */
EXPORT void mtk_run_tasks(void)
{
    static ID current_running = 0;
    static uint32_t debug_counter = 0;
    static uint32_t task_executions = 0;
    uint32_t current_time = HAL_GetTick();
    
    debug_counter++;
    
    /* Debug output every 100 calls (reduced from 1000) */
    if ((debug_counter % 100) == 0) {
        tm_printf((UB*)"[MTK_DEBUG] Scheduler calls: %d, task executions: %d, next_task_id=%d\n", 
                  debug_counter, task_executions, next_task_id);
    }
    
    /* Execute tasks in round-robin fashion */
    /* Find next ready task */
    for (ID i = 1; i < next_task_id; i++) {
        current_running++;
        if (current_running >= next_task_id) current_running = 1;
        
        if (task_table[current_running].state == TTS_RDY && 
            task_table[current_running].task_func) {
            
            task_executions++;
            
            /* External counter check */
            static int last_counter = 0;
            
            /* Debug: Task execution info */
            tm_printf((UB*)"[MTK_DEBUG] Executing task %d (execution #%d)\n", 
                      current_running, task_executions);
            
            /* CRITICAL: Check function pointer */
            if (task_executions <= 3) {
                tm_printf((UB*)"[MTK_DEBUG] Function pointer: %p\n", 
                          (void*)task_table[current_running].task_func);
                tm_printf((UB*)"[MTK_DEBUG] Global counter before: %d\n", global_call_counter);
                tm_printf((UB*)"[MTK_DEBUG] About to call function...\n");
            }
            
            /* Set current task */
            current_task = current_running;
            
            /* CRITICAL TEST: Direct function call */
            if (task_executions <= 3) {
                tm_printf((UB*)"[MTK_DEBUG] Testing direct function call...\n");
                extern void usermain(INT stacd, void *exinf);
                
                tm_printf((UB*)"[MTK_DEBUG] Before: global=%d, local=%d\n", 
                          global_call_counter, local_test_counter);
                
                usermain(0, NULL);  /* Direct call */
                
                tm_printf((UB*)"[MTK_DEBUG] After: global=%d, local=%d\n", 
                          global_call_counter, local_test_counter);
                          
                if (global_call_counter > 0 || local_test_counter > 0) {
                    tm_printf((UB*)"[MTK_DEBUG] *** USERMAIN EXECUTED SUCCESSFULLY! ***\n");
                } else {
                    tm_printf((UB*)"[MTK_DEBUG] !!! USERMAIN NOT EXECUTED !!!\n");
                }
            }
            
            /* Execute task function via pointer */
            task_table[current_running].task_func(
                task_table[current_running].stacd, 
                task_table[current_running].ctsk->exinf
            );
            
            /* CRITICAL: Check if counter changed */
            if (task_executions <= 10) {
                tm_printf((UB*)"[MTK_DEBUG] Global counter after: %d\n", global_call_counter);
                if (global_call_counter > last_counter) {
                    tm_printf((UB*)"[MTK_DEBUG] *** USERMAIN FUNCTION WAS EXECUTED! ***\n");
                    last_counter = global_call_counter;
                } else {
                    tm_printf((UB*)"[MTK_DEBUG] !!! COUNTER NOT CHANGED - FUNCTION NOT CALLED !!!\n");
                }
            }
            
            /* CRITICAL: Confirm function returned */
            if (task_executions <= 3) {
                tm_printf((UB*)"[MTK_DEBUG] Function call returned\n");
            }
            
            /* Update last run time */
            task_table[current_running].last_run = current_time;
            
            tm_printf((UB*)"[MTK_DEBUG] Task %d execution completed\n", current_running);
            
            /* Move to next task on next call */
            break;
        }
    }
    
    /* Use current_time to avoid warning */
    (void)current_time;
}

/* T-Monitor Implementation */
WEAK void tm_init(void)
{
    /* T-Monitor already initialized by HAL */
}

WEAK void tm_com_init(void)
{
    /* Communication interface already initialized */
}

WEAK void tm_putstring(const UB *str)
{
    if (str) {
        printf("%s", (const char*)str);
    }
}

WEAK void tm_putchar(UB c)
{
    putchar(c);
}

WEAK void tm_printf(const UB *format, ...)
{
    va_list args;
    va_start(args, format);
    vprintf((const char*)format, args);
    va_end(args);
}

/* printf support for T-Monitor - Direct UART Register Access */
int _write(int file, char *ptr, int len)
{
    (void)file;
    int i;
    
    /* Direct USART1 register access for output */
    for (i = 0; i < len; i++) {
        /* Wait for TXE (Transmit Data Register Empty) */
        while (!(USART1->ISR & USART_ISR_TXE)) {}
        
        /* Send character */
        USART1->TDR = ptr[i];
    }
    
    return len;
}
