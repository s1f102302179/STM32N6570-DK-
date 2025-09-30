/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0
 *    Device Management Definitions
 *
 *    Copyright (C) 2006-2025 by Ken Sakamura.
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef __TK_DEVICE_H__
#define __TK_DEVICE_H__

#include <tk/typedef.h>
#include <tk/errno.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Device driver interface */
typedef struct DeviceCB	DevCB;
typedef DevCB*	ID;

/* Device request */
typedef struct t_devreq {
	struct t_devreq	*next;	/* Link to next request */
	void	*exinf;		/* Extended information */
	ID	devid;		/* Device ID */
	INT	cmd:4;		/* Command */
	INT	abort:1;	/* Abort flag */
	INT	nolock:1;	/* Lock disable flag */
	INT	rsv:26;		/* Reserved */
	W	start;		/* Start data/offset */
	W	size;		/* Size */
	void	*buf;		/* Buffer */
	W	asize;		/* Result size */
	ER	error;		/* Error result */
} T_DEVREQ;

/* Device commands */
#define	TDC_READ	1	/* Read */
#define	TDC_WRITE	2	/* Write */

/* Device open mode */
#define	TD_READ		0x0001	/* Read */
#define	TD_WRITE	0x0002	/* Write */
#define	TD_UPDATE	0x0003	/* Read/Write */
#define	TD_EXCL		0x0100	/* Exclusive */
#define	TD_WEXCL	0x0200	/* Write exclusive */
#define	TD_REXCL	0x0400	/* Read exclusive */
#define	TD_NOLOCK	0x1000	/* No lock */

/* Device driver entry */
typedef ER	(*OPNFN)(ID, UINT, void *);
typedef ER	(*CLSFN)(ID, UINT, void *);
typedef ER	(*EXECFN)(T_DEVREQ *, TMO);
typedef INT	(*WAITFN)(T_DEVREQ *, INT, void *, TMO);
typedef INT	(*ABORTFN)(ID, T_DEVREQ *, void *);
typedef INT	(*EVENTFN)(INT, void *);

typedef struct ddev {
	void	*exinf;		/* Extended information */
	UB	*devnm;		/* Device name */
	UINT	drvatr;		/* Driver attributes */
	UINT	devatr;		/* Device attributes */
	INT	nsub;		/* Number of subunits */
	INT	blksz;		/* Block size (-1: variable) */
	OPNFN	openfn;		/* Open function */
	CLSFN	closefn;	/* Close function */
	EXECFN	execfn;		/* Execute function */
	WAITFN	waitfn;		/* Wait function */
	ABORTFN	abortfn;	/* Abort function */
	EVENTFN	eventfn;	/* Event function */
} T_DDEV;

/* Device registration */
typedef struct ddev	T_DDEV;
typedef struct devreq	T_DEVREQ;

/* Device attributes */
#define	TDA_OPENREQ	0x0001	/* Open/close each time */
#define	TDA_LOCKREQ	0x0002	/* Lock required */
#define	TDK_UNDEF	0x0000	/* Undefined */
#define	TDK_DISK	0x0001	/* Disk device */

/* Device management API */
IMPORT ID	tk_def_dev(CONST UB *devnm, CONST T_DDEV *ddev, void *exinf);
IMPORT ER	tk_ref_idv(ID dd);
IMPORT ID	tk_opn_dev(CONST UB *devnm, UINT omode);
IMPORT ER	tk_cls_dev(ID dd, UINT option);
IMPORT ID	tk_rea_dev(ID dd, W start, void *buf, W size, TMO tmout);
IMPORT ER	tk_srea_dev(ID dd, W start, void *buf, W size, W *asize);
IMPORT ID	tk_wri_dev(ID dd, W start, CONST void *buf, W size, TMO tmout);
IMPORT ER	tk_swri_dev(ID dd, W start, CONST void *buf, W size, W *asize);
IMPORT ID	tk_wai_dev(ID dd, ID reqid, W *asize, ER *ioer, TMO tmout);
IMPORT INT	tk_sus_dev(UINT mode);
IMPORT ID	tk_get_dev(ID devid, UB *devnm);
IMPORT ID	tk_ref_dev(CONST UB *devnm, T_RDEV *rdev);
IMPORT ID	tk_oref_dev(ID dd, T_RDEV *rdev);
IMPORT INT	tk_lst_dev(T_LDEV *ldev, INT start, INT ndev);
IMPORT INT	tk_evt_dev(ID devid, INT evttyp, void *evtinf);

/* Device reference information */
typedef struct rdev {
	void	*exinf;		/* Extended information */
	UB	*devnm;		/* Device name */
	UINT	drvatr;		/* Driver attributes */
	UINT	devatr;		/* Device attributes */
	INT	nsub;		/* Number of subunits */
	INT	blksz;		/* Block size */
} T_RDEV;

/* Device list */
typedef struct ldev {
	void	*exinf;		/* Extended information */
	UB	*devnm;		/* Device name */
	UINT	drvatr;		/* Driver attributes */
	UINT	devatr;		/* Device attributes */
	INT	nsub;		/* Number of subunits */
	INT	blksz;		/* Block size */
} T_LDEV;

#ifdef __cplusplus
}
#endif

#endif /* __TK_DEVICE_H__ */
