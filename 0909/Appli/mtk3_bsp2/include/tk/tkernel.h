/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    T-Kernel System Call Interface
 *
 *    Copyright (C) 2025 μT-Kernel BSP2 Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _TK_TKERNEL_H_
#define _TK_TKERNEL_H_

#include <sys/machine.h>

/* Basic Types - use machine.h definitions */
/* B, UB, H, UH, W, UW are already defined in machine.h */

typedef W  ID;                   /* Object ID */
typedef W  ER;                   /* Error code */
typedef UW ATR;                  /* Attribute */
typedef W  PRI;                  /* Priority */
typedef W  TMO;                  /* Timeout */
typedef UW RELTIM;               /* Relative time */
typedef UD SYSTIM;               /* System time (64-bit) */

/* System Call Error Codes */
#define E_OK          (0)        /* Normal completion */
#define E_SYS         (-5)       /* System error */
#define E_NOSPT       (-9)       /* Unsupported function */
#define E_RSFN        (-10)      /* Reserved function code */
#define E_RSATR       (-11)      /* Reserved attribute */
#define E_PAR         (-17)      /* Parameter error */
#define E_ID          (-18)      /* Invalid ID number */
#define E_CTX         (-25)      /* Context error */
#define E_MACV        (-26)      /* Memory access violation */
#define E_OACV        (-27)      /* Object access violation */
#define E_ILUSE       (-28)      /* Illegal service call use */
#define E_NOMEM       (-33)      /* Insufficient memory */
#define E_LIMIT       (-34)      /* Exceed system limits */
#define E_OBJ         (-41)      /* Object state error */
#define E_NOEXS       (-42)      /* Non-existent object */
#define E_QOVR        (-43)      /* Queue overflow */
#define E_RLWAI       (-49)      /* Forced release from waiting */
#define E_TMOUT       (-50)      /* Polling failure or timeout */
#define E_DLT         (-51)      /* Object being deleted */
#define E_DISWAI      (-52)      /* Release from waiting disabled */

/* Timeout Values */
#define TMO_POL       (0)        /* Polling */
#define TMO_FEVR      (-1)       /* Wait forever */

/* Task Attributes */
#define TA_HLNG       (0x00000001)  /* High-level language task */
#define TA_RNG0       (0x00000000)  /* Ring 0 (privileged) */
#define TA_RNG1       (0x00000100)  /* Ring 1 */
#define TA_RNG2       (0x00000200)  /* Ring 2 */
#define TA_RNG3       (0x00000300)  /* Ring 3 (user) */
#define TA_FPU        (0x00001000)  /* Use FPU */

/* Semaphore Attributes */
#define TA_TFIFO      (0x00000000)  /* Wait queue is FIFO */
#define TA_TPRI       (0x00000001)  /* Wait queue is priority order */

/* Task States */
#define TTS_RUN       (0x00000001)  /* RUN state */
#define TTS_RDY       (0x00000002)  /* READY state */
#define TTS_WAI       (0x00000004)  /* WAIT state */
#define TTS_SUS       (0x00000008)  /* SUSPEND state */
#define TTS_WAS       (0x0000000C)  /* WAIT-SUSPEND state */
#define TTS_DMT       (0x00000010)  /* DORMANT state */

/* Task Information */
typedef struct {
    void    *exinf;              /* Extended information */
    PRI     tskpri;              /* Task priority */
    PRI     tskbpri;             /* Task base priority */
    UW      tskstat;             /* Task state */
    UW      tskwait;             /* Wait factor */
    ID      wid;                 /* Wait object ID */
    INT     wupcnt;              /* Wakeup request count */
    INT     suscnt;              /* Suspend request count */
} T_RTSK;

/* Task Creation Information */
typedef struct {
    void    *exinf;              /* Extended information */
    ATR     tskatr;              /* Task attribute */
    void    (*task)(INT stacd, void *exinf);  /* Task start address */
    PRI     itskpri;             /* Initial task priority */
    size_t  stksz;               /* Stack size */
    void    *bufptr;             /* Stack buffer pointer */
} T_CTSK;

/* Semaphore Information */
typedef struct {
    void    *exinf;              /* Extended information */
    ATR     sematr;              /* Semaphore attribute */
    INT     isemcnt;             /* Initial semaphore count */
    INT     maxsem;              /* Maximum semaphore count */
} T_CSEM;

/* System Call Prototypes */
IMPORT ER tk_sta_sys(void);
IMPORT ER tk_ext_sys(void);
IMPORT ER tk_ref_sys(void);

IMPORT ID tk_cre_tsk(const T_CTSK *pk_ctsk);
IMPORT ER tk_del_tsk(ID tskid);
IMPORT ER tk_sta_tsk(ID tskid, INT stacd);
IMPORT ER tk_ext_tsk(void);
IMPORT ER tk_exd_tsk(void);
IMPORT ER tk_ter_tsk(ID tskid);
IMPORT ER tk_dis_dsp(void);
IMPORT ER tk_ena_dsp(void);
IMPORT ER tk_chg_pri(ID tskid, PRI tskpri);
IMPORT ER tk_rot_rdq(PRI tskpri);
IMPORT ER tk_rel_wai(ID tskid);
IMPORT ID tk_get_tid(void);
IMPORT ER tk_ref_tsk(ID tskid, T_RTSK *pk_rtsk);
IMPORT ER tk_sus_tsk(ID tskid);
IMPORT ER tk_rsm_tsk(ID tskid);
IMPORT ER tk_frsm_tsk(ID tskid);
IMPORT ER tk_slp_tsk(TMO tmout);
IMPORT ER tk_wup_tsk(ID tskid);
IMPORT ER tk_can_wup(ID tskid);

IMPORT ID tk_cre_sem(const T_CSEM *pk_csem);
IMPORT ER tk_del_sem(ID semid);
IMPORT ER tk_sig_sem(ID semid, INT cnt);
IMPORT ER tk_wai_sem(ID semid, INT cnt, TMO tmout);

IMPORT ER tk_dly_tsk(RELTIM dlytim);
IMPORT ER tk_get_tim(SYSTIM *p_systim);
IMPORT ER tk_set_tim(const SYSTIM *p_systim);

/* Power Management */
#define TMF_POW_LOW   (0x00000001)  /* Low power mode */
#define TMF_POW_HIGH  (0x00000002)  /* High power mode */

IMPORT ER tk_set_pow(UW powmode);

/* Macro Functions */
#define tk_acre_tsk(pk_ctsk)     tk_cre_tsk(pk_ctsk)
#define tk_acre_sem(pk_csem)     tk_cre_sem(pk_csem)

#endif /* _TK_TKERNEL_H_ */
