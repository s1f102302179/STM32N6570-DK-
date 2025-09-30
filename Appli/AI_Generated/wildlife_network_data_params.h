/**
  ******************************************************************************
  * @file    wildlife_network_data_params.h
  * @author  AST Embedded Analytics Research Platform
  * @date    2025-09-19T21:47:27+0900
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#ifndef WILDLIFE_NETWORK_DATA_PARAMS_H
#define WILDLIFE_NETWORK_DATA_PARAMS_H

#include "ai_platform.h"

/*
#define AI_WILDLIFE_NETWORK_DATA_WEIGHTS_PARAMS \
  (AI_HANDLE_PTR(&ai_wildlife_network_data_weights_params[1]))
*/

#define AI_WILDLIFE_NETWORK_DATA_CONFIG               (NULL)


#define AI_WILDLIFE_NETWORK_DATA_ACTIVATIONS_SIZES \
  { 328192, }
#define AI_WILDLIFE_NETWORK_DATA_ACTIVATIONS_SIZE     (328192)
#define AI_WILDLIFE_NETWORK_DATA_ACTIVATIONS_COUNT    (1)
#define AI_WILDLIFE_NETWORK_DATA_ACTIVATION_1_SIZE    (328192)



#define AI_WILDLIFE_NETWORK_DATA_WEIGHTS_SIZES \
  { 912776, }
#define AI_WILDLIFE_NETWORK_DATA_WEIGHTS_SIZE         (912776)
#define AI_WILDLIFE_NETWORK_DATA_WEIGHTS_COUNT        (1)
#define AI_WILDLIFE_NETWORK_DATA_WEIGHT_1_SIZE        (912776)



#define AI_WILDLIFE_NETWORK_DATA_ACTIVATIONS_TABLE_GET() \
  (&g_wildlife_network_activations_table[1])

extern ai_handle g_wildlife_network_activations_table[1 + 2];



#define AI_WILDLIFE_NETWORK_DATA_WEIGHTS_TABLE_GET() \
  (&g_wildlife_network_weights_table[1])

extern ai_handle g_wildlife_network_weights_table[1 + 2];


#endif    /* WILDLIFE_NETWORK_DATA_PARAMS_H */
