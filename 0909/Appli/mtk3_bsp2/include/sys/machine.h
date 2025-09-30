/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    System Machine Dependent Definitions
 *
 *    Copyright (C) 2025 μT-Kernel BSP2 Project
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#ifndef _SYS_MACHINE_H_
#define _SYS_MACHINE_H_

#include <stddef.h>
#include <stdint.h>

/* Compiler and Linkage Definitions */
#define EXPORT
#define IMPORT extern
#define LOCAL  static

/* Basic Integer Types - STM32 HAL Compatible */
#ifndef _SYS_TYPES_DEFINED
#define _SYS_TYPES_DEFINED

#ifndef B
typedef int8_t   B;              /* Signed 8-bit integer */
#endif
#ifndef UB
typedef uint8_t  UB;             /* Unsigned 8-bit integer */
#endif
#ifndef H
typedef int16_t  H;              /* Signed 16-bit integer */
#endif
#ifndef UH
typedef uint16_t UH;             /* Unsigned 16-bit integer */
#endif
#ifndef W
typedef int32_t  W;              /* Signed 32-bit integer */
#endif
#ifndef UW
typedef uint32_t UW;             /* Unsigned 32-bit integer */
#endif
#ifndef D
typedef int64_t  D;              /* Signed 64-bit integer */
#endif
#ifndef UD
typedef uint64_t UD;             /* Unsigned 64-bit integer */
#endif

#endif /* _SYS_TYPES_DEFINED */

typedef float    F;              /* Single precision floating point */
typedef double   DF;             /* Double precision floating point */

/* System-dependent Types */
typedef int      INT;            /* Processor-dependent integer */
typedef unsigned UINT;           /* Processor-dependent unsigned integer */

/* Address and Pointer Types */
typedef void*    VP;             /* Void pointer */
typedef void*    VB;             /* Void pointer (byte addressing) */
typedef void*    VH;             /* Void pointer (half-word addressing) */
typedef void*    VW;             /* Void pointer (word addressing) */

/* Function Pointer Types */
typedef void (*FP)(void);        /* Function pointer */
typedef INT (*FUNCP)(void);      /* Function pointer with return value */

/* CPU Architecture Definitions */
#define CPU_ARMv8M               1
#define CPU_CORTEX_M55           1
#define CPU_32BIT                1
#define CPU_LITTLE_ENDIAN        1

/* Memory Access Macros */
#define VOLATILE_CAST(type, addr) (*((volatile type*)(addr)))

/* Bit Operation Macros */
#define BIT(n)                   (1U << (n))
#define BITSET(val, bits)        ((val) | (bits))
#define BITCLR(val, bits)        ((val) & ~(bits))
#define BITTST(val, bits)        ((val) & (bits))

/* NULL Definition */
#ifndef NULL
#define NULL                     ((void*)0)
#endif

/* Boolean Values */
#ifndef TRUE
#define TRUE                     (1)
#endif
#ifndef FALSE
#define FALSE                    (0)
#endif

/* Alignment Macros */
#define ALIGN4(val)              (((val) + 3) & ~3)
#define ALIGN8(val)              (((val) + 7) & ~7)

/* Cache and Memory Barrier Operations */
#define DSB()                    __asm__ volatile ("dsb" ::: "memory")
#define DMB()                    __asm__ volatile ("dmb" ::: "memory")
#define ISB()                    __asm__ volatile ("isb" ::: "memory")

/* Interrupt Control */
#define DI(intsts)               do { intsts = __disable_irq(); } while(0)
#define EI(intsts)               do { if (!(intsts)) __enable_irq(); } while(0)
#define isDI(intsts)             (intsts)

/* Compiler Attributes */
#define WEAK                     __attribute__((weak))
#define PACKED                   __attribute__((packed))
#define ALIGNED(n)               __attribute__((aligned(n)))
#define SECTION(name)            __attribute__((section(name)))

/* Hardware Register Access */
#define in_w(addr)               VOLATILE_CAST(UW, addr)
#define out_w(addr, val)         (VOLATILE_CAST(UW, addr) = (val))
#define in_h(addr)               VOLATILE_CAST(UH, addr)
#define out_h(addr, val)         (VOLATILE_CAST(UH, addr) = (val))
#define in_b(addr)               VOLATILE_CAST(UB, addr)
#define out_b(addr, val)         (VOLATILE_CAST(UB, addr) = (val))

#endif /* _SYS_MACHINE_H_ */
