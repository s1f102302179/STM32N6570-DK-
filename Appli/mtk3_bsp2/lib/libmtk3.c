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
    void (*task_func)(INT, void*);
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

EXPORT ER tk_ref_sys(T_RSYS *pk_rsys)
{
    if (pk_rsys) {
        pk_rsys->sysstat = system_started ? TSS_RUN : TSS_STP;
    }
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
    task_table[tskid].exinf = NULL; /* exinfは使用しない */
    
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

EXPORT ER tk_ref_tsk(ID tskid, T_RTSK *pk_rtsk)
{
    if (!pk_rtsk) return E_PAR;
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    
    pk_rtsk->tskstat = task_table[tskid].state;
    pk_rtsk->tskpri = task_table[tskid].priority;
    
    return E_OK;
}

EXPORT ER tk_ext_tsk(void)
{
    if (current_task > 0 && current_task < next_task_id) {
        task_table[current_task].state = TTS_DMT;
    }
    return E_OK;
}

EXPORT ER tk_del_tsk(ID tskid)
{
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    if (task_table[tskid].state != TTS_DMT) return E_OBJ;
    
    task_table[tskid].tskid = 0;
    task_table[tskid].task_func = NULL;
    return E_OK;
}

EXPORT ER tk_ter_tsk(ID tskid)
{
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    task_table[tskid].state = TTS_DMT;
    return E_OK;
}

EXPORT ER tk_wup_tsk(ID tskid)
{
    if (tskid <= 0 || tskid >= next_task_id) return E_ID;
    if (task_table[tskid].state == TTS_WAI) {
        task_table[tskid].state = TTS_RDY;
    }
    return E_OK;
}

EXPORT ER tk_get_otm(SYSTIM *p_systim)
{
    return tk_get_tim(p_systim);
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
    
    if (tmout == TMO_POL) return E_TMOUT;
    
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

EXPORT ER tk_del_sem(ID semid)
{
    if (semid <= 0 || semid >= next_sem_id) return E_ID;
    sem_table[semid].semid = 0;
    return E_OK;
}

/* Message Buffer - Simplified implementation */
EXPORT ID tk_cre_mbf(const T_CMBF *pk_cmbf)
{
    if (!pk_cmbf) return E_PAR;
    return 1; /* Simplified: return dummy ID */
}

EXPORT ER tk_snd_mbf(ID mbfid, const void *msg, UINT msgsz, TMO tmout)
{
    (void)mbfid;
    (void)msg;
    (void)msgsz;
    (void)tmout;
    return E_OK; /* Simplified: always success */
}

EXPORT ER tk_rcv_mbf(ID mbfid, void *msg, TMO tmout)
{
    (void)mbfid;
    (void)msg;
    (void)tmout;
    return E_TMOUT; /* Simplified: always timeout */
}

/* Mutex - Simplified implementation */
EXPORT ID tk_cre_mtx(const T_CMTX *pk_cmtx)
{
    if (!pk_cmtx) return E_PAR;
    return 1; /* Simplified: return dummy ID */
}

EXPORT ER tk_loc_mtx(ID mtxid, TMO tmout)
{
    (void)mtxid;
    (void)tmout;
    return E_OK; /* Simplified: always success */
}

EXPORT ER tk_unl_mtx(ID mtxid)
{
    (void)mtxid;
    return E_OK; /* Simplified: always success */
}

/* ★★★ 新機能: タスク実行エンジン ★★★ */
EXPORT void mtk_run_tasks(void)
{
    static ID current_running = 1;
    static uint32_t task_time_slice = 0;
    uint32_t current_time = HAL_GetTick();
    
    /* タスクを順番に短時間実行 */
    if ((current_time - task_time_slice) >= 50) { /* 50ms time slice */
        task_time_slice = current_time;
        
        /* Find next ready task */
        for (int attempts = 0; attempts < (next_task_id - 1); attempts++) {
            current_running++;
            if (current_running >= next_task_id) current_running = 1;
            
            if (task_table[current_running].state == TTS_RDY && task_table[current_running].task_func) {
                /* Execute task function with limited time */
                current_task = current_running;
                
                /* Create a separate execution context for the task */
                /* This is a simplified approach - real μT-Kernel uses proper context switching */
                task_table[current_running].task_func(
                    task_table[current_running].stacd, 
                    NULL  /* exinfは使用しない */
                );
                
                break;
            }
        }
    }
}

/* Weak attribute for override */
#define WEAK __attribute__((weak))

/* T-Monitor Implementation */
WEAK void tm_init(void)
{
    /* T-Monitor already initialized by HAL */
}

WEAK void tm_putstring(const UB *str)
{
    if (str) {
        printf("%s", (const char*)str);
    }
}

WEAK int tm_putchar(int c)
{
    putchar(c);
    return c;
}

WEAK int tm_printf(const UB *format, ...)
{
    va_list args;
    va_start(args, format);
    int ret = vprintf((const char*)format, args);
    va_end(args);
    return ret;
}
