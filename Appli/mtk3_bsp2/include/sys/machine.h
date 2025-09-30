/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Machine Configuration Header
 *----------------------------------------------------------------------
 */

#ifndef _SYS_MACHINE_H_
#define _SYS_MACHINE_H_

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdarg.h>

/* Basic type definitions */
typedef signed char         B;
typedef unsigned char       UB;
typedef signed short        H;
typedef unsigned short      UH;
typedef signed int          W;
typedef unsigned int        UW;
typedef signed long long    D;
typedef unsigned long long  UD;

typedef int                 INT;
typedef unsigned int        UINT;
typedef int                 ID;
typedef int                 ER;
typedef int                 PRI;
typedef unsigned int        ATR;
typedef unsigned int        TMO;
typedef unsigned int        RELTIM;
typedef unsigned long long  SYSTIM;

/* Function attributes */
#define EXPORT          
#define IMPORT          extern
#define LOCAL           static

/* Error codes */
#define E_OK            0       /* Normal completion */
#define E_PAR           (-17)   /* Parameter error */
#define E_ID            (-18)   /* Invalid ID */
#define E_NOSPT         (-25)   /* Unsupported function */
#define E_OBJ           (-41)   /* Object state error */
#define E_LIMIT         (-34)   /* System limit exceeded */
#define E_TMOUT         (-50)   /* Polling failed/timeout */

/* Timeout special values */
#define TMO_POL         0       /* Polling */
#define TMO_FEVR        (-1)    /* Forever */

#endif /* _SYS_MACHINE_H_ */
