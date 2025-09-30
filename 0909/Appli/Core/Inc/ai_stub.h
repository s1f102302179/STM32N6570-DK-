/**
  ******************************************************************************
  * @file    ai_stub.h
  * @brief   Stub definitions for AI/NPU functions (development without NPU SDK)
  ******************************************************************************
  */

#ifndef AI_STUB_H
#define AI_STUB_H

#ifdef __cplusplus
extern "C" {
#endif

/* Include standard types first */
#include <stdint.h>

/* Stub definitions for NPU functions when SDK is not available */
#ifndef USE_REAL_NPU

/* Basic type definitions */
#ifndef HAVE_FLOAT32_T
typedef float float32_t;
typedef double float64_t;
#define HAVE_FLOAT32_T
#endif

/* NPU function stubs */
#define ll_aton_startup_Default() (0)
#define ll_aton_shutdown_Default() (0)
#define ll_aton_load_network_Default(data, size) (0)
#define ll_aton_run_Default(input, output) (0)

/* RCC NPU macros - only define if not already defined */
#ifndef __HAL_RCC_NPU_CLK_ENABLE
  #define __HAL_RCC_NPU_CLK_ENABLE()   do {} while(0)
#endif

#ifndef __HAL_RCC_NPU_CLK_DISABLE
  #define __HAL_RCC_NPU_CLK_DISABLE()  do {} while(0)
#endif

/* Peripheral clock definitions (placeholder) */
#ifndef RCC_PERIPHCLK_NPU
  #define RCC_PERIPHCLK_NPU       0x00000000U
#endif

#ifndef RCC_NPUCLKSOURCE_PLL1
  #define RCC_NPUCLKSOURCE_PLL1   0x00000000U
#endif

#endif /* USE_REAL_NPU */

/* CMSIS compatibility - only define if not already included */
#if !defined(__CORE_CM55_H_GENERIC) && !defined(__CORE_CM33_H_GENERIC) && !defined(__CORE_CM7_H_GENERIC)

  /* DWT registers for timing - only if not defined by CMSIS */
  #ifndef DWT
    #define DWT ((DWT_Type *) 0xE0001000UL)
  #endif
  
  #ifndef CoreDebug
    #define CoreDebug ((CoreDebug_Type *) 0xE000EDF0UL)
  #endif
  
  /* DWT Control Register definitions */
  #ifndef DWT_CTRL_CYCCNTENA_Msk
    #define DWT_CTRL_CYCCNTENA_Msk 0x00000001UL
  #endif
  
  /* CoreDebug DEMCR Register definitions */
  #ifndef CoreDebug_DEMCR_TRCENA_Msk
    #define CoreDebug_DEMCR_TRCENA_Msk 0x01000000UL
  #endif

#endif /* CMSIS core headers guard */

#ifdef __cplusplus
}
#endif

#endif /* AI_STUB_H */
