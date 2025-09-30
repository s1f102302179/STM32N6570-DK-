/**
  ******************************************************************************
  * @file    ai_platform_compat.h
  * @brief   AI Platform Compatibility Header for STM32N6570-DK
  * @author  AI Integration Team
  * @date    2025-09-20
  * @note    Fixes compatibility issues with X-CUBE-AI versions
  ******************************************************************************
  */

#ifndef AI_PLATFORM_COMPAT_H
#define AI_PLATFORM_COMPAT_H

#ifdef __cplusplus
extern "C" {
#endif

/* Include main AI platform header */
#include "ai_platform.h"

/* Compatibility fixes for X-CUBE-AI buffer array assignment */
#ifndef AI_BUFFER_ARRAY_INIT
#define AI_BUFFER_ARRAY_INIT(buffers, count) { .buffer = buffers, .size = count }
#endif

/* Fix for void pointer to ai_buffer_array assignment */
#ifdef AI_BUFFER_ARRAY_OBJ_INIT_STATIC
#undef AI_BUFFER_ARRAY_OBJ_INIT_STATIC
#endif

#define AI_BUFFER_ARRAY_OBJ_INIT_STATIC(buffer_array, buffer_count, ...) \
  { \
    .buffer = buffer_array, \
    .size = buffer_count \
  }

/* Ensure AI_HANDLE_PTR is properly defined */
#ifndef AI_HANDLE_PTR
#define AI_HANDLE_PTR(ptr) ((ai_handle)(ptr))
#endif

/* Buffer initialization compatibility */
#ifndef AI_BUFFER_OBJ_INIT_STATIC
#define AI_BUFFER_OBJ_INIT_STATIC(format, n_batches, height, width, channels, data) \
  { \
    .format = format, \
    .data = AI_HANDLE_PTR(data), \
    .meta_info = AI_HANDLE_NULL, \
    .flags = AI_FLAG_NONE, \
    .size = (n_batches) * (height) * (width) * (channels), \
    .shape = AI_SHAPE_INIT(AI_SHAPE_BCWH, n_batches, channels, width, height) \
  }
#endif

/* Network parameter compatibility */
typedef struct {
    ai_handle* activations;
    ai_handle* weights;
} ai_network_params_compat;

/* Legacy parameter mapping for older X-CUBE-AI versions */
#ifdef AI_NETWORK_PARAMS_LEGACY_SUPPORT
typedef struct {
    ai_handle map_activations;
    ai_handle map_weights;  
} ai_network_params_legacy;
#endif

#ifdef __cplusplus
}
#endif

#endif /* AI_PLATFORM_COMPAT_H */
