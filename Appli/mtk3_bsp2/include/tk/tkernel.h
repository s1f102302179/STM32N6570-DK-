/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    T-Kernel Main Header
 *----------------------------------------------------------------------
 */

#ifndef _TK_TKERNEL_H_
#define _TK_TKERNEL_H_

#include <sys/machine.h>

/* Task states */
#define TTS_RUN         0x0001  /* RUNNING */
#define TTS_RDY         0x0002  /* READY */
#define TTS_WAI         0x0004  /* WAITING */
#define TTS_SUS         0x0008  /* SUSPENDED */
#define TTS_WAS         0x000C  /* WAITING-SUSPENDED */
#define TTS_DMT         0x0010  /* DORMANT */
#define TTS_NODISWAI    0x0080  /* Wait disabled */

/* System states */
#define TSS_TSK         0       /* During task execution */
#define TSS_DDSP        1       /* During dispatch disable */
#define TSS_DINT        2       /* During interrupt disable */
#define TSS_INDP        4       /* During task independent */
#define TSS_QTSK        8       /* During quasi-task execution */
#define TSS_RUN         0x00    /* RUNNING */
#define TSS_STP         0x01    /* STOPPED */

/* Task attributes */
#define TA_HLNG         0x00000001  /* High-level language */
#define TA_ASM          0x00000000  /* Assembly language */
#define TA_TFIFO        0x00000000  /* FIFO */
#define TA_TPRI         0x00000001  /* Priority order */
#define TA_USERBUF      0x00000020  /* User buffer */
#define TA_DSNAME       0x00000040  /* DS object name */
#define TA_RNG0         0x00000000  /* Protection level 0 */
#define TA_RNG1         0x00000100  /* Protection level 1 */
#define TA_RNG2         0x00000200  /* Protection level 2 */
#define TA_RNG3         0x00000300  /* Protection level 3 */

/* Task creation information */
typedef struct t_ctsk {
    ATR         tskatr;         /* Task attributes */
    void        (*task)(INT, void*); /* Task start address */
    PRI         itskpri;        /* Initial task priority */
    UINT        stksz;          /* Stack size */
    void        *bufptr;        /* User buffer (optional) */
    void        *exinf;         /* Extended information (optional) */
} T_CTSK;

/* Task reference information */
typedef struct t_rtsk {
    UW          tskstat;        /* Task state */
    PRI         tskpri;         /* Current priority */
} T_RTSK;

/* Semaphore creation information */
typedef struct t_csem {
    ATR         sematr;         /* Semaphore attributes */
    INT         isemcnt;        /* Initial semaphore count */
    INT         maxsem;         /* Maximum semaphore count */
} T_CSEM;

/* Message buffer creation information */
typedef struct t_cmbf {
    ATR         mbfatr;         /* Message buffer attributes */
    UINT        bufsz;          /* Buffer size */
    UINT        maxmsz;         /* Maximum message size */
} T_CMBF;

/* Mutex creation information */
typedef struct t_cmtx {
    ATR         mtxatr;         /* Mutex attributes */
    PRI         ceilpri;        /* Ceiling priority */
} T_CMTX;

/* System reference information */
typedef struct t_rsys {
    UW          sysstat;        /* System state */
} T_RSYS;

/* Function prototypes */
/* System management */
EXPORT ER tk_sta_sys(void);
EXPORT ER tk_ext_sys(void);
EXPORT ER tk_ref_sys(T_RSYS *pk_rsys);

/* Task management */
EXPORT ID tk_cre_tsk(const T_CTSK *pk_ctsk);
EXPORT ER tk_sta_tsk(ID tskid, INT stacd);
EXPORT ER tk_ext_tsk(void);
EXPORT ER tk_del_tsk(ID tskid);
EXPORT ER tk_ter_tsk(ID tskid);
EXPORT ER tk_dly_tsk(RELTIM dlytim);
EXPORT ER tk_slp_tsk(TMO tmout);
EXPORT ER tk_wup_tsk(ID tskid);
EXPORT ER tk_ref_tsk(ID tskid, T_RTSK *pk_rtsk);
EXPORT ID tk_get_tid(void);

/* Time management */
EXPORT ER tk_get_tim(SYSTIM *p_systim);
EXPORT ER tk_get_otm(SYSTIM *p_systim);
EXPORT ER tk_set_tim(const SYSTIM *p_systim);

/* Semaphore */
EXPORT ID tk_cre_sem(const T_CSEM *pk_csem);
EXPORT ER tk_del_sem(ID semid);
EXPORT ER tk_sig_sem(ID semid, INT cnt);
EXPORT ER tk_wai_sem(ID semid, INT cnt, TMO tmout);

/* Message buffer */
EXPORT ID tk_cre_mbf(const T_CMBF *pk_cmbf);
EXPORT ER tk_snd_mbf(ID mbfid, const void *msg, UINT msgsz, TMO tmout);
EXPORT ER tk_rcv_mbf(ID mbfid, void *msg, TMO tmout);

/* Mutex */
EXPORT ID tk_cre_mtx(const T_CMTX *pk_cmtx);
EXPORT ER tk_loc_mtx(ID mtxid, TMO tmout);
EXPORT ER tk_unl_mtx(ID mtxid);

/* Extended functions */
EXPORT void mtk_run_tasks(void);

#endif /* _TK_TKERNEL_H_ */
