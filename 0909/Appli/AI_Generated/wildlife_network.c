/**
  ******************************************************************************
  * @file    wildlife_network.c
  * @author  AST Embedded Analytics Research Platform
  * @date    2025-09-19T21:47:27+0900
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */


#include "wildlife_network.h"
#include "wildlife_network_data.h"

#include "ai_platform.h"
#include "ai_platform_interface.h"
#include "ai_math_helpers.h"

#include "core_common.h"
#include "core_convert.h"

#include "layers.h"



#undef AI_NET_OBJ_INSTANCE
#define AI_NET_OBJ_INSTANCE g_wildlife_network
 
#undef AI_WILDLIFE_NETWORK_MODEL_SIGNATURE
#define AI_WILDLIFE_NETWORK_MODEL_SIGNATURE     "0xf1620408134ba3da6b409bea4c6ab400"

#ifndef AI_TOOLS_REVISION_ID
#define AI_TOOLS_REVISION_ID     ""
#endif

#undef AI_TOOLS_DATE_TIME
#define AI_TOOLS_DATE_TIME   "2025-09-19T21:47:27+0900"

#undef AI_TOOLS_COMPILE_TIME
#define AI_TOOLS_COMPILE_TIME    __DATE__ " " __TIME__

#undef AI_WILDLIFE_NETWORK_N_BATCHES
#define AI_WILDLIFE_NETWORK_N_BATCHES         (1)

static ai_ptr g_wildlife_network_activations_map[1] = AI_C_ARRAY_INIT;
static ai_ptr g_wildlife_network_weights_map[1] = AI_C_ARRAY_INIT;



/**  Array declarations section  **********************************************/
/* Array#0 */
AI_ARRAY_OBJ_DECLARE(
  serving_default_input_10_output_array, AI_ARRAY_FORMAT_U8|AI_FMT_FLAG_IS_IO,
  NULL, NULL, 196608, AI_STATIC)

/* Array#1 */
AI_ARRAY_OBJ_DECLARE(
  conversion_0_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 196609, AI_STATIC)

/* Array#2 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_1_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 196608, AI_STATIC)

/* Array#3 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_2_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 202800, AI_STATIC)

/* Array#4 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_2_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 262144, AI_STATIC)

/* Array#5 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_3_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 270400, AI_STATIC)

/* Array#6 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_3_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#7 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_4_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 131072, AI_STATIC)

/* Array#8 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_10_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#9 */
AI_ARRAY_OBJ_DECLARE(
  nl_10_nl_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#10 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_5_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#11 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_6_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#12 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_7_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 69696, AI_STATIC)

/* Array#13 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_7_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#14 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_8_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#15 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_9_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#16 */
AI_ARRAY_OBJ_DECLARE(
  concat_11_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 131072, AI_STATIC)

/* Array#17 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_12_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 131072, AI_STATIC)

/* Array#18 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_13_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 139392, AI_STATIC)

/* Array#19 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_13_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#20 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_14_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#21 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_28_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#22 */
AI_ARRAY_OBJ_DECLARE(
  nl_28_nl_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#23 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_15_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#24 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_16_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#25 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_17_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 36992, AI_STATIC)

/* Array#26 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_17_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#27 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_18_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#28 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_19_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#29 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_20_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#30 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_21_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 36992, AI_STATIC)

/* Array#31 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_21_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#32 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_22_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#33 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_23_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#34 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_24_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#35 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_25_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 36992, AI_STATIC)

/* Array#36 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_25_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#37 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_26_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#38 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_27_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#39 */
AI_ARRAY_OBJ_DECLARE(
  concat_29_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#40 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_30_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#41 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_31_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#42 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_31_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#43 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_32_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#44 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_46_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#45 */
AI_ARRAY_OBJ_DECLARE(
  nl_46_nl_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#46 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_33_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#47 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_34_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#48 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_35_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#49 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_35_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#50 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_36_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#51 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_37_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#52 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_38_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#53 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_39_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#54 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_39_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#55 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_40_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#56 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_41_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#57 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_42_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#58 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_43_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#59 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_43_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#60 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_44_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#61 */
AI_ARRAY_OBJ_DECLARE(
  eltwise_45_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#62 */
AI_ARRAY_OBJ_DECLARE(
  concat_47_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#63 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_48_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#64 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_49_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 41472, AI_STATIC)

/* Array#65 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_49_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#66 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_50_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#67 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_51_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#68 */
AI_ARRAY_OBJ_DECLARE(
  pool_54_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#69 */
AI_ARRAY_OBJ_DECLARE(
  pool_53_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#70 */
AI_ARRAY_OBJ_DECLARE(
  pool_52_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#71 */
AI_ARRAY_OBJ_DECLARE(
  concat_55_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#72 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_56_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#73 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_61_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#74 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_57_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#75 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_58_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#76 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_59_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 12800, AI_STATIC)

/* Array#77 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_59_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#78 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_60_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#79 */
AI_ARRAY_OBJ_DECLARE(
  concat_62_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#80 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_63_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#81 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_64_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#82 */
AI_ARRAY_OBJ_DECLARE(
  resize_65_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#83 */
AI_ARRAY_OBJ_DECLARE(
  concat_66_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#84 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_71_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#85 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_67_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#86 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_68_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#87 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_69_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#88 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_69_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#89 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_70_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#90 */
AI_ARRAY_OBJ_DECLARE(
  concat_72_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#91 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_73_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#92 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_74_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#93 */
AI_ARRAY_OBJ_DECLARE(
  resize_75_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#94 */
AI_ARRAY_OBJ_DECLARE(
  concat_76_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 131072, AI_STATIC)

/* Array#95 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_81_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#96 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_77_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#97 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_78_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#98 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_79_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 36992, AI_STATIC)

/* Array#99 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_79_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#100 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_80_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#101 */
AI_ARRAY_OBJ_DECLARE(
  concat_82_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#102 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_83_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#103 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_98_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#104 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_98_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#105 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_99_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#106 */
AI_ARRAY_OBJ_DECLARE(
  concat_100_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#107 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_105_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#108 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_101_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#109 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_102_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#110 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_103_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#111 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_103_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#112 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_104_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#113 */
AI_ARRAY_OBJ_DECLARE(
  concat_106_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#114 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_107_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#115 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_122_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 41472, AI_STATIC)

/* Array#116 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_122_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#117 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_123_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#118 */
AI_ARRAY_OBJ_DECLARE(
  concat_124_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#119 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_129_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#120 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_125_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#121 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_126_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#122 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_127_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 12800, AI_STATIC)

/* Array#123 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_127_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#124 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_128_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#125 */
AI_ARRAY_OBJ_DECLARE(
  concat_130_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#126 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_131_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#127 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_132_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#128 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_133_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 6400, AI_STATIC)

/* Array#129 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_133_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#130 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_134_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#131 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_135_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 6400, AI_STATIC)

/* Array#132 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_135_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#133 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_136_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#134 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_137_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#135 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_138_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 6400, AI_STATIC)

/* Array#136 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_138_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#137 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_139_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#138 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_140_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 6400, AI_STATIC)

/* Array#139 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_140_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#140 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_141_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#141 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_143_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#142 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_142_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 64, AI_STATIC)

/* Array#143 */
AI_ARRAY_OBJ_DECLARE(
  concat_144_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 448, AI_STATIC)

/* Array#144 */
AI_ARRAY_OBJ_DECLARE(
  conversion_145_output_array, AI_ARRAY_FORMAT_FLOAT|AI_FMT_FLAG_IS_IO,
  NULL, NULL, 448, AI_STATIC)

/* Array#145 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_108_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#146 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_109_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#147 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_109_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#148 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_110_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#149 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_111_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#150 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_111_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#151 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_112_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#152 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_113_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#153 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_114_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#154 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_114_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#155 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_115_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#156 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_116_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 20736, AI_STATIC)

/* Array#157 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_116_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#158 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_117_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#159 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_119_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#160 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_118_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#161 */
AI_ARRAY_OBJ_DECLARE(
  concat_120_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1792, AI_STATIC)

/* Array#162 */
AI_ARRAY_OBJ_DECLARE(
  conversion_121_output_array, AI_ARRAY_FORMAT_FLOAT|AI_FMT_FLAG_IS_IO,
  NULL, NULL, 1792, AI_STATIC)

/* Array#163 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_84_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#164 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_85_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#165 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_85_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#166 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_86_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#167 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_87_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#168 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_87_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#169 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_88_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#170 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_89_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#171 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_90_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#172 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_90_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#173 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_91_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#174 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_92_pad_before_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 73984, AI_STATIC)

/* Array#175 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_92_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#176 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_93_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#177 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_95_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#178 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_94_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#179 */
AI_ARRAY_OBJ_DECLARE(
  concat_96_output_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 7168, AI_STATIC)

/* Array#180 */
AI_ARRAY_OBJ_DECLARE(
  conversion_97_output_array, AI_ARRAY_FORMAT_FLOAT|AI_FMT_FLAG_IS_IO,
  NULL, NULL, 7168, AI_STATIC)

/* Array#181 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_1_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 324, AI_STATIC)

/* Array#182 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_1_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 12, AI_STATIC)

/* Array#183 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_2_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1728, AI_STATIC)

/* Array#184 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_2_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#185 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_3_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 144, AI_STATIC)

/* Array#186 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_3_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#187 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_4_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#188 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_4_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#189 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_10_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#190 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_10_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#191 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_5_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#192 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_5_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#193 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_6_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#194 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_6_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#195 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_7_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 144, AI_STATIC)

/* Array#196 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_7_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#197 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_8_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#198 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_8_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 16, AI_STATIC)

/* Array#199 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_12_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#200 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_12_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#201 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_13_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 288, AI_STATIC)

/* Array#202 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_13_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#203 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_14_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#204 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_14_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#205 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_28_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#206 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_28_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#207 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_15_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#208 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_15_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#209 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_16_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#210 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_16_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#211 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_17_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 288, AI_STATIC)

/* Array#212 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_17_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#213 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_18_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#214 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_18_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#215 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_20_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#216 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_20_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#217 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_21_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 288, AI_STATIC)

/* Array#218 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_21_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#219 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_22_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#220 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_22_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#221 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_24_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#222 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_24_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#223 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_25_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 288, AI_STATIC)

/* Array#224 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_25_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#225 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_26_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#226 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_26_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#227 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_30_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#228 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_30_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#229 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_31_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#230 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_31_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#231 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_32_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#232 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_32_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#233 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_46_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#234 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_46_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#235 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_33_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#236 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_33_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#237 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_34_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#238 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_34_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#239 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_35_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#240 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_35_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#241 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_36_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#242 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_36_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#243 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_38_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#244 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_38_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#245 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_39_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#246 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_39_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#247 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_40_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#248 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_40_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#249 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_42_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#250 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_42_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#251 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_43_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#252 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_43_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#253 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_44_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#254 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_44_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#255 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_48_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#256 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_48_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#257 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_49_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1152, AI_STATIC)

/* Array#258 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_49_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#259 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_50_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#260 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_50_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 256, AI_STATIC)

/* Array#261 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_51_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#262 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_51_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#263 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_56_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 131072, AI_STATIC)

/* Array#264 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_56_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 256, AI_STATIC)

/* Array#265 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_61_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#266 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_61_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#267 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_57_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#268 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_57_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#269 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_58_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#270 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_58_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#271 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_59_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1152, AI_STATIC)

/* Array#272 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_59_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#273 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_60_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#274 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_60_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#275 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_63_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#276 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_63_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 256, AI_STATIC)

/* Array#277 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_64_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#278 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_64_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#279 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_71_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#280 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_71_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#281 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_67_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#282 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_67_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#283 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_68_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#284 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_68_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#285 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_69_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#286 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_69_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#287 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_70_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#288 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_70_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#289 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_73_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#290 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_73_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#291 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_74_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#292 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_74_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#293 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_81_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#294 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_81_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#295 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_77_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#296 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_77_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#297 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_78_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#298 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_78_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#299 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_79_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 288, AI_STATIC)

/* Array#300 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_79_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#301 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_80_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#302 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_80_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 32, AI_STATIC)

/* Array#303 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_83_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#304 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_83_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#305 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_98_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#306 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_98_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#307 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_99_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#308 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_99_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#309 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_105_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#310 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_105_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#311 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_101_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#312 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_101_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#313 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_102_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#314 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_102_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#315 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_103_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#316 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_103_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#317 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_104_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#318 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_104_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#319 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_107_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#320 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_107_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#321 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_122_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1152, AI_STATIC)

/* Array#322 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_122_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#323 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_123_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#324 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_123_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#325 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_129_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#326 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_129_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#327 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_125_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32768, AI_STATIC)

/* Array#328 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_125_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#329 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_126_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#330 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_126_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#331 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_127_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1152, AI_STATIC)

/* Array#332 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_127_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#333 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_128_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#334 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_128_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 128, AI_STATIC)

/* Array#335 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_131_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 65536, AI_STATIC)

/* Array#336 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_131_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 256, AI_STATIC)

/* Array#337 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_132_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16384, AI_STATIC)

/* Array#338 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_132_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#339 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_133_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#340 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_133_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#341 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_134_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#342 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_134_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#343 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_135_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#344 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_135_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#345 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_136_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#346 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_136_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#347 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_137_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#348 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_137_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 2, AI_STATIC)

/* Array#349 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_138_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#350 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_138_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#351 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_139_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#352 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_139_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#353 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_140_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#354 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_140_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#355 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_141_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#356 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_141_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#357 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_143_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#358 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_143_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 4, AI_STATIC)

/* Array#359 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_142_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 64, AI_STATIC)

/* Array#360 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_142_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 1, AI_STATIC)

/* Array#361 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_108_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 8192, AI_STATIC)

/* Array#362 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_108_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#363 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_109_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#364 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_109_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#365 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_110_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#366 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_110_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#367 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_111_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#368 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_111_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#369 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_112_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#370 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_112_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#371 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_113_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#372 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_113_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 2, AI_STATIC)

/* Array#373 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_114_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#374 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_114_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#375 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_115_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#376 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_115_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#377 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_116_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#378 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_116_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#379 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_117_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#380 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_117_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#381 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_119_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#382 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_119_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 4, AI_STATIC)

/* Array#383 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_118_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 64, AI_STATIC)

/* Array#384 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_118_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 1, AI_STATIC)

/* Array#385 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_84_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#386 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_84_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#387 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_85_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#388 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_85_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#389 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_86_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#390 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_86_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#391 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_87_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#392 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_87_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#393 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_88_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#394 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_88_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#395 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_89_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#396 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_89_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 2, AI_STATIC)

/* Array#397 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_90_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#398 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_90_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#399 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_91_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#400 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_91_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#401 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_92_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#402 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_92_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#403 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_93_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4096, AI_STATIC)

/* Array#404 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_93_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 64, AI_STATIC)

/* Array#405 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_95_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#406 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_95_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 4, AI_STATIC)

/* Array#407 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_94_weights_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 64, AI_STATIC)

/* Array#408 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_94_bias_array, AI_ARRAY_FORMAT_S32,
  NULL, NULL, 1, AI_STATIC)

/* Array#409 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_1_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 224, AI_STATIC)

/* Array#410 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_2_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 576, AI_STATIC)

/* Array#411 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_3_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4592, AI_STATIC)

/* Array#412 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_4_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#413 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_10_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#414 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_5_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#415 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_6_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#416 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_7_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4592, AI_STATIC)

/* Array#417 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_8_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 128, AI_STATIC)

/* Array#418 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_12_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#419 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_13_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4720, AI_STATIC)

/* Array#420 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_14_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#421 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_28_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#422 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_15_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#423 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_16_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#424 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_17_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4720, AI_STATIC)

/* Array#425 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_18_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#426 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_20_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#427 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_21_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4720, AI_STATIC)

/* Array#428 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_22_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#429 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_24_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#430 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_25_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4720, AI_STATIC)

/* Array#431 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_26_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#432 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_30_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#433 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_31_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#434 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_32_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#435 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_46_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#436 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_33_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#437 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_34_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#438 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_35_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#439 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_36_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#440 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_38_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#441 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_39_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#442 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_40_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#443 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_42_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#444 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_43_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#445 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_44_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#446 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_48_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#447 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_49_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 5488, AI_STATIC)

/* Array#448 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_50_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#449 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_51_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#450 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_56_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#451 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_61_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#452 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_57_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#453 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_58_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#454 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_59_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 5488, AI_STATIC)

/* Array#455 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_60_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#456 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_63_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#457 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_64_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#458 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_71_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#459 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_67_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#460 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_68_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#461 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_69_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#462 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_70_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#463 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_73_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#464 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_74_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#465 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_81_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#466 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_77_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#467 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_78_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#468 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_79_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4720, AI_STATIC)

/* Array#469 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_80_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#470 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_83_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#471 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_98_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#472 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_99_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#473 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_105_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#474 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_101_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#475 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_102_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#476 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_103_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#477 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_104_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#478 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_107_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#479 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_122_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 5488, AI_STATIC)

/* Array#480 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_123_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#481 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_129_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#482 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_125_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#483 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_126_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#484 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_127_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 5488, AI_STATIC)

/* Array#485 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_128_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 1024, AI_STATIC)

/* Array#486 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_131_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 2048, AI_STATIC)

/* Array#487 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_132_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#488 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_133_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#489 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_134_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#490 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_135_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#491 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_136_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#492 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_137_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16, AI_STATIC)

/* Array#493 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_138_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#494 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_139_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#495 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_140_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#496 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_141_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#497 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_143_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32, AI_STATIC)

/* Array#498 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_142_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#499 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_108_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#500 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_109_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#501 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_110_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#502 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_111_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#503 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_112_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#504 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_113_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16, AI_STATIC)

/* Array#505 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_114_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#506 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_115_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#507 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_116_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#508 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_117_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#509 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_119_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32, AI_STATIC)

/* Array#510 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_118_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/* Array#511 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_84_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#512 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_85_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#513 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_86_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#514 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_87_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#515 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_88_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#516 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_89_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 16, AI_STATIC)

/* Array#517 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_90_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#518 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_91_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#519 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_92_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 4976, AI_STATIC)

/* Array#520 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_93_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 512, AI_STATIC)

/* Array#521 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_95_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 32, AI_STATIC)

/* Array#522 */
AI_ARRAY_OBJ_DECLARE(
  conv2d_94_scratch0_array, AI_ARRAY_FORMAT_S8,
  NULL, NULL, 256, AI_STATIC)

/**  Array metadata declarations section  *************************************/
/* Int quant #0 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_100_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #1 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_106_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #2 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_11_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #3 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_120_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04377708584070206f),
    AI_PACK_INTQ_ZP(40)))

/* Int quant #4 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_124_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #5 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_130_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #6 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_144_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.03695441037416458f),
    AI_PACK_INTQ_ZP(52)))

/* Int quant #7 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_29_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07907788455486298f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #8 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_47_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07254532724618912f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #9 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_55_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #10 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_62_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #11 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_66_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #12 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_72_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #13 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_76_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #14 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_82_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #15 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(concat_96_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04669686034321785f),
    AI_PACK_INTQ_ZP(16)))

/* Int quant #16 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_101_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #17 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_101_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0022798730060458183f, 0.0014255158603191376f, 0.0016522459918633103f, 0.0011523485882207751f, 0.0019817303400486708f, 0.001960157649591565f, 0.0023092764895409346f, 0.002127943793311715f, 0.0023548530880361795f, 0.002765555400401354f, 0.0021286795381456614f, 0.0016752372030168772f, 0.0020941165275871754f, 0.0023630138020962477f, 0.0028095135930925608f, 0.0023911772295832634f, 0.0021766750141978264f, 0.0020229096990078688f, 0.0017754556611180305f, 0.0015494792023673654f, 0.0025281968992203474f, 0.0023496688809245825f, 0.0024820079561322927f, 0.001962318317964673f, 0.0019698322284966707f, 0.0022445323411375284f, 0.001231593661941588f, 0.002367908600717783f, 0.0020745964720845222f, 0.0017026589484885335f, 0.002294746693223715f, 0.0025872327387332916f, 0.0017428408609703183f, 0.002678277902305126f, 0.0023569080512970686f, 0.001787492772564292f, 0.002343063009902835f, 0.0025445399805903435f, 0.002018960425630212f, 0.0025981618091464043f, 0.0017229766817763448f, 0.0020835185423493385f, 0.002244741190224886f, 0.002408382249996066f, 0.0018820817349478602f, 0.0018213842995464802f, 0.002635480370372534f, 0.0017174636013805866f, 0.0025032812263816595f, 0.002380265388637781f, 0.0026030440349131823f, 0.0023198409471660852f, 0.001160098472610116f, 0.0021141835022717714f, 0.0023648701608181f, 0.0018454805249348283f, 0.0021269433200359344f, 0.002055060351267457f, 0.0014702682383358479f, 0.002516836393624544f, 0.0018462262814864516f, 0.0024100951850414276f, 0.001374038285575807f, 0.0022298917174339294f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #18 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_102_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #19 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_102_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003532504430040717f, 0.0030637874733656645f, 0.0031939256004989147f, 0.0034135677851736546f, 0.002298227045685053f, 0.0032327924855053425f, 0.003434704849496484f, 0.0030831610783934593f, 0.0032129979226738214f, 0.003393157385289669f, 0.0035869404673576355f, 0.001721897511743009f, 0.003384888404980302f, 0.003247672226279974f, 0.0029121513944119215f, 0.0032642511650919914f, 0.0032919980585575104f, 0.0035776831209659576f, 0.0037429044023156166f, 0.0029545051511377096f, 0.003378619672730565f, 0.0032435166649520397f, 0.003069253172725439f, 0.003641281044110656f, 0.0027157184667885303f, 0.0032046206761151552f, 0.0028952667489647865f, 0.0026610782369971275f, 0.003614624962210655f, 0.003748121205717325f, 0.002844207687303424f, 0.00342817441560328f, 0.002478289185091853f, 0.0028420700691640377f, 0.0031821290031075478f, 0.0033982619643211365f, 0.00355672393925488f, 0.0034369018394500017f, 0.0029131644405424595f, 0.0035718597937375307f, 0.002249921439215541f, 0.0021744887344539165f, 0.0038408110849559307f, 0.003578583477064967f, 0.002211363520473242f, 0.002503335475921631f, 0.0027887332253158092f, 0.0036094081588089466f, 0.001781335799023509f, 0.0019486666424199939f, 0.0031715265940874815f, 0.0027686816174536943f, 0.0020665626507252455f, 0.002080843085423112f, 0.003558741183951497f, 0.0030464129522442818f, 0.002529747784137726f, 0.0029152268543839455f, 0.0032645459286868572f, 0.0034391803201287985f, 0.002400163561105728f, 0.003371507627889514f, 0.0037829859647899866f, 0.0027864822186529636f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #20 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_103_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #21 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_103_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #22 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_103_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.007603717967867851f, 0.007896212860941887f, 0.005879496224224567f, 0.00731403985992074f, 0.004441242665052414f, 0.007666491437703371f, 0.008578291162848473f, 0.00789695419371128f, 0.009886826388537884f, 0.007533177267760038f, 0.006921202875673771f, 0.00624020304530859f, 0.006535711698234081f, 0.006247684359550476f, 0.0065125031396746635f, 0.006618754006922245f, 0.010535318404436111f, 0.008104076609015465f, 0.00842524878680706f, 0.00622944813221693f, 0.007376421242952347f, 0.007619593292474747f, 0.007084136363118887f, 0.007713313214480877f, 0.0065355198457837105f, 0.003969796933233738f, 0.00403488939628005f, 0.00689427275210619f, 0.006663799751549959f, 0.008170455694198608f, 0.008527358062565327f, 0.007718028500676155f, 0.0077425641939044f, 0.004062617663294077f, 0.007781478576362133f, 0.008001629263162613f, 0.007691242266446352f, 0.009323731996119022f, 0.006750310771167278f, 0.007410867605358362f, 0.01138091366738081f, 0.0049172150902450085f, 0.010028814896941185f, 0.0065465206280350685f, 0.00980975478887558f, 0.009015460498631f, 0.008411022834479809f, 0.006745250429958105f, 0.010567393153905869f, 0.011266078799962997f, 0.008868628181517124f, 0.008809535764157772f, 0.006325940135866404f, 0.009870643727481365f, 0.006692674942314625f, 0.010165402665734291f, 0.012618163600564003f, 0.005711989011615515f, 0.007852567359805107f, 0.005787024740129709f, 0.004353555850684643f, 0.006625569425523281f, 0.005709624849259853f, 0.004742564167827368f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #23 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_104_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #24 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_104_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002487439662218094f, 0.0030400645919144154f, 0.0033320533111691475f, 0.0032194138038903475f, 0.0027314182370901108f, 0.0034031332470476627f, 0.003062079893425107f, 0.0026120294351130724f, 0.0035435270983725786f, 0.002960026264190674f, 0.0030050489585846663f, 0.002761421026661992f, 0.0032982202246785164f, 0.003082752926275134f, 0.003369034267961979f, 0.00315403426066041f, 0.0032058446668088436f, 0.003985446412116289f, 0.0024823027197271585f, 0.002400351455435157f, 0.0030040203128010035f, 0.0025958004407584667f, 0.002602608408778906f, 0.002862555906176567f, 0.003008469706401229f, 0.0031164635438472033f, 0.002775989705696702f, 0.0032710907980799675f, 0.002988766646012664f, 0.0029281293973326683f, 0.0033715812023729086f, 0.003019849769771099f, 0.0024377538356930017f, 0.0035539339296519756f, 0.003201752668246627f, 0.0030885974410921335f, 0.0031820619478821754f, 0.003464298788458109f, 0.0026588283944875f, 0.00320432148873806f, 0.003434926737099886f, 0.003287623170763254f, 0.0024004518054425716f, 0.0020903164986521006f, 0.003023952478542924f, 0.0022764275781810284f, 0.0029330530669540167f, 0.003491334617137909f, 0.002381795085966587f, 0.0031820242293179035f, 0.0030331325251609087f, 0.003236682154238224f, 0.0024615884758532047f, 0.003338609589263797f, 0.002555249258875847f, 0.002761529292911291f, 0.00276511930860579f, 0.003670154605060816f, 0.002987019717693329f, 0.0030855198856443167f, 0.0032870646100491285f, 0.0030247909016907215f, 0.003111395752057433f, 0.0031536754686385393f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #25 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_105_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #26 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_105_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0022873408161103725f, 0.002216667402535677f, 0.0019049457041546702f, 0.0023305597715079784f, 0.0021119480952620506f, 0.0013389468658715487f, 0.0020960760302841663f, 0.0024807127192616463f, 0.0019769815262407064f, 0.002319271443411708f, 0.0013362659374251962f, 0.002696127397939563f, 0.0017720818286761642f, 0.0021151944529265165f, 0.0025259575340896845f, 0.0015808301977813244f, 0.0024776204954832792f, 0.0015457274857908487f, 0.0014378959313035011f, 0.0023719884920865297f, 0.0021745210979133844f, 0.0022351231891661882f, 0.002215001964941621f, 0.0021255093161016703f, 0.002595133613795042f, 0.0013180990936234593f, 0.0018946850905194879f, 0.002462352393195033f, 0.0024228303227573633f, 0.002210728358477354f, 0.002278620842844248f, 0.0021982111502438784f, 0.0014585279859602451f, 0.0013334094546735287f, 0.0020072823390364647f, 0.001957783941179514f, 0.002700289012864232f, 0.0014468104345723987f, 0.0018943981267511845f, 0.002018833765760064f, 0.002376761520281434f, 0.0024204065557569265f, 0.0024614937137812376f, 0.0019339941209182143f, 0.0013349404325708747f, 0.0012139702448621392f, 0.0025079010520130396f, 0.0023857022169977427f, 0.002589224837720394f, 0.002525398740544915f, 0.0019477879395708442f, 0.0017820749199017882f, 0.0019876875448971987f, 0.0025330756325274706f, 0.002234302693977952f, 0.0024774696212261915f, 0.0018124115886166692f, 0.0022215365897864103f, 0.001484652515500784f, 0.0027270608115941286f, 0.0017687223153188825f, 0.0019167045829817653f, 0.0023317793384194374f, 0.0016078964108601213f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #27 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_107_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #28 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_107_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001856318674981594f, 0.0025303042493760586f, 0.002503633964806795f, 0.0015092174289748073f, 0.00232404051348567f, 0.0023033127654343843f, 0.0018015638925135136f, 0.0019399606389924884f, 0.0016645806608721614f, 0.002703291131183505f, 0.0013813660480082035f, 0.0018296604976058006f, 0.002508424920961261f, 0.002019729232415557f, 0.002101324265822768f, 0.002644722582772374f, 0.0028008550871163607f, 0.0016566248377785087f, 0.0020479203667491674f, 0.0022377532441169024f, 0.001788379275240004f, 0.002703507198020816f, 0.002317749196663499f, 0.002196535700932145f, 0.0019150017760694027f, 0.001455090707167983f, 0.0018217775505036116f, 0.001538792159408331f, 0.0022345648612827063f, 0.002257609274238348f, 0.0020283423364162445f, 0.0018035370158031583f, 0.0018611119594424963f, 0.002670194488018751f, 0.0016280894633382559f, 0.0023677709978073835f, 0.002310860902070999f, 0.0019138511270284653f, 0.002585779409855604f, 0.0018410908523947f, 0.002330947667360306f, 0.002334721852093935f, 0.0019455197034403682f, 0.0021129802335053682f, 0.002308356575667858f, 0.0017677228897809982f, 0.001913449028506875f, 0.0028575588949024677f, 0.0012957294238731265f, 0.0024841707199811935f, 0.0011389196151867509f, 0.0020442481618374586f, 0.0016201658872887492f, 0.0025120475329458714f, 0.002140296855941415f, 0.0020772493444383144f, 0.0020862941164523363f, 0.002402946585789323f, 0.0019749877974390984f, 0.0017538783140480518f, 0.0018121992470696568f, 0.002362809143960476f, 0.0021101150196045637f, 0.0015724091790616512f, 0.002277084393426776f, 0.002524846000596881f, 0.002685110317543149f, 0.002682951744645834f, 0.002135152230039239f, 0.002696870593354106f, 0.002009117743000388f, 0.0017697425791993737f, 0.0017607513582333922f, 0.0018221331993117929f, 0.002529601566493511f, 0.0021324967965483665f, 0.002161826938390732f, 0.0019988296553492546f, 0.0017281024483963847f, 0.0024859937839210033f, 0.0025935214944183826f, 0.002434797352179885f, 0.0024412001948803663f, 0.003184925764799118f, 0.0012749016750603914f, 0.002337130019441247f, 0.0017831717850640416f, 0.0025184080004692078f, 0.002470957348123193f, 0.002237665234133601f, 0.0018594374414533377f, 0.0020243418402969837f, 0.0023898056242614985f, 0.0014125381130725145f, 0.002626157598569989f, 0.0021096679847687483f, 0.0019698040559887886f, 0.0022423341870307922f, 0.0016720526618883014f, 0.0025456021539866924f, 0.0024911132641136646f, 0.0020098404493182898f, 0.001839739503338933f, 0.001621294766664505f, 0.0021115720737725496f, 0.002260296605527401f, 0.002408164320513606f, 0.0016889172839000821f, 0.002359991893172264f, 0.0018920969450846314f, 0.0016698522958904505f, 0.002092042937874794f, 0.001635463791899383f, 0.002278572181239724f, 0.002167013706639409f, 0.0024140076711773872f, 0.0021228843834251165f, 0.001703574089333415f, 0.0023750816471874714f, 0.002278930740430951f, 0.002779174130409956f, 0.001977126579731703f, 0.0027469811029732227f, 0.0015406012535095215f, 0.0016305869212374091f, 0.0018156568985432386f, 0.0021872485522180796f, 0.0022213978227227926f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #29 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_108_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #30 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_108_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0017097941599786282f, 0.001764883054420352f, 0.0022248404566198587f, 0.0019872107077389956f, 0.002790825441479683f, 0.001937876339070499f, 0.001385380863212049f, 0.001689162920229137f, 0.0015945876948535442f, 0.00197394797578454f, 0.002146767918020487f, 0.003003509249538183f, 0.0009470019140280783f, 0.0016006175428628922f, 0.0016671365592628717f, 0.0014202181482687593f, 0.0014144525630399585f, 0.0023916682694107294f, 0.001217448152601719f, 0.002401096513494849f, 0.001574586145579815f, 0.0011254127603024244f, 0.0013832602417096496f, 0.0013303561136126518f, 0.0020782400388270617f, 0.002378390170633793f, 0.0018544940976426005f, 0.0020622420124709606f, 0.0013572999741882086f, 0.0014606778277084231f, 0.002167794620618224f, 0.0019377167336642742f, 0.002486424520611763f, 0.0009888227796182036f, 0.0019886938389390707f, 0.002025859896093607f, 0.0023911704774945974f, 0.0023214281536638737f, 0.0020363882649689913f, 0.0010600315872579813f, 0.0013702214928343892f, 0.001281642820686102f, 0.0027256065513938665f, 0.0012871522922068834f, 0.0021566106006503105f, 0.0020883274264633656f, 0.002174201887100935f, 0.0022065991070121527f, 0.0016122335800901055f, 0.0015414028894156218f, 0.001643969095312059f, 0.0017767390236258507f, 0.0017732152482494712f, 0.0013923106016591191f, 0.0013238679384812713f, 0.002109212102368474f, 0.0016632404876872897f, 0.0011329969856888056f, 0.002138762269169092f, 0.002045256085693836f, 0.0022241210099309683f, 0.0015274824108928442f, 0.0010304208844900131f, 0.002168602542951703f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #31 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_109_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #32 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_109_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #33 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_109_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.01429375447332859f, 0.005772287491708994f, 0.005568290129303932f, 0.010546620935201645f, 0.008144562132656574f, 0.004354170989245176f, 0.013414120301604271f, 0.014537577517330647f, 0.0038632273208349943f, 0.002950298599898815f, 0.006858875043690205f, 0.007903763093054295f, 0.0034291439224034548f, 0.0030422790441662073f, 0.00386712490580976f, 0.0050492254085838795f, 0.005052362568676472f, 0.008168380707502365f, 0.006136855110526085f, 0.009204444475471973f, 0.010299306362867355f, 0.012751122936606407f, 0.007245536893606186f, 0.007091080769896507f, 0.005460631567984819f, 0.005210796371102333f, 0.008573414757847786f, 0.009786166250705719f, 0.0053665004670619965f, 0.003543546423316002f, 0.005962909199297428f, 0.005780220031738281f, 0.008238173089921474f, 0.003712311154231429f, 0.009541695937514305f, 0.010314718820154667f, 0.00877376552671194f, 0.00811377540230751f, 0.009138421155512333f, 0.0024020299315452576f, 0.004166080616414547f, 0.007146135438233614f, 0.008561125956475735f, 0.004591348115354776f, 0.0071499887853860855f, 0.004235259722918272f, 0.010836264118552208f, 0.006166063714772463f, 0.011495470069348812f, 0.0030075411777943373f, 0.008929765783250332f, 0.005480017978698015f, 0.011341887526214123f, 0.00874224491417408f, 0.0038205324672162533f, 0.0058138733729720116f, 0.008657380007207394f, 0.0039647044613957405f, 0.006766628939658403f, 0.009505250491201878f, 0.009019780904054642f, 0.009097475558519363f, 0.006710858084261417f, 0.0078096529468894005f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #34 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_10_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #35 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_10_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002919693710282445f, 0.005730016157031059f, 0.005835807416588068f, 0.004164908081293106f, 0.0037990626879036427f, 0.005405297037214041f, 0.005383488722145557f, 0.00545815285295248f, 0.0035246151965111494f, 0.005749239586293697f, 0.004266590345650911f, 0.00538907153531909f, 0.004633445292711258f, 0.003933014813810587f, 0.004108929540961981f, 0.004731733351945877f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #36 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_110_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #37 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_110_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0030493743252009153f, 0.0036201283801347017f, 0.0025295920204371214f, 0.0035073328763246536f, 0.0032452319283038378f, 0.0034251997712999582f, 0.003067363752052188f, 0.0028886112850159407f, 0.003522157669067383f, 0.003478100523352623f, 0.003851843997836113f, 0.0040418244898319244f, 0.0033835466019809246f, 0.0026403821539133787f, 0.0023949667811393738f, 0.003006832441315055f, 0.002911720657721162f, 0.003414240200072527f, 0.0025835770647972822f, 0.0019795019179582596f, 0.0028680250979959965f, 0.0038880878128111362f, 0.0025711432099342346f, 0.002271095057949424f, 0.0038011502474546432f, 0.0033352074678987265f, 0.001574212103150785f, 0.0028831087984144688f, 0.003860612865537405f, 0.0023173298686742783f, 0.0026002454105764627f, 0.0035461958032101393f, 0.003312945831567049f, 0.003060823306441307f, 0.001903817057609558f, 0.003030771855264902f, 0.002640808466821909f, 0.0031507473904639482f, 0.0034052212722599506f, 0.001820415840484202f, 0.002765817567706108f, 0.002577459905296564f, 0.0026133591309189796f, 0.0038325136993080378f, 0.0033231487032026052f, 0.0037715265061706305f, 0.003386108437553048f, 0.003386679571121931f, 0.002886587055400014f, 0.0019876956939697266f, 0.0017010192386806011f, 0.0033652838319540024f, 0.003552024019882083f, 0.0029276181012392044f, 0.003995582461357117f, 0.003345773322507739f, 0.0020870703738182783f, 0.0026252458337694407f, 0.003421769244596362f, 0.0024572357069700956f, 0.0015993843553587794f, 0.0034036217257380486f, 0.0037270577158778906f, 0.0034721766132861376f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #38 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_111_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #39 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_111_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #40 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_111_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.009465477429330349f, 0.005840412341058254f, 0.00957120768725872f, 0.006904677487909794f, 0.008399911224842072f, 0.008372136391699314f, 0.00788153801113367f, 0.0043645198456943035f, 0.007388631347566843f, 0.00541183864697814f, 0.009646939113736153f, 0.009546739049255848f, 0.006801709998399019f, 0.003971397411078215f, 0.009821802377700806f, 0.00526961637660861f, 0.009248797781765461f, 0.009921351447701454f, 0.00592472217977047f, 0.01080644316971302f, 0.008699421770870686f, 0.009083034470677376f, 0.0035316809080541134f, 0.010174223221838474f, 0.004923957400023937f, 0.008072352968156338f, 0.0025237237568944693f, 0.0035925970878452063f, 0.006974710151553154f, 0.005166602786630392f, 0.012721909210085869f, 0.006524031050503254f, 0.005882700905203819f, 0.008947244845330715f, 0.004057030659168959f, 0.009182676672935486f, 0.004666666500270367f, 0.005706990137696266f, 0.007300631608814001f, 0.005249135661870241f, 0.004977527540177107f, 0.005832468159496784f, 0.004665351007133722f, 0.011840030550956726f, 0.0035711340606212616f, 0.009239057078957558f, 0.010061693377792835f, 0.004113460890948772f, 0.008126470260322094f, 0.010654551908373833f, 0.005756468512117863f, 0.006156980525702238f, 0.009464075788855553f, 0.005211169365793467f, 0.007095882203429937f, 0.010013760067522526f, 0.010019470937550068f, 0.008256444707512856f, 0.007931521162390709f, 0.009277129545807838f, 0.004075804725289345f, 0.010434001684188843f, 0.007813999429345131f, 0.008089953102171421f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #41 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_112_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #42 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_112_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003376634093001485f, 0.0025085799861699343f, 0.0027854829095304012f, 0.0036314507015049458f, 0.0020607260521501303f, 0.002703021513298154f, 0.003383930306881666f, 0.0018548164516687393f, 0.0032293940894305706f, 0.0032981601543724537f, 0.002127538900822401f, 0.0034413395915180445f, 0.003085403935983777f, 0.0022750073112547398f, 0.0022798299323767424f, 0.003373435465618968f, 0.0026232644449919462f, 0.0024902154691517353f, 0.0016148393042385578f, 0.0025734466034919024f, 0.0017183334566652775f, 0.003172901924699545f, 0.0030752175953239202f, 0.004157548770308495f, 0.0029172985814511776f, 0.0027413556817919016f, 0.002638994250446558f, 0.002804009709507227f, 0.0027268268167972565f, 0.0022712803911417723f, 0.0030311469454318285f, 0.003003336489200592f, 0.0023114171344786882f, 0.0026132219936698675f, 0.001804717699997127f, 0.002912848722189665f, 0.0027747193817049265f, 0.00296926056034863f, 0.003237866098061204f, 0.003836140502244234f, 0.002042348263785243f, 0.0030794572085142136f, 0.002258057938888669f, 0.0026794744189828634f, 0.0030907299369573593f, 0.0027434402145445347f, 0.0032037622295320034f, 0.002633528085425496f, 0.0026711521204560995f, 0.0026518055237829685f, 0.004000499844551086f, 0.0025712272617965937f, 0.0016798480646684766f, 0.00245687342248857f, 0.0030237091705203056f, 0.0019925120286643505f, 0.0036005547735840082f, 0.0026749728713184595f, 0.0023340594489127398f, 0.003387264907360077f, 0.002479314338415861f, 0.002253084210678935f, 0.002264387672767043f, 0.0027244018856436014f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #43 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_113_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04377708584070206f),
    AI_PACK_INTQ_ZP(40)))

/* Int quant #44 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_113_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 2,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0023924303241074085f, 0.0022023520432412624f),
    AI_PACK_INTQ_ZP(0, 0)))

/* Int quant #45 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_114_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #46 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_114_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #47 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_114_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.009586714208126068f, 0.0052170902490615845f, 0.004095785785466433f, 0.011682598851621151f, 0.008005154319107533f, 0.00605382863432169f, 0.011110756546258926f, 0.008729486726224422f, 0.005513868294656277f, 0.004763821605592966f, 0.00773879187181592f, 0.008972467854619026f, 0.002745871664956212f, 0.006330064497888088f, 0.005906245671212673f, 0.0034306072629988194f, 0.0033801498357206583f, 0.00784265249967575f, 0.002777634421363473f, 0.009204565547406673f, 0.008305390365421772f, 0.00998174212872982f, 0.012095705606043339f, 0.0030172569677233696f, 0.006857250351458788f, 0.003942345734685659f, 0.006440689321607351f, 0.00975864939391613f, 0.0046873996034264565f, 0.0038366394583135843f, 0.006245215889066458f, 0.005285713821649551f, 0.009493445046246052f, 0.003900717245414853f, 0.008640911430120468f, 0.0073088714852929115f, 0.005762400571256876f, 0.0038201715797185898f, 0.0033678426407277584f, 0.003300299635156989f, 0.004333040677011013f, 0.004492506850510836f, 0.007576452102512121f, 0.0025517665781080723f, 0.007708050310611725f, 0.004395247902721167f, 0.009337958879768848f, 0.005577220115810633f, 0.008836854249238968f, 0.0037655888590961695f, 0.00859110802412033f, 0.00484444247558713f, 0.011960250325500965f, 0.011215567588806152f, 0.003895198693498969f, 0.005802140571177006f, 0.008330468088388443f, 0.006735887844115496f, 0.00601352471858263f, 0.010145777836441994f, 0.006873758044093847f, 0.0116480877622962f, 0.0031918399035930634f, 0.007281910628080368f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #48 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_115_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #49 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_115_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0037609650753438473f, 0.00203887396492064f, 0.0031998520717024803f, 0.0020696427673101425f, 0.002004073467105627f, 0.0019451725529506803f, 0.004172354005277157f, 0.002145458711311221f, 0.0022619038354605436f, 0.0024350122548639774f, 0.002048308728262782f, 0.0016914858715608716f, 0.0019047856330871582f, 0.004374032840132713f, 0.002311674179509282f, 0.0028745480813086033f, 0.0020967924501746893f, 0.0024564198683947325f, 0.0012927886564284563f, 0.0025632334873080254f, 0.0024761853273957968f, 0.002831889782100916f, 0.0019564740359783173f, 0.002078745746985078f, 0.0019266495946794748f, 0.0028701401315629482f, 0.0032139320392161608f, 0.00290838535875082f, 0.002997499657794833f, 0.0020421340595930815f, 0.0032355180010199547f, 0.0039762272499501705f, 0.002025582129135728f, 0.002141265431419015f, 0.0023047723807394505f, 0.0020483266562223434f, 0.003376597771421075f, 0.0017073560738936067f, 0.0020843783859163523f, 0.0032444694079458714f, 0.0018081559101119637f, 0.002461519092321396f, 0.0030555620323866606f, 0.00208152923732996f, 0.003940311260521412f, 0.0031174286268651485f, 0.0018637068569660187f, 0.003638450289145112f, 0.003230331465601921f, 0.0016553192399442196f, 0.0037050561513751745f, 0.003099509747698903f, 0.003697441192343831f, 0.002638606121763587f, 0.001736432546749711f, 0.0033576791174709797f, 0.0027417780365794897f, 0.0016211426118388772f, 0.0030876637902110815f, 0.0019119925564154983f, 0.0033321951050311327f, 0.002723880810663104f, 0.0011872671311721206f, 0.003259803168475628f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #50 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_116_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #51 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_116_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #52 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_116_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.008425571024417877f, 0.0028947487007826567f, 0.0037453763652592897f, 0.0037016577553004026f, 0.0024522682651877403f, 0.012389073148369789f, 0.00838068500161171f, 0.0024944443721324205f, 0.0029353166464716196f, 0.004313645884394646f, 0.014113686978816986f, 0.0025524678640067577f, 0.011384423822164536f, 0.0044245049357414246f, 0.003403032198548317f, 0.00991448387503624f, 0.0033635057043284178f, 0.014446157030761242f, 0.0024254494346678257f, 0.013658169656991959f, 0.005964998621493578f, 0.009947916492819786f, 0.002651108894497156f, 0.009232232347130775f, 0.012591073289513588f, 0.005186336115002632f, 0.012331461533904076f, 0.007575387135148048f, 0.011928891763091087f, 0.012000064365565777f, 0.008246094919741154f, 0.011335063725709915f, 0.009259430691599846f, 0.0031323954463005066f, 0.012094056233763695f, 0.009849796071648598f, 0.005202343221753836f, 0.012813682667911053f, 0.01116938702762127f, 0.009143047034740448f, 0.0031431291718035936f, 0.008251338265836239f, 0.010181671939790249f, 0.0021601771004498005f, 0.00392726669088006f, 0.0039941612631082535f, 0.012977836653590202f, 0.008799714036285877f, 0.007669483311474323f, 0.002891033422201872f, 0.006438295356929302f, 0.0030194208957254887f, 0.011155113577842712f, 0.002427311846986413f, 0.01398983970284462f, 0.007637637201696634f, 0.007507503032684326f, 0.002684436971321702f, 0.008236701600253582f, 0.002661103382706642f, 0.008541732095181942f, 0.008635550737380981f, 0.016486486420035362f, 0.007342997007071972f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #53 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_117_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #54 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_117_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004946070723235607f, 0.004125840030610561f, 0.001028811326250434f, 0.0040556807070970535f, 0.004858734551817179f, 0.004319741390645504f, 0.0010327064665034413f, 0.003529924899339676f, 0.004011714365333319f, 0.002657646546140313f, 0.005675218999385834f, 0.004562302026897669f, 0.0049303933046758175f, 0.0010760289151221514f, 0.005618132650852203f, 0.005903686862438917f, 0.004896256607025862f, 0.002325566951185465f, 0.0037059930618852377f, 0.005221503786742687f, 0.004917565733194351f, 0.001222088816575706f, 0.0011805276153609157f, 0.0012943291803821921f, 0.0028554783202707767f, 0.0011900017270818353f, 0.004722843412309885f, 0.0019320712890475988f, 0.0012114668497815728f, 0.004635619465261698f, 0.0015944438055157661f, 0.0009825517190620303f, 0.004942087922245264f, 0.001212076167576015f, 0.0037068226374685764f, 0.0012085646158084273f, 0.004584538750350475f, 0.004261780995875597f, 0.0018581916810944676f, 0.0022059406619518995f, 0.005408587399870157f, 0.0011090292828157544f, 0.00168671365827322f, 0.0011128925252705812f, 0.0037483808118849993f, 0.0014659409644082189f, 0.005920769181102514f, 0.004762882366776466f, 0.00412850733846426f, 0.0028210992459207773f, 0.0013411814579740167f, 0.001532175112515688f, 0.002826199634000659f, 0.004920430947095156f, 0.0013971072621643543f, 0.0035467951092869043f, 0.0042447675950825214f, 0.005087296944111586f, 0.004814957734197378f, 0.0014294057618826628f, 0.0013909946428611875f, 0.003953813575208187f, 0.0010793596738949418f, 0.001577952178195119f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #55 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_118_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04377708584070206f),
    AI_PACK_INTQ_ZP(40)))

/* Int quant #56 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_118_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003137738909572363f),
    AI_PACK_INTQ_ZP(0)))

/* Int quant #57 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_119_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04377708584070206f),
    AI_PACK_INTQ_ZP(40)))

/* Int quant #58 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_119_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 4,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0021688516717404127f, 0.0026042060926556587f, 0.0020607018377631903f, 0.0022801514714956284f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0)))

/* Int quant #59 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_122_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #60 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_122_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #61 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_122_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00407897075638175f, 0.007189041469246149f, 0.009132040664553642f, 0.008600716479122639f, 0.006174776237457991f, 0.007283776067197323f, 0.008521748706698418f, 0.009017755277454853f, 0.005186907015740871f, 0.006434242706745863f, 0.005361731164157391f, 0.00470393244177103f, 0.007495459169149399f, 0.007377055939286947f, 0.006056700833141804f, 0.007326806895434856f, 0.005984904710203409f, 0.003259908640757203f, 0.007136111613363028f, 0.006300355773419142f, 0.004977146629244089f, 0.009010737761855125f, 0.008866679854691029f, 0.010373071767389774f, 0.005685313604772091f, 0.0058946553617715836f, 0.007595540955662727f, 0.008117216639220715f, 0.005717253778129816f, 0.008793407119810581f, 0.004100181628018618f, 0.008079897612333298f, 0.009214281104505062f, 0.006291926372796297f, 0.00796261616051197f, 0.005267740227282047f, 0.007722658570855856f, 0.005175811238586903f, 0.006421100348234177f, 0.007333133835345507f, 0.00889916904270649f, 0.008949622511863708f, 0.00975724495947361f, 0.006138506345450878f, 0.006661270745098591f, 0.0035424937959760427f, 0.010433428920805454f, 0.00577163603156805f, 0.0035323775373399258f, 0.008385872468352318f, 0.010754751972854137f, 0.006123646162450314f, 0.007821558974683285f, 0.00586846424266696f, 0.009199094958603382f, 0.011159391142427921f, 0.008223751559853554f, 0.008208075538277626f, 0.008858243003487587f, 0.007995039224624634f, 0.01034978311508894f, 0.009369057603180408f, 0.006757301744073629f, 0.0030401404947042465f, 0.006142392288893461f, 0.006889677606523037f, 0.005591629538685083f, 0.005107395350933075f, 0.008904209360480309f, 0.008870496414601803f, 0.0062035247683525085f, 0.007071825675666332f, 0.009686124511063099f, 0.009980308823287487f, 0.008211374282836914f, 0.010756347328424454f, 0.0063227997161448f, 0.007137123961001635f, 0.006488808896392584f, 0.007671238388866186f, 0.005603850819170475f, 0.006415670271962881f, 0.006555019877851009f, 0.006407358683645725f, 0.007397396024316549f, 0.008184509351849556f, 0.005550051108002663f, 0.007229241076856852f, 0.009702092967927456f, 0.00861622579395771f, 0.006480454001575708f, 0.0067573790438473225f, 0.0071136849001049995f, 0.004203802905976772f, 0.00522855669260025f, 0.007267066743224859f, 0.005970254074782133f, 0.008889351040124893f, 0.006082538980990648f, 0.007670936174690723f, 0.008194626308977604f, 0.009939613752067089f, 0.008984189480543137f, 0.011241527274250984f, 0.008554654195904732f, 0.007412932813167572f, 0.0075527667067945f, 0.009395849891006947f, 0.006700411904603243f, 0.00466532539576292f, 0.009079650044441223f, 0.006335010286420584f, 0.010070723481476307f, 0.006336956284940243f, 0.010067646391689777f, 0.007489121053367853f, 0.008514326997101307f, 0.008275997824966908f, 0.006911285221576691f, 0.007117302622646093f, 0.006028369069099426f, 0.007412495091557503f, 0.0069196587428450584f, 0.005187856033444405f, 0.008651182986795902f, 0.005914145614951849f, 0.00834720116108656f, 0.00992492400109768f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #62 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_123_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #63 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_123_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0017082162667065859f, 0.002177935093641281f, 0.0013148823054507375f, 0.0026536015793681145f, 0.0021202070638537407f, 0.002022641943767667f, 0.0023111687041819096f, 0.0029563347343355417f, 0.0023714704439044f, 0.0023489375598728657f, 0.002549804514274001f, 0.0025675531942397356f, 0.0024750763550400734f, 0.002608236623927951f, 0.00279569742269814f, 0.001551812863908708f, 0.002267309930175543f, 0.0020388816483318806f, 0.001810769084841013f, 0.002787703648209572f, 0.0026469510048627853f, 0.003001754404976964f, 0.0016048121033236384f, 0.001884819590486586f, 0.002432239009067416f, 0.0026348342653363943f, 0.0028238296508789062f, 0.0023906060960143805f, 0.002242772141471505f, 0.0024990055244416f, 0.0018034555250778794f, 0.0018963477341458201f, 0.0017184794414788485f, 0.002409727778285742f, 0.0023190868087112904f, 0.0023017798084765673f, 0.0025288877077400684f, 0.0023210281506180763f, 0.0021398335229605436f, 0.0025350938085466623f, 0.0027494882233440876f, 0.002386312000453472f, 0.0016893084393814206f, 0.00228915736079216f, 0.0027350434102118015f, 0.0024560720194131136f, 0.0024638816248625517f, 0.0029001410584896803f, 0.0022230511531233788f, 0.0019747770857065916f, 0.00251808506436646f, 0.0028418328147381544f, 0.001938258414156735f, 0.002400106517598033f, 0.0021049873903393745f, 0.0021346991416066885f, 0.0029130876064300537f, 0.002364917891100049f, 0.0024183206260204315f, 0.0020951731130480766f, 0.0025641277898103f, 0.002267854753881693f, 0.002142379991710186f, 0.0021439900156110525f, 0.002221139147877693f, 0.0019422039622440934f, 0.0022323853336274624f, 0.0022774527315050364f, 0.00292520341463387f, 0.0023609709460288286f, 0.0019049141556024551f, 0.002144560683518648f, 0.0020290925167500973f, 0.0024035619571805f, 0.0027465145103633404f, 0.0016540554352104664f, 0.0024453182704746723f, 0.002144882222637534f, 0.002340541686862707f, 0.002063214313238859f, 0.002121155383065343f, 0.002134524052962661f, 0.0021980388555675745f, 0.0020700800232589245f, 0.0022548625711351633f, 0.0026431421283632517f, 0.0018142680637538433f, 0.002506165998056531f, 0.0026349981781095266f, 0.0022592484019696712f, 0.002509696874767542f, 0.0018402375280857086f, 0.0027330738957971334f, 0.0024643719661980867f, 0.0022103372029960155f, 0.0020422819070518017f, 0.002313422504812479f, 0.0016409424133598804f, 0.0020906594581902027f, 0.002499711001291871f, 0.0026045539416372776f, 0.002056201221421361f, 0.0016105571994557977f, 0.0023354655131697655f, 0.0023665071930736303f, 0.0027779515367001295f, 0.0025278874672949314f, 0.001924355630762875f, 0.0024962853640317917f, 0.0023309062235057354f, 0.0023700250312685966f, 0.0020261923782527447f, 0.0020483883563429117f, 0.0018686724361032248f, 0.0019240480614826083f, 0.0028168789576739073f, 0.0020692215766757727f, 0.0023286102805286646f, 0.0024018194526433945f, 0.0026977304369211197f, 0.0019491163548082113f, 0.0021650332491844893f, 0.0024204885121434927f, 0.0013889499241486192f, 0.002242433140054345f, 0.0022518793120980263f, 0.0026702051982283592f, 0.0029182410798966885f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #64 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_125_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #65 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_125_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0017280945321545005f, 0.0015258127823472023f, 0.0014917259104549885f, 0.0014763568760827184f, 0.0015844849403947592f, 0.001125989598222077f, 0.002120425458997488f, 0.001350537408143282f, 0.0021091133821755648f, 0.0013286728644743562f, 0.0020166663452982903f, 0.0017236395506188273f, 0.001973228994756937f, 0.0015085962368175387f, 0.0017138139810413122f, 0.0018309656297788024f, 0.0018397506792098284f, 0.0012147572124376893f, 0.001576123875565827f, 0.0014789558481425047f, 0.001032712054438889f, 0.0017852456076070666f, 0.0019135550828650594f, 0.0015418664552271366f, 0.0011975175002589822f, 0.0020129247568547726f, 0.0018101956229656935f, 0.001749010756611824f, 0.0015335582429543138f, 0.0016027226811274886f, 0.0019015594152733684f, 0.0014061944093555212f, 0.0011773323640227318f, 0.0016827720683068037f, 0.0010528145357966423f, 0.0016692489152774215f, 0.001073359977453947f, 0.0015788209857419133f, 0.0018361975671723485f, 0.0010589142329990864f, 0.001820988254621625f, 0.0014895673375576735f, 0.0018622773932293057f, 0.0011739907786250114f, 0.002005932619795203f, 0.0015961744356900454f, 0.0014371959259733558f, 0.0013036601012572646f, 0.00118606211617589f, 0.0021097047720104456f, 0.001532596768811345f, 0.0013734614476561546f, 0.00123684573918581f, 0.0018875198438763618f, 0.0017392029985785484f, 0.0013317122356966138f, 0.0014856286579743028f, 0.0013743535382673144f, 0.0017027041176334023f, 0.0013359513832256198f, 0.001291719265282154f, 0.0016826095525175333f, 0.0021172799170017242f, 0.001591837964951992f, 0.0010326913325116038f, 0.0012441219296306372f, 0.001540629775263369f, 0.0014018270885571837f, 0.0016860245959833264f, 0.0015474804677069187f, 0.0015358354430645704f, 0.0016728532500565052f, 0.0015546752838417888f, 0.00172606878913939f, 0.0010194319766014814f, 0.00145255820825696f, 0.001997488783672452f, 0.0014220989542081952f, 0.0017808587290346622f, 0.001376777421683073f, 0.0017604246968403459f, 0.0013121998636052012f, 0.0018425834132358432f, 0.0015719388611614704f, 0.0010826109210029244f, 0.0014537542592734098f, 0.0014695804566144943f, 0.0016523768426850438f, 0.0012340254615992308f, 0.0017562609864398837f, 0.0010866884840652347f, 0.0015397821553051472f, 0.0011330419220030308f, 0.0008133626542985439f, 0.0014709301758557558f, 0.001283650053665042f, 0.001771160401403904f, 0.0014594127424061298f, 0.0011816635960713029f, 0.001547104911878705f, 0.0017786623211577535f, 0.002295794663950801f, 0.001081428024917841f, 0.001663635834120214f, 0.001738784252665937f, 0.001760567887686193f, 0.0013817688450217247f, 0.0011878837831318378f, 0.0015398151008412242f, 0.0016932691214606166f, 0.0013814117992296815f, 0.001133460900746286f, 0.001282385434024036f, 0.0014073714846745133f, 0.0016247498570010066f, 0.0016033401479944587f, 0.0013834668789058924f, 0.001381785492412746f, 0.0012143104104325175f, 0.0011443711118772626f, 0.0017033384647220373f, 0.0018697598716244102f, 0.0012320784153416753f, 0.001230856985785067f, 0.0014148781774565578f, 0.001370793441310525f, 0.0008533710497431457f, 0.0009913311805576086f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #66 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_126_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #67 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_126_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001423340174369514f, 0.0021704849787056446f, 0.0023119922261685133f, 0.0022573124151676893f, 0.0013632980408146977f, 0.0009349827305413783f, 0.0020257937721908092f, 0.002272787969559431f, 0.0021453925874084234f, 0.0021307123824954033f, 0.0021402614656835794f, 0.0016263072611764073f, 0.0015985637437552214f, 0.0021607992239296436f, 0.0026346740778535604f, 0.001770049799233675f, 0.001815608236938715f, 0.0017418432980775833f, 0.0027852936182171106f, 0.0023147885221987963f, 0.0021401471458375454f, 0.001988325733691454f, 0.002741426695138216f, 0.001913376385346055f, 0.0021933838725090027f, 0.0019542158115655184f, 0.001657193060964346f, 0.002316584810614586f, 0.0013614261988550425f, 0.0019039284670725465f, 0.002585001988336444f, 0.00219939136877656f, 0.0022759344428777695f, 0.0022427509538829327f, 0.001202391809783876f, 0.002493272302672267f, 0.0020444251131266356f, 0.0019514048472046852f, 0.0023367085959762335f, 0.002198085654526949f, 0.0012277924688532948f, 0.0025559666100889444f, 0.001468207687139511f, 0.002063584513962269f, 0.0022384903859347105f, 0.0016814573900774121f, 0.0020509532187134027f, 0.0014646714553236961f, 0.002624126384034753f, 0.0018340789247304201f, 0.0016069416888058186f, 0.001456363359466195f, 0.001564836478792131f, 0.0024076965637505054f, 0.0012794031063094735f, 0.001918272813782096f, 0.0023669390939176083f, 0.002036795951426029f, 0.002750878455117345f, 0.00233454629778862f, 0.0019474138971418142f, 0.0025725974701344967f, 0.0025943138170987368f, 0.001900194096378982f, 0.0022935436572879553f, 0.001682779868133366f, 0.0016246904851868749f, 0.002459217794239521f, 0.0019516627071425319f, 0.0017605300527065992f, 0.0016627160366624594f, 0.002179129980504513f, 0.001898237969726324f, 0.0020522428676486015f, 0.0018965163035318255f, 0.0016800983576104045f, 0.002433519810438156f, 0.002394373994320631f, 0.002151725348085165f, 0.0022162573877722025f, 0.002753844251856208f, 0.001703070243820548f, 0.0021965152118355036f, 0.0018861349672079086f, 0.00226659351028502f, 0.0022817994467914104f, 0.002791300881654024f, 0.0019564772956073284f, 0.001614519627764821f, 0.0013646981678903103f, 0.0023082178086042404f, 0.0023189703933894634f, 0.0025321764405816793f, 0.0018028536578640342f, 0.002180085051804781f, 0.00225448003038764f, 0.00164531241171062f, 0.002193175023421645f, 0.0025475197471678257f, 0.0012953876284882426f, 0.002061380073428154f, 0.001679113251157105f, 0.002595759928226471f, 0.0016076435567811131f, 0.002274884609505534f, 0.0013794219121336937f, 0.002429249230772257f, 0.0022770476061850786f, 0.0016835762653499842f, 0.0018091731471940875f, 0.0016213024500757456f, 0.0026268253568559885f, 0.002056296681985259f, 0.0018775961361825466f, 0.0025233905762434006f, 0.0014106006128713489f, 0.0013733457308262587f, 0.001850959612056613f, 0.0021177842281758785f, 0.002913137897849083f, 0.0017777120228856802f, 0.00102763541508466f, 0.0020456225611269474f, 0.001887662336230278f, 0.0022421912290155888f, 0.0015997329028323293f, 0.002478677313774824f, 0.0022396687418222427f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #68 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_127_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #69 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_127_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #70 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_127_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.009516636840999126f, 0.007442906033247709f, 0.007331135682761669f, 0.008075080811977386f, 0.004458530340343714f, 0.011510170064866543f, 0.006177886854857206f, 0.00676204776391387f, 0.006751686800271273f, 0.008126677945256233f, 0.007747596595436335f, 0.01071443222463131f, 0.012058157473802567f, 0.00594464922323823f, 0.007456087972968817f, 0.0045468127354979515f, 0.00786216277629137f, 0.01037121843546629f, 0.00651773065328598f, 0.004816485568881035f, 0.006834439001977444f, 0.006639528553932905f, 0.00500565255060792f, 0.005125351250171661f, 0.006253342609852552f, 0.00872044637799263f, 0.010995405726134777f, 0.006294680759310722f, 0.012404085136950016f, 0.005753719713538885f, 0.006419771816581488f, 0.009375655092298985f, 0.006617953069508076f, 0.00790634285658598f, 0.004159972071647644f, 0.006052416283637285f, 0.00715404050424695f, 0.007742350455373526f, 0.0067444066517055035f, 0.004577155690640211f, 0.004077712073922157f, 0.0090235760435462f, 0.007144720293581486f, 0.005745795089751482f, 0.00730746379122138f, 0.006822190247476101f, 0.009210254997015f, 0.007995759136974812f, 0.0075105479918420315f, 0.005424021277576685f, 0.010275743901729584f, 0.010348414070904255f, 0.004809668753296137f, 0.007534886710345745f, 0.00982619822025299f, 0.010829503647983074f, 0.0068677738308906555f, 0.009126353077590466f, 0.007484362460672855f, 0.003378278808668256f, 0.009254944510757923f, 0.007504434324800968f, 0.0078995730727911f, 0.009715436026453972f, 0.012694553472101688f, 0.0076436870731413364f, 0.010102709755301476f, 0.008779628202319145f, 0.006218234077095985f, 0.005339843686670065f, 0.012357261031866074f, 0.012078540399670601f, 0.008872603066265583f, 0.006723699159920216f, 0.005106150172650814f, 0.003973019775003195f, 0.007278329227119684f, 0.00544440932571888f, 0.006721581798046827f, 0.003800635691732168f, 0.009194541722536087f, 0.006271109450608492f, 0.0058266050182282925f, 0.003933628089725971f, 0.007083769887685776f, 0.003871370106935501f, 0.0076114642433822155f, 0.007330228108912706f, 0.01028186921030283f, 0.009842859581112862f, 0.006929475348442793f, 0.007588062901049852f, 0.006063089706003666f, 0.004299740772694349f, 0.007095798850059509f, 0.008593937382102013f, 0.006143598351627588f, 0.008706726133823395f, 0.008393047377467155f, 0.0043996176682412624f, 0.008553236722946167f, 0.008946575224399567f, 0.007788094691932201f, 0.004956759978085756f, 0.0047235977835953236f, 0.010603111237287521f, 0.008215757086873055f, 0.003838652977719903f, 0.002793834777548909f, 0.00797069352120161f, 0.009107794612646103f, 0.007428551092743874f, 0.008719339035451412f, 0.008862846530973911f, 0.008549390360713005f, 0.008739693090319633f, 0.011508750729262829f, 0.011940881609916687f, 0.008953139185905457f, 0.006849715020507574f, 0.010120119899511337f, 0.009836756624281406f, 0.006623603869229555f, 0.01075576338917017f, 0.010666091926395893f, 0.006272511091083288f, 0.009402700699865818f, 0.005138758569955826f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #71 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_128_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #72 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_128_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0018877191469073296f, 0.002192296553403139f, 0.002552974736317992f, 0.0015947031788527966f, 0.002402368001639843f, 0.0017893026815727353f, 0.002495256718248129f, 0.002296595135703683f, 0.002788832411170006f, 0.002464866964146495f, 0.0027310606092214584f, 0.0026470236480236053f, 0.0029207465704530478f, 0.0022845955099910498f, 0.002418785123154521f, 0.0016449765535071492f, 0.0025987629778683186f, 0.0019539380446076393f, 0.0021085795015096664f, 0.00233313231728971f, 0.002133721951395273f, 0.002684880280867219f, 0.0017703584162518382f, 0.002074227202683687f, 0.002790004014968872f, 0.002396400785073638f, 0.0027537019923329353f, 0.002302429871633649f, 0.0028071864508092403f, 0.0021773690823465586f, 0.0018010487547144294f, 0.0016937956679612398f, 0.0022064626682549715f, 0.002506891032680869f, 0.00232773763127625f, 0.0025381692685186863f, 0.002588057890534401f, 0.002185945166274905f, 0.0014723334461450577f, 0.0019000294851139188f, 0.0017862170934677124f, 0.0017353970324620605f, 0.001986180664971471f, 0.0026677667628973722f, 0.0025025068316608667f, 0.0023626787588000298f, 0.0019647295121103525f, 0.0025919012259691954f, 0.0016459660837426782f, 0.002605870831757784f, 0.002620710525661707f, 0.002281710272654891f, 0.0011749666882678866f, 0.002453892957419157f, 0.0027043772861361504f, 0.0020326722878962755f, 0.0013895893935114145f, 0.0025998703204095364f, 0.0023829485289752483f, 0.0013693621149286628f, 0.00252109975554049f, 0.002634634030982852f, 0.002407699590548873f, 0.0025738864205777645f, 0.0020860317163169384f, 0.0021675326861441135f, 0.002004877896979451f, 0.0025297028478235006f, 0.0026673818938434124f, 0.0017140143318101764f, 0.002571843797340989f, 0.0023137242533266544f, 0.0027629081159830093f, 0.0025283307768404484f, 0.00300959381274879f, 0.002404945669695735f, 0.0015805644216015935f, 0.002633307594805956f, 0.002549457363784313f, 0.002817942760884762f, 0.002498679095879197f, 0.002512633102014661f, 0.0021959664300084114f, 0.0021696321200579405f, 0.002327492693439126f, 0.0022172010503709316f, 0.0018081995658576488f, 0.0024301628582179546f, 0.0023058466613292694f, 0.0023736797738820314f, 0.0026344195939600468f, 0.0018615920562297106f, 0.002068843925371766f, 0.0024590191897004843f, 0.0032788203097879887f, 0.0025169088039547205f, 0.002168443752452731f, 0.0025939682964235544f, 0.002922133542597294f, 0.0018126561772078276f, 0.002840425819158554f, 0.0017822845838963985f, 0.0019222809933125973f, 0.0027197301387786865f, 0.0020812975708395243f, 0.002581438748165965f, 0.0018994379788637161f, 0.0023989216424524784f, 0.0023444851394742727f, 0.003132641315460205f, 0.0026302828919142485f, 0.002398804295808077f, 0.0021197618916630745f, 0.002408186439424753f, 0.0024658238980919123f, 0.002333117416128516f, 0.002347787842154503f, 0.002510029124096036f, 0.001943351817317307f, 0.0025071788113564253f, 0.002910186070948839f, 0.0024868412874639034f, 0.003011892316862941f, 0.0022358864080160856f, 0.0016661803238093853f, 0.0023700513411313295f, 0.002730820095166564f, 0.0023325281217694283f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #73 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_129_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #74 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_129_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0010993186151608825f, 0.0014734739670529962f, 0.001577962888404727f, 0.0012046180199831724f, 0.0015028469497337937f, 0.001193051808513701f, 0.0010162610560655594f, 0.0016968330601230264f, 0.0016340662259608507f, 0.0008799292263574898f, 0.0012583293719217181f, 0.0011200131848454475f, 0.0018606270896270871f, 0.0008024311973713338f, 0.0014500716933980584f, 0.0014927691081538796f, 0.0017548707546666265f, 0.0019349469803273678f, 0.0012660282664000988f, 0.0018992460099980235f, 0.0012274769833311439f, 0.001969807781279087f, 0.0011518353130668402f, 0.0015168312238529325f, 0.00145727617200464f, 0.0012518237344920635f, 0.0012196095194667578f, 0.0010201404802501202f, 0.00184494792483747f, 0.0014015458291396499f, 0.0015116407303139567f, 0.001617760513909161f, 0.0018764756387099624f, 0.0017642795573920012f, 0.0013844136847183108f, 0.0011719412868842483f, 0.001151856267824769f, 0.001191440736874938f, 0.0017925299471244216f, 0.001440874650143087f, 0.0017583572771400213f, 0.0012103323824703693f, 0.001729035284370184f, 0.0012840514536947012f, 0.0012569031678140163f, 0.001829477259889245f, 0.0013858970487490296f, 0.0018731816671788692f, 0.0014167781919240952f, 0.0014900497626513243f, 0.0015247451374307275f, 0.001782802166417241f, 0.0018081237794831395f, 0.0013811391545459628f, 0.0015838365070521832f, 0.0008809407008811831f, 0.0011187404161319137f, 0.0013734627282246947f, 0.0012370073236525059f, 0.0019442352931946516f, 0.001435925718396902f, 0.0015225359238684177f, 0.0017934804782271385f, 0.0015614941949024796f, 0.002140054712072015f, 0.0016894774744287133f, 0.0018635307205840945f, 0.0010734633542597294f, 0.0018515188712626696f, 0.0015183573123067617f, 0.0014318878529593349f, 0.0016405223868787289f, 0.0009568855748511851f, 0.001838065218180418f, 0.0018800296820700169f, 0.001700386288575828f, 0.0011954110814258456f, 0.0015725723933428526f, 0.0018728732829913497f, 0.0013465569354593754f, 0.0017575370147824287f, 0.0011962115531787276f, 0.001158798229880631f, 0.0012769635068252683f, 0.001809201668947935f, 0.0009665265097282827f, 0.0014218289870768785f, 0.0018663265509530902f, 0.0010213364148512483f, 0.0013419690076261759f, 0.001632905681617558f, 0.0011501124827191234f, 0.0013235945953056216f, 0.0012433259980753064f, 0.0015029554488137364f, 0.0017907435540109873f, 0.0011114723747596145f, 0.0014184945030137897f, 0.000859676452819258f, 0.0009017388219945133f, 0.0013682735152542591f, 0.0010878472821787f, 0.0009419737034477293f, 0.001184973050840199f, 0.0008961298735812306f, 0.0010468312539160252f, 0.0018114197300747037f, 0.001563739380799234f, 0.0011254874989390373f, 0.0007992395549081266f, 0.0018979099113494158f, 0.0008490455220453441f, 0.0019963497761636972f, 0.000895218807272613f, 0.0012217707699164748f, 0.002033428754657507f, 0.002116260351613164f, 0.0010866500670090318f, 0.0010612476617097855f, 0.000864538480527699f, 0.0012093718396499753f, 0.0016519638011232018f, 0.001344233867712319f, 0.0015375195071101189f, 0.0016272973734885454f, 0.0012477912241593003f, 0.0012727953726425767f, 0.0015878205886110663f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #75 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_12_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #76 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_12_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001881878124549985f, 0.0030265094246715307f, 0.0028719922993332148f, 0.004417563322931528f, 0.003953158855438232f, 0.0028553023003041744f, 0.0035565155558288097f, 0.003625857410952449f, 0.0023492209147661924f, 0.0031369226053357124f, 0.0024806635919958353f, 0.0031755913514643908f, 0.0025380451697856188f, 0.0032317480072379112f, 0.0029028565622866154f, 0.0035654131788760424f, 0.00281698489561677f, 0.004011872690171003f, 0.0023808639962226152f, 0.0017919795354828238f, 0.003375205211341381f, 0.002896801568567753f, 0.0035922136157751083f, 0.0031946899835020304f, 0.0024037701077759266f, 0.0024022057186812162f, 0.0026803978253155947f, 0.00413342984393239f, 0.002629658207297325f, 0.003088387195020914f, 0.004227869678288698f, 0.003335622837767005f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #77 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_131_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #78 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_131_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 256,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0010598886292427778f, 0.0017883756663650274f, 0.0009880510624498129f, 0.0015556012513116002f, 0.002041629981249571f, 0.0015068543143570423f, 0.001166949630714953f, 0.0009327423758804798f, 0.0014544078148901463f, 0.0013568210415542126f, 0.0010108911665156484f, 0.0012321246322244406f, 0.0013528721174225211f, 0.0008449995657429099f, 0.0019068033434450626f, 0.0010291587095707655f, 0.0012375517981126904f, 0.0009868503548204899f, 0.0016974189784377813f, 0.0017297782469540834f, 0.00168014841619879f, 0.0015747140860185027f, 0.0012337631778791547f, 0.001686248229816556f, 0.00122925266623497f, 0.0014117875834926963f, 0.0011800783686339855f, 0.0017597986152395606f, 0.001506189932115376f, 0.0012426591711118817f, 0.002029525814577937f, 0.0011986622121185064f, 0.0017769386759027839f, 0.0012134119169786572f, 0.0015670008724555373f, 0.0014387870905920863f, 0.0011763540096580982f, 0.0017804241506382823f, 0.0008591175428591669f, 0.0015109231462702155f, 0.0014449999434873462f, 0.001432879245840013f, 0.001139261294156313f, 0.00143713247962296f, 0.0019304828019812703f, 0.001323412056080997f, 0.0012537086149677634f, 0.0010154582560062408f, 0.0014538526302203536f, 0.0014968294417485595f, 0.0010289595229551196f, 0.0013452275888994336f, 0.001144031877629459f, 0.001283652032725513f, 0.0012315469793975353f, 0.0013522221706807613f, 0.0016596999485045671f, 0.001253948314115405f, 0.0010557296918705106f, 0.0009681593510322273f, 0.0018572814296931028f, 0.0009729199227876961f, 0.0011957043316215277f, 0.0009292244212701917f, 0.0017476739594712853f, 0.0016239444958046079f, 0.001897835754789412f, 0.0010904546361416578f, 0.0011091392952948809f, 0.0010659069521352649f, 0.000825444411020726f, 0.0011667816434055567f, 0.0017004479886963964f, 0.0010329236974939704f, 0.0017429182771593332f, 0.0006655283505097032f, 0.0012608879478648305f, 0.0011935210786759853f, 0.0012878349516540766f, 0.0016164631815627217f, 0.0008600706933066249f, 0.0014112169155851007f, 0.0017818390624597669f, 0.0016702613793313503f, 0.0013037577737122774f, 0.001502435770817101f, 0.0009765707654878497f, 0.0016600595554336905f, 0.0008762686047703028f, 0.0008516745292581618f, 0.0017856410704553127f, 0.001533925416879356f, 0.0013753349194303155f, 0.0008964174776338041f, 0.0013280303683131933f, 0.001717164646834135f, 0.000757582311052829f, 0.0011713854037225246f, 0.0013039261102676392f, 0.0007739226566627622f, 0.0011582901934161782f, 0.0009391792700625956f, 0.0014177688863128424f, 0.0013074937742203474f, 0.0011976415989920497f, 0.0013944380916655064f, 0.00112156942486763f, 0.0011791873257607222f, 0.0015368858585134149f, 0.0010209089377894998f, 0.0012700021034106612f, 0.00118689751252532f, 0.0016627112636342645f, 0.0016957343323156238f, 0.0014212258392944932f, 0.00136937212664634f, 0.001071627251803875f, 0.0009197843610309064f, 0.001447071204893291f, 0.0014515165239572525f, 0.0010911757126450539f, 0.0007172683835960925f, 0.0015537929721176624f, 0.0009203865774907172f, 0.0015900860307738185f, 0.001315685105510056f, 0.0015067026251927018f, 0.001400010660290718f, 0.0015175319276750088f, 0.0016832868568599224f, 0.0009644776000641286f, 0.0019229813478887081f, 0.0010228127939626575f, 0.0011253359261900187f, 0.0016995936166495085f, 0.0012099365703761578f, 0.00174714473541826f, 0.0008860697271302342f, 0.0008955140365287662f, 0.0007359306327998638f, 0.0014681287575513124f, 0.0007789777591824532f, 0.0013850961113348603f, 0.0014579705893993378f, 0.0016625206917524338f, 0.0013976854970678687f, 0.0010129468282684684f, 0.001191760879009962f, 0.0011498060775920749f, 0.0013812431134283543f, 0.0009352837223559618f, 0.0017240638844668865f, 0.0008901653345674276f, 0.0016007267404347658f, 0.001325911725871265f, 0.0009854943491518497f, 0.0013951481087133288f, 0.001814341521821916f, 0.0014388049021363258f, 0.0018087384523823857f, 0.0014734664000570774f, 0.001308988663367927f, 0.0010404118802398443f, 0.0006066131754778326f, 0.0017520233523100615f, 0.001098373904824257f, 0.001440563821233809f, 0.0009004677995108068f, 0.001899495953693986f, 0.002006171504035592f, 0.0010302200680598617f, 0.0008382475934922695f, 0.0015026037581264973f, 0.0016209587920457125f, 0.0017676970455795527f, 0.00156211550347507f, 0.001489046961069107f, 0.0014858527574688196f, 0.0006357412785291672f, 0.0012935968115925789f, 0.0011341142235323787f, 0.0006864910246804357f, 0.0015127321239560843f, 0.0014821530785411596f, 0.0011700295144692063f, 0.0008755970629863441f, 0.0012049329234287143f, 0.000675917835906148f, 0.0010725947795435786f, 0.0015724842669442296f, 0.00167347292881459f, 0.0011054642964154482f, 0.001496445736847818f, 0.0010897931642830372f, 0.0009832667419686913f, 0.0014726686058565974f, 0.0009500852320343256f, 0.0018161266343668103f, 0.0012270956067368388f, 0.0011020214296877384f, 0.0009663927485235035f, 0.0014520602999255061f, 0.0017324709333479404f, 0.0013432574924081564f, 0.0016572463791817427f, 0.00161778274923563f, 0.001312291482463479f, 0.0014531201450154185f, 0.0015070056542754173f, 0.0010672258213162422f, 0.0016804052283987403f, 0.0008958012913353741f, 0.0008807522826828063f, 0.0014173914678394794f, 0.0015614730073139071f, 0.0017971209017559886f, 0.0014355959137901664f, 0.001398115768097341f, 0.001101965899579227f, 0.0012101383181288838f, 0.0018044307362288237f, 0.001249084249138832f, 0.0008544516749680042f, 0.001762976637110114f, 0.0014021400129422545f, 0.0015331462491303682f, 0.001489522634074092f, 0.0013480863999575377f, 0.0011045424034819007f, 0.0006569057004526258f, 0.0019716599490493536f, 0.0009416533284820616f, 0.0011821204097941518f, 0.0016252974746748805f, 0.0017092888010665774f, 0.0010527269914746284f, 0.0014164656167849898f, 0.0009688043501228094f, 0.0011291790287941694f, 0.000872955599334091f, 0.0015278796199709177f, 0.0011065949220210314f, 0.0014999945415183902f, 0.0009889118373394012f, 0.0016837475122883916f, 0.0014692411059513688f, 0.0007181976106949151f, 0.0013231199700385332f, 0.0010317020351067185f, 0.0011611124500632286f, 0.0013277997495606542f, 0.001273652771487832f, 0.0009694182081148028f, 0.0011771805584430695f, 0.0014574944507330656f, 0.001489782938733697f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #79 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_132_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #80 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_132_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0007666845340281725f, 0.0012211102293804288f, 0.0012207567924633622f, 0.0013495997991412878f, 0.001335824839770794f, 0.0010856707813218236f, 0.0013382757315412164f, 0.0009560347534716129f, 0.0008641714230179787f, 0.0012671550503000617f, 0.0005802756058983505f, 0.0007689057965762913f, 0.0008773257723078132f, 0.0005887005245313048f, 0.0009849027264863253f, 0.0008048010058701038f, 0.0008564915042370558f, 0.0012257013004273176f, 0.0005716008599847555f, 0.0009463844471611083f, 0.0008104536682367325f, 0.000525532232131809f, 0.0009226395050063729f, 0.001583157922141254f, 0.0005876439972780645f, 0.0006503583863377571f, 0.0006096929428167641f, 0.0005883339326828718f, 0.0005735839367844164f, 0.0011587057961151004f, 0.0007406675140373409f, 0.000925186846870929f, 0.0007193741039372981f, 0.001024242490530014f, 0.0008263273048214614f, 0.0008078687824308872f, 0.0005184363690204918f, 0.0005705089424736798f, 0.0011544977314770222f, 0.0010655702790245414f, 0.0011628266656771302f, 0.0007014449802227318f, 0.0009653707966208458f, 0.0009936982532963157f, 0.0007262119906954467f, 0.0007121621165424585f, 0.0006230334984138608f, 0.0007080555078573525f, 0.0009271198650822043f, 0.0006047142087481916f, 0.0006944870110601187f, 0.0006097014411352575f, 0.0012497127754613757f, 0.0007775455596856773f, 0.000569573079701513f, 0.0007634314242750406f, 0.0009599087061360478f, 0.0005324819358065724f, 0.0008923197165131569f, 0.0008361346554011106f, 0.001056401408277452f, 0.0006231608567759395f, 0.0011601003352552652f, 0.0005806905683130026f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #81 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_133_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #82 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_133_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #83 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_133_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.011873693205416203f, 0.004927565809339285f, 0.007000374607741833f, 0.009273604489862919f, 0.006501513067632914f, 0.005458527710288763f, 0.007309368345886469f, 0.007634469773620367f, 0.00796296913176775f, 0.007117617409676313f, 0.00324455089867115f, 0.00786485057324171f, 0.011164658702909946f, 0.008132352493703365f, 0.006273503415286541f, 0.00817952398210764f, 0.014574551954865456f, 0.006477755028754473f, 0.004032514989376068f, 0.01262134499847889f, 0.008261260576546192f, 0.014396329410374165f, 0.01143727544695139f, 0.009926198981702328f, 0.0023917648941278458f, 0.002518739551305771f, 0.011932536959648132f, 0.004904100671410561f, 0.0125482939183712f, 0.008917423896491528f, 0.004942984785884619f, 0.002902965759858489f, 0.0033254402223974466f, 0.00906642060726881f, 0.004739627707749605f, 0.0038036098703742027f, 0.01196797750890255f, 0.013070942834019661f, 0.003991142846643925f, 0.006492570973932743f, 0.006917050573974848f, 0.0030920275021344423f, 0.007254910655319691f, 0.007493579760193825f, 0.006695784628391266f, 0.005017545539885759f, 0.014759396202862263f, 0.008330436423420906f, 0.012291330844163895f, 0.0034347136970609426f, 0.0023348487447947264f, 0.006005262956023216f, 0.0074636549688875675f, 0.006604371592402458f, 0.017514927312731743f, 0.011663357727229595f, 0.010916980914771557f, 0.011401289142668247f, 0.007601950317621231f, 0.007551014423370361f, 0.0061459168791770935f, 0.004634773824363947f, 0.006702011916786432f, 0.01172082033008337f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #84 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_134_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #85 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_134_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002578737447038293f, 0.00352592789568007f, 0.001542193815112114f, 0.0013797205174341798f, 0.0027897742111235857f, 0.0023339674808084965f, 0.001889473176561296f, 0.002555017126724124f, 0.0036613228730857372f, 0.0029178005643188953f, 0.002396851312369108f, 0.0032289314549416304f, 0.0038311684038490057f, 0.0027141699101775885f, 0.0015592154813930392f, 0.0025802834425121546f, 0.0030756318010389805f, 0.0038960902020335197f, 0.0028620234224945307f, 0.0017180228605866432f, 0.002919400343671441f, 0.0017377552576363087f, 0.0017111182678490877f, 0.002206043340265751f, 0.002024618675932288f, 0.0028197714127600193f, 0.0016427262453362346f, 0.003281874116510153f, 0.0035740311723202467f, 0.0017840010114014149f, 0.0029394193552434444f, 0.0029883324168622494f, 0.0030764739494770765f, 0.0032954406924545765f, 0.0027867069002240896f, 0.002476755529642105f, 0.003983932547271252f, 0.002547625917941332f, 0.003375846892595291f, 0.0040472401306033134f, 0.0022048356477171183f, 0.002231338992714882f, 0.0027962601743638515f, 0.002047177404165268f, 0.0038513406179845333f, 0.003123300615698099f, 0.0021784440614283085f, 0.0023391125723719597f, 0.0030501382425427437f, 0.0036104023456573486f, 0.003226229455322027f, 0.0027174416463822126f, 0.0023159231059253216f, 0.0022451530676335096f, 0.0022025674115866423f, 0.002158472314476967f, 0.002974857110530138f, 0.005113969091325998f, 0.003279257332906127f, 0.004089634865522385f, 0.003004907863214612f, 0.0015758889494463801f, 0.001874636160209775f, 0.0025727611500769854f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #86 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_135_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #87 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_135_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #88 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_135_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00854142289608717f, 0.0064134178683161736f, 0.005155895370990038f, 0.013555231504142284f, 0.007906956598162651f, 0.005433427635580301f, 0.00801330991089344f, 0.003392420243471861f, 0.00753405736759305f, 0.011087502352893353f, 0.012166820466518402f, 0.007754018530249596f, 0.007561792153865099f, 0.009748421609401703f, 0.006378308869898319f, 0.010762602090835571f, 0.0063666957430541515f, 0.011930430307984352f, 0.010581854730844498f, 0.0033839475363492966f, 0.006586935371160507f, 0.012175626121461391f, 0.01410390343517065f, 0.004123186692595482f, 0.005022222641855478f, 0.012237857095897198f, 0.01503665093332529f, 0.006424348801374435f, 0.007506109308451414f, 0.011052023619413376f, 0.011799760162830353f, 0.006707883905619383f, 0.004040144383907318f, 0.010622639209032059f, 0.009244896471500397f, 0.009215525351464748f, 0.0048769330605864525f, 0.0045016766525805f, 0.006905828136950731f, 0.00797569751739502f, 0.0032837220933288336f, 0.013955347239971161f, 0.012119331397116184f, 0.009251123294234276f, 0.008369022980332375f, 0.00905525404959917f, 0.013567239977419376f, 0.011662167496979237f, 0.011340112425386906f, 0.0064025139436125755f, 0.004625189118087292f, 0.01579759642481804f, 0.009122202172875404f, 0.0056314668618142605f, 0.0036888858303427696f, 0.00495491735637188f, 0.012521878816187382f, 0.005756119731813669f, 0.006138226483017206f, 0.003930126316845417f, 0.007590602617710829f, 0.010522150434553623f, 0.009202509187161922f, 0.0047643352299928665f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #89 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_136_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #90 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_136_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0025069827679544687f, 0.0025765884201973677f, 0.003620356321334839f, 0.002168770646676421f, 0.003346111858263612f, 0.0034056524746119976f, 0.003101297887042165f, 0.0024724574759602547f, 0.0019604696426540613f, 0.0028115869499742985f, 0.0017724038334563375f, 0.0025935545563697815f, 0.002552635269239545f, 0.0031350646167993546f, 0.00300624780356884f, 0.003547212341800332f, 0.0032772733829915524f, 0.002667429391294718f, 0.003568357555195689f, 0.0035192060749977827f, 0.0035413848236203194f, 0.0027007043827325106f, 0.002728333929553628f, 0.00329602905549109f, 0.002614363329485059f, 0.003221800783649087f, 0.0026177989784628153f, 0.0032497572246938944f, 0.0030958291608840227f, 0.002353888703510165f, 0.0021035647951066494f, 0.0027824316639453173f, 0.003081729169934988f, 0.0017964723519980907f, 0.002433721674606204f, 0.0020488975569605827f, 0.0019735146779567003f, 0.0035252280067652464f, 0.001400069915689528f, 0.0025196815840899944f, 0.0033904414158314466f, 0.0017413892783224583f, 0.0013447754317894578f, 0.004053670912981033f, 0.0033760962542146444f, 0.003339882008731365f, 0.0026012009475380182f, 0.0030220954213291407f, 0.0029882320668548346f, 0.0026053190231323242f, 0.003746734233573079f, 0.0037552888970822096f, 0.0020116043742746115f, 0.003879441414028406f, 0.0028534645680338144f, 0.0030787168070673943f, 0.003155994927510619f, 0.001828397624194622f, 0.00372064346447587f, 0.0016742624575272202f, 0.0021767294965684414f, 0.003571286564692855f, 0.0022380587179213762f, 0.00246466719545424f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #91 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_137_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.03695441037416458f),
    AI_PACK_INTQ_ZP(52)))

/* Int quant #92 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_137_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 2,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002335755154490471f, 0.002139404648914933f),
    AI_PACK_INTQ_ZP(0, 0)))

/* Int quant #93 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_138_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #94 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_138_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #95 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_138_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.009497464634478092f, 0.007049575448036194f, 0.010526497848331928f, 0.005097152199596167f, 0.007801811210811138f, 0.005672759842127562f, 0.006599766667932272f, 0.009595676325261593f, 0.004793289117515087f, 0.0068771811202168465f, 0.0037729667965322733f, 0.006837201304733753f, 0.01146700419485569f, 0.0027340410742908716f, 0.004031702410429716f, 0.0033111528027802706f, 0.008723372593522072f, 0.005824993830174208f, 0.0036586991045624018f, 0.010110712610185146f, 0.0072243125177919865f, 0.013630484230816364f, 0.016508443281054497f, 0.009482022374868393f, 0.003224253421649337f, 0.002651029732078314f, 0.0104616554453969f, 0.003519440768286586f, 0.009628579951822758f, 0.0035700341686606407f, 0.002280538436025381f, 0.00496317632496357f, 0.007284488994628191f, 0.00729401595890522f, 0.00390853313729167f, 0.0041395872831344604f, 0.007442706264555454f, 0.009578850120306015f, 0.003994861152023077f, 0.006972458679229021f, 0.005409381818026304f, 0.005766692571341991f, 0.008258569054305553f, 0.008412940427660942f, 0.003108211560174823f, 0.0025255007203668356f, 0.009406800381839275f, 0.004380101338028908f, 0.01394257228821516f, 0.0031174486503005028f, 0.005912672262638807f, 0.005222724750638008f, 0.009412002749741077f, 0.002920301863923669f, 0.010986086912453175f, 0.0030089577194303274f, 0.011622631922364235f, 0.01635904796421528f, 0.006565411109477282f, 0.0069442312233150005f, 0.0029463975224643946f, 0.003442239947617054f, 0.007320526521652937f, 0.010689888149499893f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #96 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_139_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #97 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_139_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0019082460785284638f, 0.0018826425075531006f, 0.0022924665827304125f, 0.002636114601045847f, 0.0019746122416108847f, 0.003127862000837922f, 0.0020481443498283625f, 0.0015997638693079352f, 0.002378541510552168f, 0.0014599183341488242f, 0.0018498206045478582f, 0.0018056666012853384f, 0.0013671435881406069f, 0.00296778348274529f, 0.0026297057047486305f, 0.0014932608464732766f, 0.0019662154372781515f, 0.003232675138860941f, 0.0016726364847272635f, 0.0017191368388012052f, 0.004258614033460617f, 0.002745178062468767f, 0.0014027183642610908f, 0.002737030852586031f, 0.0017379201017320156f, 0.0016222520498558879f, 0.0013367633800953627f, 0.0017770550912246108f, 0.0036575610283762217f, 0.0024952113162726164f, 0.003055670065805316f, 0.001776440185494721f, 0.002271641045808792f, 0.0024885698221623898f, 0.0013689814368262887f, 0.0017214599065482616f, 0.0035301069729030132f, 0.002198200672864914f, 0.001837755786255002f, 0.0015601953491568565f, 0.0025845495983958244f, 0.003104891162365675f, 0.0011247721267864108f, 0.0014919430250301957f, 0.0014824417885392904f, 0.002286826726049185f, 0.0018642164068296552f, 0.0027028925251215696f, 0.0035618057008832693f, 0.002579645486548543f, 0.00286830123513937f, 0.0014978137332946062f, 0.0032098162919282913f, 0.0016536981565877795f, 0.0016901035560294986f, 0.002367469947785139f, 0.002565885428339243f, 0.002033066237345338f, 0.0017690836684778333f, 0.001993095502257347f, 0.0019183193799108267f, 0.0013367547653615475f, 0.003176658181473613f, 0.0023126991000026464f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #98 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_13_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #99 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_13_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #100 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_13_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.005556619260460138f, 0.005745454225689173f, 0.0069143278524279594f, 0.0060657840222120285f, 0.006700557190924883f, 0.009470212273299694f, 0.006619854364544153f, 0.008670318871736526f, 0.006817972287535667f, 0.00810795184224844f, 0.011655302718281746f, 0.006373771466314793f, 0.00997556559741497f, 0.007153320591896772f, 0.006433280184864998f, 0.005575572606176138f, 0.0054120165295898914f, 0.006482713855803013f, 0.005740112159401178f, 0.012043185532093048f, 0.007386628072708845f, 0.005992248188704252f, 0.0068813771940767765f, 0.010688415728509426f, 0.012886563315987587f, 0.01089652068912983f, 0.009427228011190891f, 0.008512396365404129f, 0.008341686800122261f, 0.005693503189831972f, 0.006562786176800728f, 0.010874834842979908f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #101 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_140_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #102 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_140_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #103 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_140_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0031760314013808966f, 0.010903127491474152f, 0.008383129723370075f, 0.008038660511374474f, 0.005191427655518055f, 0.007742724381387234f, 0.00668343948200345f, 0.0029580972623080015f, 0.006010044366121292f, 0.0036248129326850176f, 0.005083813797682524f, 0.004195914138108492f, 0.0059640128165483475f, 0.008898774161934853f, 0.008473622612655163f, 0.004192352760583162f, 0.00511137256398797f, 0.004997594282031059f, 0.007809559814631939f, 0.0077673145569860935f, 0.008851521648466587f, 0.0059190294705331326f, 0.013719843700528145f, 0.008902555331587791f, 0.0039355214685201645f, 0.003050025552511215f, 0.004007781855762005f, 0.0032404784578830004f, 0.00476091168820858f, 0.005391337908804417f, 0.00338821392506361f, 0.0029546211007982492f, 0.0022632426116615534f, 0.004137104377150536f, 0.011353702284395695f, 0.003284407313913107f, 0.01141385454684496f, 0.0033165039494633675f, 0.005723212379962206f, 0.010514323599636555f, 0.007588215172290802f, 0.006426854059100151f, 0.003926077391952276f, 0.003065188182517886f, 0.006282185669988394f, 0.007831736467778683f, 0.004010154400020838f, 0.004245743155479431f, 0.005907087586820126f, 0.0073928143829107285f, 0.0063898274675011635f, 0.013637881726026535f, 0.004593443125486374f, 0.010274305008351803f, 0.008404634892940521f, 0.006479686591774225f, 0.005217250436544418f, 0.005590138025581837f, 0.004631596617400646f, 0.006187827326357365f, 0.004240912385284901f, 0.006670748349279165f, 0.008293422870337963f, 0.00896168127655983f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #104 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_141_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #105 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_141_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0014805062673985958f, 0.002428476931527257f, 0.0031102325301617384f, 0.0017897270154207945f, 0.001977905398234725f, 0.0030946084298193455f, 0.003312308108434081f, 0.0035495648626238108f, 0.001534086768515408f, 0.005053719971328974f, 0.003429825184866786f, 0.0016679076943546534f, 0.0037756299134343863f, 0.002095919568091631f, 0.0015253741294145584f, 0.0017321293707937002f, 0.0030948363710194826f, 0.004115117713809013f, 0.0014325430383905768f, 0.0016314050881192088f, 0.0013829591916874051f, 0.0037189682479947805f, 0.0025954428128898144f, 0.0017251750687137246f, 0.0016230173641815782f, 0.0035446134861558676f, 0.0031218824442476034f, 0.003289293497800827f, 0.003798743709921837f, 0.0013425747165456414f, 0.0027885090094059706f, 0.0019222467672079802f, 0.002171989530324936f, 0.005107479635626078f, 0.00325980712659657f, 0.003253838513046503f, 0.001818144111894071f, 0.003566257655620575f, 0.0022791235242038965f, 0.003246915992349386f, 0.003759243991225958f, 0.002181457122787833f, 0.0015966454520821571f, 0.0031789233908057213f, 0.0016840207390487194f, 0.001663331757299602f, 0.0028008841909468174f, 0.0034034415148198605f, 0.004989341367036104f, 0.00344668491743505f, 0.0023474963381886482f, 0.003442083951085806f, 0.0030922957230359316f, 0.001448044553399086f, 0.002110264729708433f, 0.0037106506060808897f, 0.0016957410844042897f, 0.002152707427740097f, 0.002384970197454095f, 0.0039484575390815735f, 0.002267267554998398f, 0.0016635868232697248f, 0.002524728188291192f, 0.002149364911019802f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #106 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_142_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.03695441037416458f),
    AI_PACK_INTQ_ZP(52)))

/* Int quant #107 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_142_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00314067373983562f),
    AI_PACK_INTQ_ZP(0)))

/* Int quant #108 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_143_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.03695441037416458f),
    AI_PACK_INTQ_ZP(52)))

/* Int quant #109 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_143_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 4,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0019621846731752157f, 0.002236760687083006f, 0.0020488970912992954f, 0.0023768446408212185f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0)))

/* Int quant #110 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_14_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #111 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_14_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0036207865923643112f, 0.003915650304406881f, 0.004796608351171017f, 0.0052231126464903355f, 0.0033999443985521793f, 0.004214314743876457f, 0.0028179334476590157f, 0.0044610570184886456f, 0.005052726250141859f, 0.0030850896146148443f, 0.00448946887627244f, 0.004274620208889246f, 0.004075460601598024f, 0.003918970935046673f, 0.00376089452765882f, 0.0037258309312164783f, 0.004201157484203577f, 0.004165270831435919f, 0.0035480784717947245f, 0.004573260433971882f, 0.0042729005217552185f, 0.0049278633669018745f, 0.003247492015361786f, 0.003643495263531804f, 0.004448465537279844f, 0.0033553477842360735f, 0.004755914676934481f, 0.004920642357319593f, 0.003964976407587528f, 0.004095255862921476f, 0.004083378240466118f, 0.004755878821015358f, 0.0041321744211018085f, 0.004447157960385084f, 0.00502407643944025f, 0.0037048575468361378f, 0.00397911062464118f, 0.004060314502567053f, 0.0041945455595850945f, 0.0044280244037508965f, 0.0045048948377370834f, 0.004132023546844721f, 0.00416368804872036f, 0.0038267429918050766f, 0.003981060814112425f, 0.004415424074977636f, 0.004163423553109169f, 0.0041925981640815735f, 0.003916045185178518f, 0.003201686777174473f, 0.00402527442201972f, 0.004176345653831959f, 0.004595477599650621f, 0.0038576372899115086f, 0.004240870010107756f, 0.0034891427494585514f, 0.005328258499503136f, 0.0038234912790358067f, 0.0038292224053293467f, 0.003787774359807372f, 0.00433898763731122f, 0.003960586152970791f, 0.004218369256705046f, 0.004072271753102541f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #112 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_15_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #113 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_15_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0030766488052904606f, 0.0025582534726709127f, 0.0027173205744475126f, 0.00282164360396564f, 0.0032507283613085747f, 0.003559286007657647f, 0.002824670635163784f, 0.003267979482188821f, 0.003008998231962323f, 0.0027237297035753727f, 0.002724652411416173f, 0.0028883107006549835f, 0.00289373891428113f, 0.0024515159893780947f, 0.0028637417126446962f, 0.003166319103911519f, 0.002717300783842802f, 0.002394492272287607f, 0.003446978982537985f, 0.0035076152998954058f, 0.002218277659267187f, 0.0025669739115983248f, 0.00314340484328568f, 0.003234144067391753f, 0.003054771339520812f, 0.0021150473039597273f, 0.0026616437826305628f, 0.0030594500713050365f, 0.0023032180033624172f, 0.0030879636760801077f, 0.002491927705705166f, 0.003215523436665535f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #114 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_16_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #115 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_16_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004285762552171946f, 0.004253770224750042f, 0.00264581385999918f, 0.004671711940318346f, 0.004254573490470648f, 0.004728983622044325f, 0.0038393556606024504f, 0.003934687469154596f, 0.003668141318485141f, 0.004086915869265795f, 0.0034647088032215834f, 0.0036740945652127266f, 0.003924683667719364f, 0.003476081881672144f, 0.004327781498432159f, 0.004556283820420504f, 0.00481391092762351f, 0.005712788086384535f, 0.004725633654743433f, 0.004154274705797434f, 0.0036701986100524664f, 0.004669579211622477f, 0.0038443580269813538f, 0.0032107012812048197f, 0.003832936519756913f, 0.003922229167073965f, 0.004849987104535103f, 0.004261745139956474f, 0.0031738949473947287f, 0.004919314756989479f, 0.0032292441464960575f, 0.00354472897015512f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #116 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_17_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #117 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_17_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #118 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_17_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.007841398008167744f, 0.005658288951963186f, 0.0152504313737154f, 0.005783264525234699f, 0.008180975914001465f, 0.005011826287955046f, 0.008065645582973957f, 0.008277250453829765f, 0.006784082856029272f, 0.007458257023245096f, 0.005950109101831913f, 0.009105763398110867f, 0.011085012927651405f, 0.006316389422863722f, 0.005967695731669664f, 0.005168745759874582f, 0.005919255316257477f, 0.006247097160667181f, 0.006977674551308155f, 0.010095982812345028f, 0.006760329473763704f, 0.005748325958848f, 0.0095009570941329f, 0.00768416840583086f, 0.00852676946669817f, 0.006198618095368147f, 0.006754283793270588f, 0.00656515546143055f, 0.007946751080453396f, 0.007518446072936058f, 0.012410423718392849f, 0.006821512244641781f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #119 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_18_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #120 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_18_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004019957035779953f, 0.0044046132825315f, 0.003671033773571253f, 0.003946521785110235f, 0.005036496091634035f, 0.004394198302179575f, 0.004520656540989876f, 0.004108933731913567f, 0.004479310475289822f, 0.004277803469449282f, 0.004366510082036257f, 0.004426200874149799f, 0.004466957412660122f, 0.003659976413473487f, 0.003879434894770384f, 0.004034968093037605f, 0.003535141237080097f, 0.003890187246724963f, 0.00464042741805315f, 0.004278101958334446f, 0.0035496032796800137f, 0.003920616582036018f, 0.003514195093885064f, 0.0037687388248741627f, 0.003954699262976646f, 0.004035347606986761f, 0.0032009200658649206f, 0.003996239509433508f, 0.004559362307190895f, 0.004702205304056406f, 0.004523897543549538f, 0.004100873600691557f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #121 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_1_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #122 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_1_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 12,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.008587810210883617f, 0.007551796268671751f, 0.01905631087720394f, 0.015637584030628204f, 0.008166237734258175f, 0.021441049873828888f, 0.010087123140692711f, 0.018981246277689934f, 0.023669056594371796f, 0.007403406780213118f, 0.004449428990483284f, 0.007225059904158115f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #123 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_20_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #124 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_20_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003275818657130003f, 0.0025307019241154194f, 0.0025833221152424812f, 0.00275716301985085f, 0.0028408928774297237f, 0.0027049274649471045f, 0.002514877822250128f, 0.002617827383801341f, 0.0024858666583895683f, 0.002758482238277793f, 0.0024653549771755934f, 0.002282179892063141f, 0.002944806357845664f, 0.0028609908185899258f, 0.0028079673647880554f, 0.002993743633851409f, 0.003098543733358383f, 0.002499657217413187f, 0.0027582605835050344f, 0.0030952615197747946f, 0.0023147764150053263f, 0.0023525571450591087f, 0.003496904857456684f, 0.0024648127146065235f, 0.002935935277491808f, 0.0022293529473245144f, 0.0031586152035743f, 0.0028848047368228436f, 0.0022122773807495832f, 0.0022329261992126703f, 0.0032255463302135468f, 0.0024700332432985306f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #125 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_21_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #126 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_21_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #127 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_21_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.007714046631008387f, 0.008451124653220177f, 0.006028403993695974f, 0.006483013741672039f, 0.005959680769592524f, 0.006557244807481766f, 0.009992316365242004f, 0.006160098128020763f, 0.006369668524712324f, 0.008278640918433666f, 0.006033120211213827f, 0.008293657563626766f, 0.00704417796805501f, 0.009288093075156212f, 0.008131739683449268f, 0.007104590535163879f, 0.007593334652483463f, 0.008005555719137192f, 0.008153337053954601f, 0.0066068475134670734f, 0.008107268251478672f, 0.0058744559064507484f, 0.007871060632169247f, 0.005018293857574463f, 0.00988792534917593f, 0.006723831407725811f, 0.006635947618633509f, 0.006773516535758972f, 0.0062627182342112064f, 0.005065340083092451f, 0.00879533588886261f, 0.005074747372418642f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #128 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_22_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #129 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_22_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004483584314584732f, 0.003708832897245884f, 0.0036830976605415344f, 0.005071337800472975f, 0.0036581342574208975f, 0.004736359231173992f, 0.004573319107294083f, 0.004508138168603182f, 0.002842338290065527f, 0.003455574857071042f, 0.004185235593467951f, 0.0036167798098176718f, 0.003769867355003953f, 0.004060336388647556f, 0.004067909903824329f, 0.003855331102386117f, 0.004814841318875551f, 0.004158882889896631f, 0.0030840644612908363f, 0.003519160905852914f, 0.003827081061899662f, 0.003631600411608815f, 0.0041590044274926186f, 0.003380886046215892f, 0.004350383300334215f, 0.004119057673960924f, 0.004615140147507191f, 0.004693431314080954f, 0.0036627280060201883f, 0.004011707846075296f, 0.004622919484972954f, 0.0036689965054392815f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #130 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_24_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #131 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_24_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00183235970325768f, 0.0025851367972791195f, 0.0024561684112995863f, 0.002380882389843464f, 0.0023426103871315718f, 0.0022407749202102423f, 0.0019615311175584793f, 0.0024187308736145496f, 0.0023765764199197292f, 0.002121975412592292f, 0.0020231816451996565f, 0.002469217637553811f, 0.0019210646860301495f, 0.0023567168973386288f, 0.002449620282277465f, 0.0023227883502840996f, 0.002497009001672268f, 0.00212766882032156f, 0.0024722472298890352f, 0.0021559102460741997f, 0.002207625424489379f, 0.0024815676733851433f, 0.0020073067862540483f, 0.0016853006090968847f, 0.0025080654304474592f, 0.00232784659601748f, 0.002335520228371024f, 0.002263913629576564f, 0.0022368235513567924f, 0.0020706045906990767f, 0.0025586294941604137f, 0.002229047706350684f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #132 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_25_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #133 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_25_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #134 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_25_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.011560173705220222f, 0.006262265145778656f, 0.009068083018064499f, 0.007014766335487366f, 0.006345127709209919f, 0.008333077654242516f, 0.008865803480148315f, 0.005584685131907463f, 0.007031887304037809f, 0.005970260594040155f, 0.00571009237319231f, 0.007397484499961138f, 0.007577016483992338f, 0.007112026680260897f, 0.006297479383647442f, 0.0085607236251235f, 0.006132930982857943f, 0.005802014376968145f, 0.0059545994736254215f, 0.0063331956043839455f, 0.007027789950370789f, 0.007337999064475298f, 0.009168297983705997f, 0.0064657386392354965f, 0.007831696420907974f, 0.01007551234215498f, 0.007864631712436676f, 0.008339222520589828f, 0.007204387336969376f, 0.008785225450992584f, 0.0068123964592814445f, 0.007097907830029726f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #135 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_26_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #136 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_26_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003964637406170368f, 0.003922377713024616f, 0.004648263566195965f, 0.003296698909252882f, 0.0041733491234481335f, 0.004023765213787556f, 0.00397710083052516f, 0.0043851109221577644f, 0.004776788875460625f, 0.004175722599029541f, 0.004077771678566933f, 0.0038830649573355913f, 0.0040878960862755775f, 0.0046483250334858894f, 0.004376414697617292f, 0.0038281187880784273f, 0.003982607740908861f, 0.00397587101906538f, 0.0043372493237257f, 0.004649542737752199f, 0.004177402704954147f, 0.004284815862774849f, 0.0038997263181954622f, 0.003671875223517418f, 0.0046369899064302444f, 0.003629938932135701f, 0.004704538732767105f, 0.0035886631812900305f, 0.0037597131449729204f, 0.0041863759979605675f, 0.0041344803757965565f, 0.004017788451164961f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #137 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_28_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07907788455486298f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #138 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_28_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0027612303383648396f, 0.003381193382665515f, 0.0025982349179685116f, 0.002086654771119356f, 0.0028646637219935656f, 0.003149723866954446f, 0.0036428410094231367f, 0.0027120918966829777f, 0.0031316422391682863f, 0.0029562816489487886f, 0.002663299674168229f, 0.004258309956640005f, 0.0034984699450433254f, 0.0027689081616699696f, 0.0032212326768785715f, 0.0026870914734899998f, 0.0034114776644855738f, 0.002999437740072608f, 0.002580672735348344f, 0.003071235492825508f, 0.0029280397575348616f, 0.0030485205352306366f, 0.003215357195585966f, 0.002725710393860936f, 0.0030894833616912365f, 0.002984879305586219f, 0.003262111684307456f, 0.0027192782144993544f, 0.0034873716067522764f, 0.0033929143100976944f, 0.0033811908215284348f, 0.0028009903617203236f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #139 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_2_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #140 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_2_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #141 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_2_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0032654302194714546f, 0.0014024385018274188f, 0.002843972761183977f, 0.0017431866144761443f, 0.003413712838664651f, 0.001178772421553731f, 0.00274308817461133f, 0.004178237169981003f, 0.003365203272551298f, 0.002278866246342659f, 0.0033833696506917477f, 0.0020118197426199913f, 0.0027204076759517193f, 0.0024891062639653683f, 0.001885769423097372f, 0.003299024887382984f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #142 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_30_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #143 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_30_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0014575717505067587f, 0.0017958359094336629f, 0.001788597903214395f, 0.0016372273676097393f, 0.0017496066866442561f, 0.0017058411613106728f, 0.001831779140047729f, 0.0017470329767093062f, 0.0019394055707380176f, 0.0015439148992300034f, 0.0021917647682130337f, 0.0018946011550724506f, 0.0015016633551567793f, 0.0017678748117759824f, 0.0017328162211924791f, 0.001810606336221099f, 0.001515149837359786f, 0.0015190494013950229f, 0.001962924376130104f, 0.001914365217089653f, 0.002177039859816432f, 0.001852415851317346f, 0.001756699406541884f, 0.001643821015022695f, 0.0012408157344907522f, 0.0018750400049611926f, 0.001504003768786788f, 0.0021776112262159586f, 0.0020218517165631056f, 0.0013416860019788146f, 0.0016318600391969085f, 0.0018959938315674663f, 0.0012944391928613186f, 0.002027820562943816f, 0.0017536103259772062f, 0.0018709960859268904f, 0.0019793156534433365f, 0.0018171606352552772f, 0.0016489431727677584f, 0.0017020172672346234f, 0.0015701842494308949f, 0.0018214212032034993f, 0.0017196150729432702f, 0.0015733379404991865f, 0.0015237799379974604f, 0.0016579590737819672f, 0.0019859240856021643f, 0.0018736700294539332f, 0.0017585402820259333f, 0.0021461178548634052f, 0.001862574485130608f, 0.001735021360218525f, 0.0020371556747704744f, 0.0020764279179275036f, 0.002348237205296755f, 0.002264457754790783f, 0.002250863006338477f, 0.002155127003788948f, 0.0022170422598719597f, 0.001790189533494413f, 0.001986463088542223f, 0.0012940858723595738f, 0.0018942621536552906f, 0.0016826182836666703f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #144 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_31_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #145 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_31_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #146 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_31_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004966207314282656f, 0.004160465206950903f, 0.0067870477214455605f, 0.006850237026810646f, 0.0042677694000303745f, 0.007809701841324568f, 0.007120832800865173f, 0.006645725108683109f, 0.005735638551414013f, 0.011117830872535706f, 0.008528315462172031f, 0.006863710470497608f, 0.007339371833950281f, 0.005804211832582951f, 0.007144147530198097f, 0.006486309692263603f, 0.008248702622950077f, 0.010768587701022625f, 0.007459114771336317f, 0.006939262617379427f, 0.008267471566796303f, 0.007936550304293633f, 0.006211771164089441f, 0.005298913922160864f, 0.007773212622851133f, 0.0068458132445812225f, 0.005018331576138735f, 0.0063735079020261765f, 0.00808762852102518f, 0.0043626087717711926f, 0.009994407184422016f, 0.00935264490544796f, 0.010845232754945755f, 0.007011569105088711f, 0.0062641566619277f, 0.0077397883869707584f, 0.006190879736095667f, 0.006380700971931219f, 0.009162897244095802f, 0.003934030886739492f, 0.007010707166045904f, 0.005692365113645792f, 0.006967693101614714f, 0.0051972270011901855f, 0.006208913866430521f, 0.010882017202675343f, 0.007648829836398363f, 0.006465218961238861f, 0.005806052125990391f, 0.008439704775810242f, 0.007392403203994036f, 0.009384717792272568f, 0.006727731786668301f, 0.006925087422132492f, 0.0052672335878014565f, 0.008537664078176022f, 0.008132806047797203f, 0.006007791496813297f, 0.006501866038888693f, 0.0044844853691756725f, 0.007106917444616556f, 0.004506028722971678f, 0.007607447449117899f, 0.007051216904073954f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #147 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_32_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #148 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_32_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002537925262004137f, 0.002855671336874366f, 0.002790634986013174f, 0.0033604323398321867f, 0.002826855517923832f, 0.0036881710402667522f, 0.003410549368709326f, 0.0033107372000813484f, 0.0031030024401843548f, 0.002975103445351124f, 0.002825716743245721f, 0.002990918466821313f, 0.0028506603557616472f, 0.0032729022204875946f, 0.003468078561127186f, 0.0024885283783078194f, 0.0028843532782047987f, 0.0035033177118748426f, 0.003170645097270608f, 0.0028838091529905796f, 0.0028941247146576643f, 0.0032759883906692266f, 0.00271219271235168f, 0.0032885984983295202f, 0.0036041508428752422f, 0.003155503189191222f, 0.0030273976735770702f, 0.0027833145577460527f, 0.0030646773520857096f, 0.002658753888681531f, 0.0034994541201740503f, 0.00392302917316556f, 0.002765886951237917f, 0.0032994775101542473f, 0.0028981685172766447f, 0.003049188759177923f, 0.0032173534855246544f, 0.002186776604503393f, 0.0030589618254452944f, 0.003736963029950857f, 0.0024998895823955536f, 0.003901040880009532f, 0.0029609394259750843f, 0.003113879356533289f, 0.003386045340448618f, 0.0030268703121691942f, 0.0032670104410499334f, 0.0027889099437743425f, 0.003500749124214053f, 0.0037433994002640247f, 0.0029111600015312433f, 0.002886914648115635f, 0.003266732208430767f, 0.0026291420217603445f, 0.003384834621101618f, 0.0028994381427764893f, 0.003099788213148713f, 0.0032199318520724773f, 0.0029007550328969955f, 0.0033870856277644634f, 0.0028162330854684114f, 0.003506388980895281f, 0.0033481381833553314f, 0.002837671199813485f, 0.003273500595241785f, 0.0026022116653621197f, 0.003094967920333147f, 0.0030587674118578434f, 0.0025396239943802357f, 0.003475623670965433f, 0.002885331166908145f, 0.003276336472481489f, 0.0031436544377356768f, 0.0030982824973762035f, 0.0030785591807216406f, 0.0030208465177565813f, 0.0030335879418998957f, 0.0028208517469465733f, 0.003174981102347374f, 0.0033334828913211823f, 0.0029915962368249893f, 0.00297298701480031f, 0.0032281132880598307f, 0.0030315809417515993f, 0.003350811079144478f, 0.0034214656334370375f, 0.003429641015827656f, 0.00291288155131042f, 0.003050385508686304f, 0.0031774204690009356f, 0.002976782387122512f, 0.0036490140482783318f, 0.0031718772370368242f, 0.0030386538710445166f, 0.0036016330122947693f, 0.0032763201743364334f, 0.0028009656816720963f, 0.003830823814496398f, 0.003259902587160468f, 0.003138223895803094f, 0.0032655452378094196f, 0.0031697500962764025f, 0.0032758419401943684f, 0.003075281623750925f, 0.002801981521770358f, 0.0029960274696350098f, 0.0031029703095555305f, 0.0030316628981381655f, 0.0029734286945313215f, 0.0034285353031009436f, 0.002875907812267542f, 0.0026898083742707968f, 0.0030534847173839808f, 0.003098009154200554f, 0.00312013435177505f, 0.0025234310887753963f, 0.0035377731546759605f, 0.003704686416313052f, 0.0032231765799224377f, 0.0033278067130595446f, 0.003146469360217452f, 0.0029273047111928463f, 0.003135763807222247f, 0.0035658504348248243f, 0.0033046361058950424f, 0.003051123581826687f, 0.0029923883266747f, 0.003901052288711071f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #149 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_33_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #150 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_33_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0021959368605166674f, 0.0018231234280392528f, 0.0022724387235939503f, 0.0022696773521602154f, 0.0022914502769708633f, 0.0022355385590344667f, 0.0020895798224955797f, 0.002182512544095516f, 0.0022467123344540596f, 0.00209991168230772f, 0.0020777166355401278f, 0.0021068360656499863f, 0.002105880528688431f, 0.0021715788170695305f, 0.0020687435753643513f, 0.0018078803550451994f, 0.0018605053192004561f, 0.002121847355738282f, 0.0021665890235453844f, 0.001812191680073738f, 0.00199687946587801f, 0.0021114961709827185f, 0.0019946186803281307f, 0.0021379287354648113f, 0.002224778290838003f, 0.0017547066090628505f, 0.002162511460483074f, 0.00222406187094748f, 0.001978430664166808f, 0.0020269486121833324f, 0.0021784710697829723f, 0.0022959751076996326f, 0.0024607114028185606f, 0.002066489774733782f, 0.0018878171686083078f, 0.002572474768385291f, 0.0018405207665637136f, 0.00231342064216733f, 0.0024092041421681643f, 0.0017390003195032477f, 0.002677948446944356f, 0.0022613168694078922f, 0.001985884504392743f, 0.0024136421270668507f, 0.002211298095062375f, 0.002197813242673874f, 0.0021576578728854656f, 0.0022880183532834053f, 0.0024692623410373926f, 0.0024039733689278364f, 0.002092846902087331f, 0.0017082056729122996f, 0.0022884304635226727f, 0.0019232030026614666f, 0.001916887704282999f, 0.0021001289132982492f, 0.0019473129650577903f, 0.002121856203302741f, 0.0022626379504799843f, 0.001818362856283784f, 0.0021662877406924963f, 0.002049078932031989f, 0.0017998756375163794f, 0.0022637201473116875f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #151 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_34_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #152 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_34_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002917716046795249f, 0.0031848091166466475f, 0.002964611630886793f, 0.002891483251005411f, 0.002321023028343916f, 0.002618523547425866f, 0.0030071826186031103f, 0.0032168386969715357f, 0.0029260090086609125f, 0.0028897575102746487f, 0.0026376231107860804f, 0.0034660559613257647f, 0.002748046303167939f, 0.0029237153939902782f, 0.002319573424756527f, 0.0024259681813418865f, 0.0033610949758440256f, 0.00319272605702281f, 0.002950534923002124f, 0.003006695071235299f, 0.00352892535738647f, 0.002128713997080922f, 0.0025638367515057325f, 0.002780662849545479f, 0.0028408882208168507f, 0.003066566539928317f, 0.003073614090681076f, 0.0031403331086039543f, 0.0025358537677675486f, 0.0027055374812334776f, 0.0035283705219626427f, 0.003061082912608981f, 0.0031811019871383905f, 0.0032173050567507744f, 0.0024790570605546236f, 0.0028138544876128435f, 0.0026938559021800756f, 0.0030422192066907883f, 0.0029468180146068335f, 0.002720584161579609f, 0.0029770606197416782f, 0.0022792017553001642f, 0.0026475086342543364f, 0.003059188835322857f, 0.003153877565637231f, 0.003013021545484662f, 0.0018750292947515845f, 0.00309695559553802f, 0.0033448298927396536f, 0.002962446305900812f, 0.003134713042527437f, 0.0031625644769519567f, 0.0023948228918015957f, 0.0026989064645022154f, 0.002620105165988207f, 0.0029751115944236517f, 0.0029411783907562494f, 0.0034458234440535307f, 0.0026773351710289717f, 0.0024743257090449333f, 0.003107440425083041f, 0.002563351532444358f, 0.00296916626393795f, 0.0024825690779834986f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #153 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_35_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #154 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_35_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #155 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_35_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.007475277874618769f, 0.008019131608307362f, 0.00642344169318676f, 0.009452645666897297f, 0.00988797191530466f, 0.007695476524531841f, 0.005121986847370863f, 0.005519216414541006f, 0.005055232904851437f, 0.007819063030183315f, 0.00738904532045126f, 0.0061073312535882f, 0.005380377173423767f, 0.007696178276091814f, 0.006585625931620598f, 0.008999533951282501f, 0.009538079611957073f, 0.007667952682822943f, 0.008670787326991558f, 0.007169074844568968f, 0.007271975744515657f, 0.005920080002397299f, 0.006988069973886013f, 0.005756590515375137f, 0.00847342237830162f, 0.007732957135885954f, 0.006390065886080265f, 0.007283409126102924f, 0.009178788401186466f, 0.007179809268563986f, 0.006985110696405172f, 0.005669331178069115f, 0.006026831455528736f, 0.009014525450766087f, 0.006430421490222216f, 0.00845175888389349f, 0.008912866935133934f, 0.007325394544750452f, 0.005136256106197834f, 0.0070297918282449245f, 0.009571634232997894f, 0.006728416308760643f, 0.006043510511517525f, 0.00743038859218359f, 0.006116746459156275f, 0.006556608714163303f, 0.005496002733707428f, 0.006564117036759853f, 0.008958542719483376f, 0.009290042333304882f, 0.006445878650993109f, 0.00692983390763402f, 0.006367390044033527f, 0.006410310976207256f, 0.007908875122666359f, 0.0074550132267177105f, 0.0070516145788133144f, 0.008987819775938988f, 0.006812662817537785f, 0.008176058530807495f, 0.0066697122529149055f, 0.0058091552928090096f, 0.005639350973069668f, 0.0049576181918382645f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #156 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_36_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #157 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_36_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003129835007712245f, 0.0030749193392693996f, 0.002938186749815941f, 0.0033494012895971537f, 0.002849472686648369f, 0.0029597727116197348f, 0.003520404454320669f, 0.00335007649846375f, 0.003154998878017068f, 0.0032130528707057238f, 0.0032279458828270435f, 0.003010328859090805f, 0.002772718435153365f, 0.002781671704724431f, 0.0032357985619455576f, 0.0030042114667594433f, 0.0033511368092149496f, 0.002901701955124736f, 0.002856573322787881f, 0.0034248079173266888f, 0.003109891200438142f, 0.0030373125337064266f, 0.0028795290272682905f, 0.002388854045420885f, 0.00294213998131454f, 0.003124156966805458f, 0.003080385271459818f, 0.00302206352353096f, 0.0033063055016100407f, 0.0022749798372387886f, 0.0026002961676567793f, 0.0031884657219052315f, 0.0031303639989346266f, 0.002827784512192011f, 0.002936961129307747f, 0.0029424531385302544f, 0.0029630297794938087f, 0.0028508803807199f, 0.002890903502702713f, 0.003013391513377428f, 0.003335075220093131f, 0.0032912844326347113f, 0.0031777366530150175f, 0.0031316063832491636f, 0.0029142028652131557f, 0.0029944812413305044f, 0.0030913492664694786f, 0.0032455711625516415f, 0.0030760245863348246f, 0.00319698010571301f, 0.0030835806392133236f, 0.003131106961518526f, 0.0028019812889397144f, 0.0026102373376488686f, 0.003016338450834155f, 0.0030501072760671377f, 0.00296010565944016f, 0.0029955352656543255f, 0.00300167640671134f, 0.003640627721324563f, 0.003174773184582591f, 0.003206182736903429f, 0.0030765871051698923f, 0.00347438408061862f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #158 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_38_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #159 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_38_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0022054347209632397f, 0.0018812607740983367f, 0.001758929924108088f, 0.0020736015867441893f, 0.0023479259107261896f, 0.002113563474267721f, 0.0023150646593421698f, 0.002239079447463155f, 0.00201721815392375f, 0.0017777059692889452f, 0.0019167402060702443f, 0.002145387465134263f, 0.002216661348938942f, 0.0020903977565467358f, 0.0022840017918497324f, 0.001913103275001049f, 0.0022047199308872223f, 0.002377056982368231f, 0.0018746104324236512f, 0.002010153839364648f, 0.0022490296978503466f, 0.0019539014901965857f, 0.0022579676005989313f, 0.0021803881973028183f, 0.00201588892377913f, 0.0024381615221500397f, 0.002262585796415806f, 0.002269389806315303f, 0.0021551144309341908f, 0.002053004689514637f, 0.0017580025596544147f, 0.0023327472154051065f, 0.0017015300691127777f, 0.001615471439436078f, 0.0018712306628003716f, 0.0021615822333842516f, 0.0017345810774713755f, 0.001996966078877449f, 0.0017324703512713313f, 0.0019128144485875964f, 0.0021077487617731094f, 0.0019239895045757294f, 0.0020096751395612955f, 0.0019056189339607954f, 0.0020353158470243216f, 0.0021918455604463816f, 0.002209045924246311f, 0.0025317897088825703f, 0.002013592980802059f, 0.0019109257264062762f, 0.002193504013121128f, 0.0019101358484476805f, 0.002012147568166256f, 0.0019760173745453358f, 0.002232680795714259f, 0.00239477283321321f, 0.00199473206885159f, 0.002354089403524995f, 0.0019334935350343585f, 0.0023172174114733934f, 0.0021152119152247906f, 0.0021401147823780775f, 0.0021675038151443005f, 0.002008230658248067f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #160 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_39_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #161 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_39_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #162 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_39_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006566366646438837f, 0.006258646957576275f, 0.0068604047410190105f, 0.0060882167890667915f, 0.006654638331383467f, 0.0072490316815674305f, 0.006647441070526838f, 0.00730951689183712f, 0.004890947602689266f, 0.006621098145842552f, 0.006064742337912321f, 0.005513637792319059f, 0.006129504647105932f, 0.008261101320385933f, 0.005748714320361614f, 0.00793975219130516f, 0.006863009184598923f, 0.006445792503654957f, 0.007473593112081289f, 0.007941148243844509f, 0.007140677887946367f, 0.00829567201435566f, 0.006385237909853458f, 0.007240355014801025f, 0.009174159727990627f, 0.00845137145370245f, 0.006497708149254322f, 0.0069233449175953865f, 0.007427726872265339f, 0.005923561751842499f, 0.00670541450381279f, 0.007481222506612539f, 0.007370254024863243f, 0.007013004273176193f, 0.005280144512653351f, 0.006763693876564503f, 0.006401784252375364f, 0.005627692677080631f, 0.0033904691226780415f, 0.007379861082881689f, 0.006252685096114874f, 0.007464197929948568f, 0.007582802325487137f, 0.00821365974843502f, 0.008276499807834625f, 0.007309064269065857f, 0.008238730020821095f, 0.006675647106021643f, 0.005939127411693335f, 0.007582379505038261f, 0.010605964809656143f, 0.00796438753604889f, 0.006501038558781147f, 0.006097030360251665f, 0.007058558985590935f, 0.006949260830879211f, 0.00789636094123125f, 0.008335966616868973f, 0.005907851736992598f, 0.005421887151896954f, 0.0054990751668810844f, 0.006486596539616585f, 0.005688059143722057f, 0.006923444103449583f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #163 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_3_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #164 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_3_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #165 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_3_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.012779277749359608f, 0.01875687949359417f, 0.008137796074151993f, 0.00407714257016778f, 0.009315045550465584f, 0.010624640621244907f, 0.009272752329707146f, 0.009295625612139702f, 0.010361756198108196f, 0.006249148398637772f, 0.010913260281085968f, 0.004279416520148516f, 0.007730985060334206f, 0.007471082732081413f, 0.0075892857275903225f, 0.010865124873816967f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #166 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_40_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #167 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_40_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003308379789814353f, 0.003081362461671233f, 0.0033766638953238726f, 0.0029029296711087227f, 0.0030654179863631725f, 0.0032733678817749023f, 0.002512401668354869f, 0.003009350039064884f, 0.0029722743202000856f, 0.0029578921385109425f, 0.003046239260584116f, 0.0029686486814171076f, 0.0028532708529382944f, 0.0029918549116700888f, 0.003279210766777396f, 0.0028809949290007353f, 0.0033909326884895563f, 0.0025502252392470837f, 0.0030935180839151144f, 0.0027634992729872465f, 0.002173007233068347f, 0.0023837010376155376f, 0.003197417361661792f, 0.003100312314927578f, 0.002899430226534605f, 0.0030594978015869856f, 0.0028765557799488306f, 0.00329248677007854f, 0.0027551562525331974f, 0.0031712977215647697f, 0.0030369895976036787f, 0.0027285416144877672f, 0.0031054923310875893f, 0.002798044588416815f, 0.0033601708710193634f, 0.002966917585581541f, 0.002853511134162545f, 0.002476054709404707f, 0.002919506747275591f, 0.0029444326646625996f, 0.0031622438691556454f, 0.003225644351914525f, 0.003105600830167532f, 0.0031117848120629787f, 0.0030052042566239834f, 0.0032579239923506975f, 0.003291892586275935f, 0.00316770956851542f, 0.002976387506350875f, 0.0031832631211727858f, 0.0034194504842162132f, 0.002998304320499301f, 0.0027762092649936676f, 0.0036022968124598265f, 0.0028870198875665665f, 0.0031363978050649166f, 0.0034382406156510115f, 0.0032513851765543222f, 0.003601329168304801f, 0.0028026155196130276f, 0.003216139506548643f, 0.0030347476713359356f, 0.003015159862115979f, 0.0032337552402168512f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #168 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_42_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #169 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_42_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0015861449064686894f, 0.0017708723898977041f, 0.0014233158435672522f, 0.001994749531149864f, 0.0014274278655648232f, 0.0011424756376072764f, 0.0016270086634904146f, 0.0015009864000603557f, 0.0014914711937308311f, 0.0019289535703137517f, 0.0014967041788622737f, 0.001112987520173192f, 0.001569000887684524f, 0.001479499158449471f, 0.0013547362759709358f, 0.0016607240540906787f, 0.0014837257331237197f, 0.0015682181110605597f, 0.001546286977827549f, 0.0018112772377207875f, 0.0015438036061823368f, 0.0012659910134971142f, 0.0019089073175564408f, 0.0019333841046318412f, 0.0019453197019174695f, 0.0017249006778001785f, 0.0011501216795295477f, 0.0017315726727247238f, 0.0018648408586159348f, 0.00185921520460397f, 0.001782728941179812f, 0.0018452496733516455f, 0.0017501022666692734f, 0.001489575020968914f, 0.0016940694767981768f, 0.0017088712193071842f, 0.0012879179557785392f, 0.001645113923586905f, 0.001756075071170926f, 0.0013990350998938084f, 0.0019093556329607964f, 0.0010759307770058513f, 0.0018160061445087194f, 0.0015147686935961246f, 0.001570001826621592f, 0.0018319254741072655f, 0.0018965520430356264f, 0.001781920320354402f, 0.0017638164572417736f, 0.001474674791097641f, 0.0016622195253148675f, 0.0016814777627587318f, 0.0015465471660718322f, 0.0017184971366077662f, 0.00152132089715451f, 0.0017094011418521404f, 0.0017511205514892936f, 0.001186372828669846f, 0.0016831668326631188f, 0.001610063249245286f, 0.0015792881604284048f, 0.001899044495075941f, 0.0011997349793091416f, 0.0014782731886953115f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #170 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_43_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #171 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_43_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #172 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_43_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006260647904127836f, 0.008359543979167938f, 0.007015175651758909f, 0.00745882373303175f, 0.005283889826387167f, 0.005855251103639603f, 0.007214556913822889f, 0.007107158191502094f, 0.006709017790853977f, 0.006463851314038038f, 0.00781332142651081f, 0.008403426967561245f, 0.006599345710128546f, 0.00802434142678976f, 0.009282244369387627f, 0.006457184907048941f, 0.0044229524210095406f, 0.007403790485113859f, 0.006633545737713575f, 0.006836668122559786f, 0.00713614234700799f, 0.01366163045167923f, 0.008022216148674488f, 0.005943427328020334f, 0.005859763361513615f, 0.00795257929712534f, 0.009980641305446625f, 0.007290591951459646f, 0.0076665556989610195f, 0.004477235954254866f, 0.007627527695149183f, 0.006388589274138212f, 0.010543965734541416f, 0.009337881579995155f, 0.007481044624000788f, 0.006200268864631653f, 0.009250151924788952f, 0.006414329633116722f, 0.007246126886457205f, 0.004739656113088131f, 0.0075415982864797115f, 0.009409754537045956f, 0.006560536101460457f, 0.007034876849502325f, 0.00581521587446332f, 0.006612238474190235f, 0.007364504039287567f, 0.006567746866494417f, 0.007961828261613846f, 0.005987259093672037f, 0.008776066824793816f, 0.008317533880472183f, 0.008319309912621975f, 0.008290141820907593f, 0.007257093209773302f, 0.006660170387476683f, 0.005389453377574682f, 0.010172140784561634f, 0.008141700178384781f, 0.008618035353720188f, 0.007730232551693916f, 0.005948706530034542f, 0.0066237663850188255f, 0.0072425613179802895f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #173 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_44_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #174 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_44_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0033111171796917915f, 0.003042656695470214f, 0.0030644231010228395f, 0.003313215682283044f, 0.003204478183761239f, 0.003193448530510068f, 0.002717086113989353f, 0.0032217721454799175f, 0.0032558212988078594f, 0.0031656846404075623f, 0.0030252367723733187f, 0.0027946580667048693f, 0.003204246051609516f, 0.0036532129161059856f, 0.0032355356961488724f, 0.0035529104061424732f, 0.003360210917890072f, 0.003120066598057747f, 0.00282241846434772f, 0.003438413143157959f, 0.003456794423982501f, 0.0026292926631867886f, 0.002926405519247055f, 0.002929988317191601f, 0.003072174498811364f, 0.0033380589447915554f, 0.002675326308235526f, 0.003100267145782709f, 0.0030982124153524637f, 0.0033185442443937063f, 0.003134495345875621f, 0.003086042357608676f, 0.003349567763507366f, 0.0026155600789934397f, 0.003107379889115691f, 0.0031794302631169558f, 0.0031851737294346094f, 0.0034348866902291775f, 0.0031443347688764334f, 0.002936280332505703f, 0.003827751148492098f, 0.0030433377251029015f, 0.0029574695508927107f, 0.0031483585480600595f, 0.0030191917903721333f, 0.0030587275978177786f, 0.0029080286622047424f, 0.0029969485476613045f, 0.002777539659291506f, 0.0031034909188747406f, 0.003288181032985449f, 0.0029737199656665325f, 0.003196320030838251f, 0.0035469532012939453f, 0.003813834162428975f, 0.003209412796422839f, 0.003256478812545538f, 0.0032763504423201084f, 0.0031029810197651386f, 0.0035955768544226885f, 0.0030345949344336987f, 0.0028148621786385775f, 0.0030828816816210747f, 0.0030863021966069937f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #175 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_46_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07254532724618912f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #176 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_46_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0019727107137441635f, 0.002165498211979866f, 0.002154352841898799f, 0.0020728674717247486f, 0.002086708787828684f, 0.0019446153892204165f, 0.0017127435421571136f, 0.0017974552465602756f, 0.00196855585090816f, 0.0016700016567483544f, 0.002361543709412217f, 0.0025212978944182396f, 0.0019868791569024324f, 0.0022851317189633846f, 0.002145960694178939f, 0.0021563146729022264f, 0.0027896699029952288f, 0.0024025519378483295f, 0.002322234446182847f, 0.0024877467658370733f, 0.002464994555339217f, 0.0021365743596106768f, 0.0023052222095429897f, 0.002456695307046175f, 0.0018397520761936903f, 0.0017788023687899113f, 0.002057005651295185f, 0.002280408749356866f, 0.0020084409043192863f, 0.002663910388946533f, 0.0020533797796815634f, 0.0021005745511502028f, 0.002619778271764517f, 0.002705453895032406f, 0.002287154784426093f, 0.002301901113241911f, 0.002490239916369319f, 0.0021219144109636545f, 0.0020794225856661797f, 0.0020696900319308043f, 0.002198113827034831f, 0.0023015534970909357f, 0.0025280718691647053f, 0.002687307307496667f, 0.0020855169277638197f, 0.002465072786435485f, 0.002208261052146554f, 0.002142373938113451f, 0.0024646068923175335f, 0.0017950254259631038f, 0.002156576607376337f, 0.0023061817046254873f, 0.0022852264810353518f, 0.0023785477969795465f, 0.002100668614730239f, 0.002013404620811343f, 0.0015011236537247896f, 0.001848704181611538f, 0.0022344656754285097f, 0.002245889976620674f, 0.0019996208138763905f, 0.0025215204805135727f, 0.00243475753813982f, 0.0018553145928308368f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #177 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_48_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #178 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_48_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001090476755052805f, 0.001281135599128902f, 0.0011033001355826855f, 0.001266135135665536f, 0.0012824509758502245f, 0.0012640550266951323f, 0.0013932142173871398f, 0.0013724879827350378f, 0.0012750052846968174f, 0.0014319851761683822f, 0.0014113064389675856f, 0.0014450115850195289f, 0.0010138332145288587f, 0.0013394367415457964f, 0.0015169379767030478f, 0.0014140130952000618f, 0.0010903180809691548f, 0.001288439380005002f, 0.0012226986000314355f, 0.0008985604508779943f, 0.0013938493793830276f, 0.001277748728170991f, 0.0012740939855575562f, 0.0010675910161808133f, 0.0013412355910986662f, 0.001460114261135459f, 0.0012564758071675897f, 0.0014000247465446591f, 0.0013678615214303136f, 0.0014006148558109999f, 0.0014990271301940084f, 0.0013168689329177141f, 0.0013634172501042485f, 0.001337602036073804f, 0.0009446653421036899f, 0.0012159676989540458f, 0.0009233813616447151f, 0.0013608195586130023f, 0.001405504415743053f, 0.001619407907128334f, 0.001338358735665679f, 0.0013907029060646892f, 0.0012985713547095656f, 0.0016296078683808446f, 0.0011506305309012532f, 0.0010973510798066854f, 0.0011031967587769032f, 0.001389822456985712f, 0.0014820258365944028f, 0.0014470930909737945f, 0.001500493148341775f, 0.0012100758031010628f, 0.001439358456991613f, 0.0013038946781307459f, 0.0010188603773713112f, 0.000961895624641329f, 0.0012155562872067094f, 0.0012968057999387383f, 0.0012158064637333155f, 0.001403076690621674f, 0.001479488448239863f, 0.0012416484532877803f, 0.001501876045949757f, 0.0010864135110750794f, 0.0012785501312464476f, 0.0013373506953939795f, 0.0014082302805036306f, 0.0013712578220292926f, 0.0013409759849309921f, 0.000868859700858593f, 0.0013906218810006976f, 0.0016016763402149081f, 0.0011638288851827383f, 0.0016085101524367929f, 0.0013413717970252037f, 0.001034854562021792f, 0.001267272513359785f, 0.0012227223487570882f, 0.00133219244889915f, 0.001228697830811143f, 0.0014456165954470634f, 0.0013372756075114012f, 0.0013381906319409609f, 0.0013138266513124108f, 0.0014501226833090186f, 0.0011696936562657356f, 0.0013221451081335545f, 0.0011782352812588215f, 0.0014518090756610036f, 0.0014179979916661978f, 0.001238840981386602f, 0.0011692679254338145f, 0.0014042232651263475f, 0.001422288827598095f, 0.0015395809896290302f, 0.0014529559994116426f, 0.0012837646063417196f, 0.0012685288675129414f, 0.001483313157223165f, 0.0014553040964528918f, 0.0014882273972034454f, 0.0011634341208264232f, 0.0010987187270075083f, 0.0010075552854686975f, 0.0012352216290310025f, 0.0014468248700723052f, 0.0013951107393950224f, 0.0014439139049500227f, 0.0013544874964281917f, 0.0013490645214915276f, 0.001019753864966333f, 0.0009110734099522233f, 0.0011349549749866128f, 0.0010150759480893612f, 0.0013325399486348033f, 0.0010782218305394053f, 0.0009230680880136788f, 0.0011784189846366644f, 0.0012540449388325214f, 0.0013452497078105807f, 0.0013172762701287866f, 0.0013121364172548056f, 0.0013695608358830214f, 0.0013155551860108972f, 0.0014642172027379274f, 0.0012580903712660074f, 0.0011081020347774029f, 0.0014423480024561286f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #179 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_49_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #180 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_49_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #181 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_49_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.005359121132642031f, 0.00981178693473339f, 0.007787598762661219f, 0.005446848459541798f, 0.007696474902331829f, 0.007258677389472723f, 0.008375203236937523f, 0.006492313463240862f, 0.0075602284632623196f, 0.006822254974395037f, 0.007126600481569767f, 0.006708002183586359f, 0.006117370445281267f, 0.005000284872949123f, 0.008603610098361969f, 0.006893094163388014f, 0.00883021205663681f, 0.0073580993339419365f, 0.006837677676230669f, 0.008712541311979294f, 0.006936775054782629f, 0.006315311416983604f, 0.004769665189087391f, 0.0035156283993273973f, 0.007448383141309023f, 0.00583237549290061f, 0.005392062943428755f, 0.008180169388651848f, 0.008080629631876945f, 0.006796401459723711f, 0.007711915764957666f, 0.00850978959351778f, 0.006999674718827009f, 0.005634129047393799f, 0.011545533314347267f, 0.0070226457901299f, 0.007588051725178957f, 0.0072122057899832726f, 0.007475587539374828f, 0.007955482229590416f, 0.008109737187623978f, 0.007270431611686945f, 0.007430422119796276f, 0.006349668838083744f, 0.005195267964154482f, 0.007452302146703005f, 0.00863636564463377f, 0.008404417894780636f, 0.006473314482718706f, 0.007555156480520964f, 0.0064669325947761536f, 0.005727737210690975f, 0.005622884724289179f, 0.007884561084210873f, 0.007985284551978111f, 0.007516114506870508f, 0.009622420184314251f, 0.006897638086229563f, 0.00764013547450304f, 0.0070320661179721355f, 0.005883382633328438f, 0.005909849889576435f, 0.008685851469635963f, 0.006654661614447832f, 0.007548097055405378f, 0.00597405293956399f, 0.00592002784833312f, 0.008417284116148949f, 0.006803431548178196f, 0.008537285029888153f, 0.006255810149013996f, 0.006131021771579981f, 0.005577411502599716f, 0.0067830802872776985f, 0.010011575184762478f, 0.005540661513805389f, 0.006734312046319246f, 0.009894583374261856f, 0.0058151897974312305f, 0.00812319852411747f, 0.007806894835084677f, 0.006689181085675955f, 0.008153802715241909f, 0.007106328848749399f, 0.007380136288702488f, 0.007352482993155718f, 0.006296844687312841f, 0.007637016009539366f, 0.007351551204919815f, 0.0073131355457007885f, 0.007492483593523502f, 0.006728349719196558f, 0.006324659567326307f, 0.0059664370492100716f, 0.006806772667914629f, 0.006955071352422237f, 0.007026581093668938f, 0.004702505189925432f, 0.006808508653193712f, 0.007673925720155239f, 0.005829864181578159f, 0.006421677302569151f, 0.004483423195779324f, 0.009713222272694111f, 0.007795100565999746f, 0.0060619330033659935f, 0.0072285495698452f, 0.007590313907712698f, 0.0059717013500630856f, 0.007565253414213657f, 0.007651894353330135f, 0.004401594866067171f, 0.006821910850703716f, 0.007444628048688173f, 0.007036904338747263f, 0.005825664382427931f, 0.006617538630962372f, 0.008051015436649323f, 0.007030938286334276f, 0.004294243641197681f, 0.0069398959167301655f, 0.007910840213298798f, 0.007617352530360222f, 0.008620952256023884f, 0.00564990472048521f, 0.006808075588196516f, 0.007525189779698849f, 0.0080753518268466f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #182 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_4_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #183 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_4_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.005569500848650932f, 0.0043410649523139f, 0.008470219559967518f, 0.004271692596375942f, 0.00503877829760313f, 0.005526678171008825f, 0.005307297687977552f, 0.007211391348391771f, 0.005420546047389507f, 0.007747494615614414f, 0.006502022035419941f, 0.004696595016866922f, 0.0053488570265471935f, 0.00591714633628726f, 0.005108597222715616f, 0.004215147811919451f, 0.006725074257701635f, 0.007452755700796843f, 0.004686213564127684f, 0.006852072663605213f, 0.005000406410545111f, 0.007435127627104521f, 0.007090633735060692f, 0.005257276352494955f, 0.00626471359282732f, 0.003445712383836508f, 0.0058989799581468105f, 0.006374775897711515f, 0.00599610386416316f, 0.009314903058111668f, 0.005992168560624123f, 0.005704483017325401f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #184 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_50_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #185 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_50_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 256,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002135836286470294f, 0.0021766810677945614f, 0.0023779866751283407f, 0.002438298659399152f, 0.002407186198979616f, 0.0024517346173524857f, 0.0024832694325596094f, 0.0020964036229997873f, 0.0025523179210722446f, 0.0021142391487956047f, 0.0021668027620762587f, 0.0025636188220232725f, 0.0026589215267449617f, 0.0027723826933652163f, 0.002318738494068384f, 0.0023828193079680204f, 0.0025832101237028837f, 0.0027712821029126644f, 0.0023099789395928383f, 0.0017495269421488047f, 0.002584411995485425f, 0.002105101477354765f, 0.002322845160961151f, 0.001792208873666823f, 0.0029947031289339066f, 0.0025258096866309643f, 0.002617248333990574f, 0.002112081740051508f, 0.002259619766846299f, 0.002262539928779006f, 0.0019253932405263186f, 0.0019256615778431296f, 0.002160788979381323f, 0.0023385530803352594f, 0.002658691955730319f, 0.0025979671627283096f, 0.002522925613448024f, 0.002342754742130637f, 0.0022212467156350613f, 0.002490106038749218f, 0.0024903020821511745f, 0.0019317232072353363f, 0.0021495812106877565f, 0.002276577288284898f, 0.002679422264918685f, 0.00259947101585567f, 0.0022629816085100174f, 0.0022912085987627506f, 0.002672396134585142f, 0.002126645762473345f, 0.002534814877435565f, 0.0019297346007078886f, 0.0026721744798123837f, 0.0025583936367183924f, 0.0027070429641753435f, 0.0024989014491438866f, 0.002481988165527582f, 0.0025951399002224207f, 0.002553123515099287f, 0.002699911827221513f, 0.002464108867570758f, 0.0023960857652127743f, 0.0022321846336126328f, 0.002271526725962758f, 0.0024323889520019293f, 0.0026332158595323563f, 0.002346592489629984f, 0.0027426136657595634f, 0.002362667117267847f, 0.0024772617034614086f, 0.002396327443420887f, 0.0026406284887343645f, 0.0022465980146080256f, 0.002418115036562085f, 0.0022869822569191456f, 0.0022763253655284643f, 0.00211502006277442f, 0.0023353169672191143f, 0.0023493177723139524f, 0.0021166782826185226f, 0.002188093727454543f, 0.002162324730306864f, 0.0019426620565354824f, 0.00287125026807189f, 0.0024343577679246664f, 0.002425806364044547f, 0.0022380640730261803f, 0.002521913032978773f, 0.0023128711618483067f, 0.0026393523439764977f, 0.0020278224255889654f, 0.00243584462441504f, 0.0026582623831927776f, 0.0022442599292844534f, 0.002714047208428383f, 0.0025156429037451744f, 0.0023032687604427338f, 0.002226786222308874f, 0.002483246847987175f, 0.002318831393495202f, 0.0023898433428257704f, 0.002476330380886793f, 0.002809378085657954f, 0.002593773417174816f, 0.0022560094948858023f, 0.0024216969031840563f, 0.0026449235156178474f, 0.0023956347722560167f, 0.0019417289877310395f, 0.002574277576059103f, 0.002298385137692094f, 0.002516865963116288f, 0.0022975080646574497f, 0.00232788547873497f, 0.0027028026524931192f, 0.0026754774153232574f, 0.0022931129205971956f, 0.002642204985022545f, 0.002287043258547783f, 0.0023630550131201744f, 0.002574363024905324f, 0.0018829719629138708f, 0.0025061725173145533f, 0.002595664234831929f, 0.002246393356472254f, 0.002501290524378419f, 0.0020582498982548714f, 0.0023200425785034895f, 0.0023853015154600143f, 0.002265398157760501f, 0.0026406398974359035f, 0.002314949408173561f, 0.0022084179800003767f, 0.002382257953286171f, 0.002474571345373988f, 0.0025091993156820536f, 0.002258339896798134f, 0.0028032518457621336f, 0.0021657899487763643f, 0.002389060566201806f, 0.002563520334661007f, 0.0024711668957024813f, 0.0024040525313466787f, 0.002177313668653369f, 0.0023350664414465427f, 0.002420556265860796f, 0.0017601229483261704f, 0.002166320104151964f, 0.0022639839444309473f, 0.0023585043381899595f, 0.00255069718696177f, 0.0026086801663041115f, 0.0019535471219569445f, 0.002063040854409337f, 0.002400972880423069f, 0.002456170041114092f, 0.002587586175650358f, 0.002386786276474595f, 0.0025119369383901358f, 0.002386875683441758f, 0.0026254409458488226f, 0.002029319992288947f, 0.002613889519125223f, 0.0024781939573585987f, 0.0024784535635262728f, 0.0025465432554483414f, 0.0026991248596459627f, 0.0023158243857324123f, 0.0022169172298163176f, 0.0023908396251499653f, 0.0026007851120084524f, 0.002835384104400873f, 0.002335582161322236f, 0.002038328442722559f, 0.0022799272555857897f, 0.0024579602759331465f, 0.0026122736744582653f, 0.00220816140063107f, 0.0026516926009207964f, 0.002520275767892599f, 0.0023936734069138765f, 0.002161930548027158f, 0.002428249455988407f, 0.002289690775796771f, 0.0025283026043325663f, 0.0025512699503451586f, 0.0023611318320035934f, 0.002372216200456023f, 0.002632644260302186f, 0.0026185689494013786f, 0.002598206279799342f, 0.0021335133351385593f, 0.0023770052939653397f, 0.002570931101217866f, 0.0022578651551157236f, 0.0023163892328739166f, 0.002926339628174901f, 0.002187964040786028f, 0.00199268595315516f, 0.0023522498086094856f, 0.0022867142688483f, 0.0027751328889280558f, 0.0018733005272224545f, 0.0022344335447996855f, 0.00257106008939445f, 0.002449752064421773f, 0.0023616005200892687f, 0.002066341694444418f, 0.0026608677580952644f, 0.0024997612927109003f, 0.0025037811137735844f, 0.002525722375139594f, 0.0025757988914847374f, 0.002021391876041889f, 0.0024153597187250853f, 0.002350012306123972f, 0.002480356488376856f, 0.0022165325935930014f, 0.0027973544783890247f, 0.002633333671838045f, 0.0022866593208163977f, 0.002312049036845565f, 0.001881333184428513f, 0.0025151094887405634f, 0.0023308361414819956f, 0.0023169296327978373f, 0.002347019501030445f, 0.00281975488178432f, 0.0025620833039283752f, 0.002469126833602786f, 0.0022738149855285883f, 0.0025548909325152636f, 0.002360441256314516f, 0.001786134671419859f, 0.0025744298473000526f, 0.0025287384632974863f, 0.0022192944306880236f, 0.002430563559755683f, 0.00221575447358191f, 0.002843731315806508f, 0.0026849147398024797f, 0.0023463452234864235f, 0.00239918427541852f, 0.0021004611626267433f, 0.002401613863185048f, 0.0025610856246203184f, 0.002392408438026905f, 0.0023273704573512077f, 0.0025422892067581415f, 0.0026357797905802727f, 0.0026148089673370123f, 0.0023919502273201942f, 0.0022780345752835274f, 0.002384452149271965f, 0.0023219732102006674f, 0.0022596209309995174f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #186 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_51_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #187 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_51_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001160739571787417f, 0.0014256677823141217f, 0.0016552188899368048f, 0.0013745961477980018f, 0.0017509066965430975f, 0.0014279120368883014f, 0.0014052039477974176f, 0.0017186023760586977f, 0.0016249454347416759f, 0.0015745549462735653f, 0.0014119974803179502f, 0.0016198091907426715f, 0.0014959691325202584f, 0.001674391096457839f, 0.0015127361984923482f, 0.00121528550516814f, 0.0016822387697175145f, 0.001689270487986505f, 0.0015602927887812257f, 0.0014581790892407298f, 0.001509323832578957f, 0.0015801804838702083f, 0.0016387716168537736f, 0.001551763154566288f, 0.0015661423094570637f, 0.0015274998731911182f, 0.001503725303336978f, 0.0014038697117939591f, 0.0012919650180265307f, 0.0013092884328216314f, 0.0016002936754375696f, 0.0013881223276257515f, 0.0014298600144684315f, 0.0014586456818506122f, 0.0013936384348198771f, 0.001596895745024085f, 0.0015854487428441644f, 0.0016823750920593739f, 0.0013570605078712106f, 0.0010111264418810606f, 0.0014152292860671878f, 0.0016129977302625775f, 0.0017247048672288656f, 0.001690273522399366f, 0.0015249435091391206f, 0.001728900009766221f, 0.0016143873799592257f, 0.0013610109454020858f, 0.001532392343506217f, 0.0014587404439225793f, 0.0012348934542387724f, 0.001364383613690734f, 0.0016167483991011977f, 0.001599046983756125f, 0.0016384529881179333f, 0.0016058277105912566f, 0.0015988117083907127f, 0.0015719354851171374f, 0.0014875001506879926f, 0.001889252569526434f, 0.001502394676208496f, 0.0018550767563283443f, 0.0011613277019932866f, 0.0012102735927328467f, 0.0015880257124081254f, 0.0012423734879121184f, 0.0013600015081465244f, 0.0014934350037947297f, 0.0016673573991283774f, 0.0013391883112490177f, 0.0015147487865760922f, 0.0013711905339732766f, 0.00159090431407094f, 0.001701231230981648f, 0.0015721566742286086f, 0.0017172197112813592f, 0.0013801292516291142f, 0.0014581106370314956f, 0.0016367094358429313f, 0.0013020598562434316f, 0.0014881724491715431f, 0.0014301248593255877f, 0.0015830009942874312f, 0.0015598981408402324f, 0.0014168225461617112f, 0.0015553004341199994f, 0.0015697113703936338f, 0.0013377722352743149f, 0.0015123141929507256f, 0.0014680237509310246f, 0.0015287570422515273f, 0.0014990962808951735f, 0.0015693504828959703f, 0.0015237918123602867f, 0.0015565184876322746f, 0.0017619270365685225f, 0.001534566399641335f, 0.0015660967910662293f, 0.0014315781882032752f, 0.0014538322575390339f, 0.001296736067160964f, 0.0014858986251056194f, 0.0015227881958708167f, 0.0013717296533286572f, 0.0013850434916093946f, 0.0014528671745210886f, 0.001704916125163436f, 0.001327482401393354f, 0.0012910504592582583f, 0.0015616025775671005f, 0.0017522266134619713f, 0.0015890512149780989f, 0.001452775439247489f, 0.0018595951842144132f, 0.001268368330784142f, 0.0015397525858134031f, 0.0013513462617993355f, 0.0013654395006597042f, 0.0013535012258216739f, 0.0017293044365942478f, 0.001534650451503694f, 0.001809963257983327f, 0.0015184374060481787f, 0.0015209827106446028f, 0.001853527151979506f, 0.0014665231574326754f, 0.0014686851063743234f, 0.001755530945956707f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #188 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_56_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #189 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_56_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 256,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0008794863242655993f, 0.0007304362370632589f, 0.0006561504560522735f, 0.0007726014009676874f, 0.0007520652143284678f, 0.0005029452731832862f, 0.0006801232229918242f, 0.00041047498234547675f, 0.0005714686121791601f, 0.000434203160693869f, 0.000751627900172025f, 0.0005509497714228928f, 0.00099860574118793f, 0.0006708328728564084f, 0.00038390723057091236f, 0.0008473846828565001f, 0.0005729836993850768f, 0.0005742019275203347f, 0.00044790402171202004f, 0.0004934442113153636f, 0.0007822209736332297f, 0.00037855186383239925f, 0.00039749208372086287f, 0.0004683660517912358f, 0.000668149150442332f, 0.00047194899525493383f, 0.0011681650066748261f, 0.0003627417318057269f, 0.0004211790219414979f, 0.0009024936007335782f, 0.0009991495171561837f, 0.0006942612235434353f, 0.0006830095662735403f, 0.000633220246527344f, 0.0006612066063098609f, 0.0006845857133157551f, 0.0006224146927706897f, 0.001144344569183886f, 0.000973787100519985f, 0.00045189540833234787f, 0.0007156464853323996f, 0.0007128353463485837f, 0.0009178720647469163f, 0.0005938599351793528f, 0.0006735369679518044f, 0.0009680357179604471f, 0.0006342653068713844f, 0.00040692719630897045f, 0.0010675688972696662f, 0.0006352961645461619f, 0.0004805810749530792f, 0.0005916081718169153f, 0.0005733363796025515f, 0.0004567797004710883f, 0.0010385828791186213f, 0.0005213581607677042f, 0.0005937823443673551f, 0.0006436348194256425f, 0.0006465478800237179f, 0.0011192123638466f, 0.0008521779091097414f, 0.00030373819754458964f, 0.0005559904966503382f, 0.0005596968694590032f, 0.0007135274936445057f, 0.0008092218777164817f, 0.0008715643198229373f, 0.000489770551212132f, 0.0008920891559682786f, 0.0003210179856978357f, 0.0008588390192016959f, 0.0009820932755246758f, 0.00047495937906205654f, 0.000722060794942081f, 0.0004977717180736363f, 0.0011094039073213935f, 0.00046133380965329707f, 0.00045372825115919113f, 0.0005543911829590797f, 0.0008071926422417164f, 0.0004006684757769108f, 0.000598949147388339f, 0.00047761836322024465f, 0.0004937430494464934f, 0.000743212120141834f, 0.0005938910762779415f, 0.0011359832715243101f, 0.0009689375292509794f, 0.0003803111321758479f, 0.0004166965954937041f, 0.0006532772677019238f, 0.0009634961024858057f, 0.0008334488375112414f, 0.0006481182645075023f, 0.0006890128133818507f, 0.0007429947727359831f, 0.0007805005880072713f, 0.0009170048870146275f, 0.0006198155460879207f, 0.0006727862637490034f, 0.00047854703734628856f, 0.0004406895604915917f, 0.0006002941518090665f, 0.0008535691304132342f, 0.0009104748023673892f, 0.0004698688571806997f, 0.0009531224495731294f, 0.0006787815946154296f, 0.000503762683365494f, 0.0006046146736480296f, 0.0005857233772985637f, 0.0006805082666687667f, 0.0004335528064984828f, 0.00046296705841086805f, 0.0004073981544934213f, 0.0005515541415661573f, 0.0008656777790747583f, 0.0006235737237147987f, 0.0008052956545725465f, 0.0006353457574732602f, 0.0005824430845677853f, 0.000733181310351938f, 0.0009685722761787474f, 0.0005271420232020319f, 0.0007043257355690002f, 0.000980160664767027f, 0.0006059824372641742f, 0.00041238541598431766f, 0.0007096169865690172f, 0.000965041748713702f, 0.000416831171605736f, 0.0004120207449886948f, 0.0007967267301864922f, 0.0009775756625458598f, 0.0007867110543884337f, 0.0002799008507281542f, 0.00043898876174353063f, 0.0006851739599369466f, 0.0006924427580088377f, 0.00113947712816298f, 0.0004168893792666495f, 0.0006017786217853427f, 0.0008653614204376936f, 0.0009385811863467097f, 0.0008541254792362452f, 0.0006110554095357656f, 0.0007332994719035923f, 0.0007683371077291667f, 0.0006680793012492359f, 0.0006174111622385681f, 0.0007916426402516663f, 0.0006878880085423589f, 0.0004486287944018841f, 0.00038179592229425907f, 0.0004957550554536283f, 0.0003688803408294916f, 0.00041197362588718534f, 0.000495468673761934f, 0.00046726586879231036f, 0.00044704866013489664f, 0.0007495848694816232f, 0.00045113652595318854f, 0.0007650696206837893f, 0.0004979796358384192f, 0.0010423631174489856f, 0.0010890165576711297f, 0.0010086547117680311f, 0.0005309419357217848f, 0.0007187225855886936f, 0.0006819366826675832f, 0.0005827397690154612f, 0.0005675822030752897f, 0.0006490405648946762f, 0.0004880306660197675f, 0.0005286590894684196f, 0.00048579034046269953f, 0.0006975261494517326f, 0.0005132824881002307f, 0.000660478777717799f, 0.0004987337160855532f, 0.0004392788978293538f, 0.0006082249456085265f, 0.001069618039764464f, 0.0006767935119569302f, 0.0006098462035879493f, 0.00033047099714167416f, 0.0006739900563843548f, 0.0005864507402293384f, 0.0004072721640113741f, 0.0005526149179786444f, 0.0008201404707506299f, 0.0005314291338436306f, 0.00041111832251772285f, 0.0005871463799849153f, 0.0007816323777660728f, 0.0004647744935937226f, 0.0005228972877375782f, 0.0008809877908788621f, 0.0009330924949608743f, 0.0011489983880892396f, 0.00046077612205408514f, 0.0004789455560967326f, 0.0007431666017509997f, 0.000506193726323545f, 0.0009896106785163283f, 0.0005789411370642483f, 0.0004261107824277133f, 0.0009046344785019755f, 0.0005126786418259144f, 0.0005163766909390688f, 0.000469166407128796f, 0.0006435574614442885f, 0.0007553345640189946f, 0.0007205951260402799f, 0.00048625297495163977f, 0.0008417898206971586f, 0.00046483424375765026f, 0.001252210233360529f, 0.0007951823063194752f, 0.0009450767538510263f, 0.0006721173995174468f, 0.0011629147920757532f, 0.000653672672342509f, 0.0009736341889947653f, 0.0009924604091793299f, 0.0011436671484261751f, 0.0005110215279273689f, 0.001264029648154974f, 0.0005986682954244316f, 0.0005755725433118641f, 0.0008139355923049152f, 0.0004012126591987908f, 0.000780278816819191f, 0.0011942118871957064f, 0.0005082813440822065f, 0.000572194519918412f, 0.0006235858891159296f, 0.0009121555485762656f, 0.0005029874737374485f, 0.0007010361878201365f, 0.0005333281587809324f, 0.0006421153666451573f, 0.0004893524455837905f, 0.001074084430001676f, 0.0004036844184156507f, 0.0008179931901395321f, 0.0010749283246695995f, 0.0006011283840052783f, 0.0005621755262836814f, 0.0011279340833425522f, 0.000717444287147373f, 0.00045436457730829716f, 0.0006113066920079291f, 0.0005025853170081973f, 0.0005299742915667593f, 0.0009570175316184759f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #190 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_57_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #191 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_57_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002220586407929659f, 0.0014012270839884877f, 0.0011354138841852546f, 0.0010201387340202928f, 0.002260927576571703f, 0.000986352562904358f, 0.0013878039317205548f, 0.0014637575950473547f, 0.0015545481583103538f, 0.001776457647792995f, 0.001647371449507773f, 0.000954406161326915f, 0.0012577595189213753f, 0.0010442265775054693f, 0.0007628701278008521f, 0.0007400374743156135f, 0.0009339219541288912f, 0.0015005103778094053f, 0.0012318071676418185f, 0.0009119221358560026f, 0.0015138286398723722f, 0.002032206393778324f, 0.0014112305361777544f, 0.0007505069952458143f, 0.001157551072537899f, 0.0015473647508770227f, 0.0017451101448386908f, 0.0008608475909568369f, 0.0011391190346330404f, 0.0014597323024645448f, 0.0014564574230462313f, 0.0018384638242423534f, 0.0007357881986536086f, 0.0013092891313135624f, 0.0014684576308354735f, 0.001364784431643784f, 0.0016071998979896307f, 0.001312538399361074f, 0.0015474559040740132f, 0.0013692434877157211f, 0.0017112642526626587f, 0.0010607950389385223f, 0.002104652812704444f, 0.0012105084024369717f, 0.0020831103902310133f, 0.0007799412123858929f, 0.0019180806120857596f, 0.001831847126595676f, 0.0006464575417339802f, 0.0014209880027920008f, 0.001487900037318468f, 0.001667443080805242f, 0.0011708977399393916f, 0.0013289154740050435f, 0.0008896459476090968f, 0.0018060142174363136f, 0.000970510533079505f, 0.0010013096034526825f, 0.001249919063411653f, 0.0015555026475340128f, 0.000772233004681766f, 0.001240633660927415f, 0.0018667347030714154f, 0.0012122950283810496f, 0.0017542872810736299f, 0.0011858069337904453f, 0.0016045751981437206f, 0.0006181929493322968f, 0.0008427013526670635f, 0.0011890699388459325f, 0.0007239668047986925f, 0.0013041243655607104f, 0.001061346149072051f, 0.0009152124985121191f, 0.0011371211148798466f, 0.0010741734877228737f, 0.0012025811010971665f, 0.0008472708286717534f, 0.0012136540608480573f, 0.0018779998645186424f, 0.001460041617974639f, 0.0007783212349750102f, 0.0014874584740027785f, 0.0011781738139688969f, 0.0013228371972218156f, 0.0014617396518588066f, 0.0012225770624354482f, 0.0013422195333987474f, 0.0014266795478761196f, 0.0016383433248847723f, 0.0008354701567441225f, 0.0015945504419505596f, 0.00129022600594908f, 0.0013917303876951337f, 0.0010387268848717213f, 0.0016139388317242265f, 0.0012552007101476192f, 0.002070752438157797f, 0.0015082162572070956f, 0.0014506361912935972f, 0.0012845811434090137f, 0.0011223371839150786f, 0.001110527548007667f, 0.0008433052571490407f, 0.0006704177358187735f, 0.001383296214044094f, 0.0012760590761899948f, 0.001240421086549759f, 0.0013651950284838676f, 0.0012041479349136353f, 0.0018423782894387841f, 0.001566170947626233f, 0.0017132926732301712f, 0.0008050617761909962f, 0.0015100999735295773f, 0.002231036778539419f, 0.0012470543151721358f, 0.0020792337600141764f, 0.0012135757133364677f, 0.0018983939662575722f, 0.0013974421890452504f, 0.0013978105271235108f, 0.0015649170381948352f, 0.0010495024034753442f, 0.002064164262264967f, 0.0012757391668856144f, 0.0016660041874274611f, 0.0012311952887102962f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #192 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_58_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #193 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_58_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0013106325641274452f, 0.001612517749890685f, 0.003011170541867614f, 0.0018390476470813155f, 0.0021282092202454805f, 0.002966065425425768f, 0.0026014004833996296f, 0.0022018267773091793f, 0.001626156154088676f, 0.002394487150013447f, 0.0018495341064408422f, 0.0017890636809170246f, 0.0014334468869492412f, 0.0021770938765257597f, 0.0019186908612027764f, 0.001590039348229766f, 0.0019626449793577194f, 0.002279053907841444f, 0.001584158744663f, 0.002670665504410863f, 0.002395887393504381f, 0.001663553062826395f, 0.0012247622944414616f, 0.0025259763933718204f, 0.00293915718793869f, 0.002108075423166156f, 0.0023261592723429203f, 0.0021278141066432f, 0.0024712441954761744f, 0.0017794041195884347f, 0.0026349625550210476f, 0.0023662589956074953f, 0.0009696364286355674f, 0.0011512890923768282f, 0.0012957790168002248f, 0.001822210382670164f, 0.0026214567478746176f, 0.0029299119487404823f, 0.002350270515307784f, 0.001610922859981656f, 0.002205129712820053f, 0.002540101297199726f, 0.0017427130369469523f, 0.0020058038644492626f, 0.002542295726016164f, 0.0020172034855931997f, 0.0017916458891704679f, 0.002161047188565135f, 0.001079903682693839f, 0.0020112553611397743f, 0.00131161417812109f, 0.0017728738021105528f, 0.0018025346798822284f, 0.0028791516087949276f, 0.001599731738679111f, 0.0026107614394277334f, 0.0021642204374074936f, 0.0009530925890430808f, 0.0022083516232669353f, 0.0019500243943184614f, 0.002573339268565178f, 0.0017424707766622305f, 0.002479403978213668f, 0.0026373649016022682f, 0.0032059145160019398f, 0.0017197696724906564f, 0.002233386505395174f, 0.0014623565366491675f, 0.002229599980637431f, 0.0026356293819844723f, 0.001858153147622943f, 0.0025288062170147896f, 0.002103423001244664f, 0.0011137061519548297f, 0.003408379852771759f, 0.0010750147048383951f, 0.0018106154166162014f, 0.0009187223040498793f, 0.0013953456655144691f, 0.002255461411550641f, 0.002372198738157749f, 0.0019485460361465812f, 0.001615197747014463f, 0.0011714698048308492f, 0.0026992277707904577f, 0.0023913218174129725f, 0.001230840920470655f, 0.0025279605761170387f, 0.0018071865197271109f, 0.0024841998238116503f, 0.001796868396922946f, 0.0018574493005871773f, 0.0023336659651249647f, 0.0028999177739024162f, 0.0014570193598046899f, 0.0019056827295571566f, 0.00251548970118165f, 0.0017707592342048883f, 0.0026000323705375195f, 0.002408713335171342f, 0.0014475897187367082f, 0.0020061349496245384f, 0.002298882696777582f, 0.001494190189987421f, 0.002642824547365308f, 0.002611438510939479f, 0.0021239251364022493f, 0.0016316750552505255f, 0.0022989206481724977f, 0.00220837676897645f, 0.0018669642740860581f, 0.0024325442500412464f, 0.0025377264246344566f, 0.002118204953148961f, 0.0026017718482762575f, 0.0026656033005565405f, 0.0024736702907830477f, 0.002262564841657877f, 0.0017317496240139008f, 0.0015344665152952075f, 0.0016212242189794779f, 0.0020081056281924248f, 0.0019712219946086407f, 0.0024475879035890102f, 0.0023433093447238207f, 0.0019628596492111683f, 0.0028726018499583006f, 0.0021391580812633038f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #194 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_59_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #195 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_59_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #196 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_59_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006106055341660976f, 0.008256480097770691f, 0.007455027662217617f, 0.01033802144229412f, 0.006533500738441944f, 0.00773391081020236f, 0.007814543321728706f, 0.009234482422471046f, 0.008718447759747505f, 0.00972355529665947f, 0.009099910035729408f, 0.008198576979339123f, 0.008589920587837696f, 0.006704583298414946f, 0.00957917608320713f, 0.007326139137148857f, 0.004125958774238825f, 0.0057685463689267635f, 0.006704220548272133f, 0.00888778455555439f, 0.00669063488021493f, 0.009418783709406853f, 0.013376845978200436f, 0.006730411667376757f, 0.008277490735054016f, 0.008145688101649284f, 0.012530936859548092f, 0.006666770204901695f, 0.009281019680202007f, 0.0040109362453222275f, 0.005954393185675144f, 0.008494221605360508f, 0.007031996734440327f, 0.0074257273226976395f, 0.00922253169119358f, 0.004275158513337374f, 0.008193270303308964f, 0.011494000442326069f, 0.006182278506457806f, 0.006566677708178759f, 0.006846289150416851f, 0.008927959948778152f, 0.010955569334328175f, 0.00402224762365222f, 0.005756550934165716f, 0.00882651936262846f, 0.008758973330259323f, 0.008227717131376266f, 0.010582847520709038f, 0.007618117146193981f, 0.005005397368222475f, 0.011874357238411903f, 0.011160699650645256f, 0.007877458818256855f, 0.007552414666861296f, 0.005507560912519693f, 0.006866432726383209f, 0.008162016980350018f, 0.007780962623655796f, 0.01012756209820509f, 0.005942904856055975f, 0.006619781721383333f, 0.01023506186902523f, 0.0074132937006652355f, 0.005055246874690056f, 0.006458737421780825f, 0.0070742154493927956f, 0.007271700073033571f, 0.005323503166437149f, 0.007482304237782955f, 0.010009797289967537f, 0.006890885066241026f, 0.009447812102735043f, 0.009591241367161274f, 0.008991937153041363f, 0.009540630504488945f, 0.010206403210759163f, 0.012768136337399483f, 0.00464624771848321f, 0.005897852126508951f, 0.006450145971029997f, 0.004293747711926699f, 0.005317297764122486f, 0.012023570947349072f, 0.00837739184498787f, 0.008606147021055222f, 0.00577726261690259f, 0.0051094358786940575f, 0.004791682120412588f, 0.00897549744695425f, 0.006749323103576899f, 0.009199978783726692f, 0.005899385083466768f, 0.008289612829685211f, 0.006788494065403938f, 0.007793874945491552f, 0.005562021397054195f, 0.0069882613606750965f, 0.006381652783602476f, 0.005465565714985132f, 0.009010959416627884f, 0.010031333193182945f, 0.005629724822938442f, 0.004970448557287455f, 0.005595640745013952f, 0.007555495481938124f, 0.003898979164659977f, 0.0070358687080442905f, 0.008353084325790405f, 0.008533983491361141f, 0.005476913880556822f, 0.0036073944065719843f, 0.00830615870654583f, 0.004194652196019888f, 0.006641216576099396f, 0.0069342306815087795f, 0.008187937550246716f, 0.00457069743424654f, 0.010170459747314453f, 0.012189729139208794f, 0.0074758222326636314f, 0.008933868259191513f, 0.0043462044559419155f, 0.007154094520956278f, 0.005036915186792612f, 0.008812078274786472f, 0.008908215910196304f, 0.006343886721879244f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #197 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_5_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #198 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_5_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004927815869450569f, 0.003658725880086422f, 0.004484850447624922f, 0.003855284070596099f, 0.0033756918273866177f, 0.004686085972934961f, 0.0028896997682750225f, 0.0034057707525789738f, 0.003602840704843402f, 0.0038708336651325226f, 0.004416421055793762f, 0.005295527633279562f, 0.004570478107780218f, 0.003705190494656563f, 0.003293032059445977f, 0.0033435598015785217f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #199 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_60_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #200 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_60_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0022002141922712326f, 0.0023123724386096f, 0.0027454858645796776f, 0.0022087679244577885f, 0.0025643720291554928f, 0.0023265518248081207f, 0.002518580760806799f, 0.002350040478631854f, 0.002082153456285596f, 0.0014239851152524352f, 0.0023966305889189243f, 0.002541125752031803f, 0.0018751216121017933f, 0.0015404598088935018f, 0.0018902742303907871f, 0.001888922182843089f, 0.0016211428446695209f, 0.002271873177960515f, 0.0023957209195941687f, 0.0027158204466104507f, 0.0016430808464065194f, 0.002519807545468211f, 0.0022873086854815483f, 0.002552156336605549f, 0.0020912925247102976f, 0.0016962036024779081f, 0.0024158540181815624f, 0.002489610807970166f, 0.0034682340919971466f, 0.0020860196091234684f, 0.0029748519882559776f, 0.002656493103131652f, 0.002792484825477004f, 0.0024048611521720886f, 0.0022151824086904526f, 0.001896542846225202f, 0.0024186561349779367f, 0.0017146519385278225f, 0.002019028179347515f, 0.0025796007830649614f, 0.0028710446786135435f, 0.0024401408154517412f, 0.0025865030474960804f, 0.0026007932610809803f, 0.0021282723173499107f, 0.00148889294359833f, 0.002223297255113721f, 0.001893733162432909f, 0.001910009072162211f, 0.002235208172351122f, 0.00231559993699193f, 0.0022526343818753958f, 0.002960742451250553f, 0.0022315136156976223f, 0.0027657581958919764f, 0.002929871203377843f, 0.001966528594493866f, 0.0024897598195821047f, 0.0019263202557340264f, 0.0026073663029819727f, 0.0024876364041119814f, 0.002444326877593994f, 0.0026246532797813416f, 0.0023911900352686644f, 0.00163738161791116f, 0.0022258651442825794f, 0.00296953646466136f, 0.002664292464032769f, 0.002660261932760477f, 0.002661166712641716f, 0.002591928467154503f, 0.0023379619233310223f, 0.0024587828665971756f, 0.0017473348416388035f, 0.0015705011319369078f, 0.0026239242870360613f, 0.002489135367795825f, 0.0016690758056938648f, 0.0023099672980606556f, 0.0022871007677167654f, 0.001741825952194631f, 0.002424239180982113f, 0.0023405966348946095f, 0.0028084940277040005f, 0.0022900139447301626f, 0.001960286870598793f, 0.002370741218328476f, 0.0026518169324845076f, 0.0017381286015734076f, 0.0022898316383361816f, 0.0019280012929812074f, 0.0027578340377658606f, 0.0016712095821276307f, 0.002447325736284256f, 0.0034796351101249456f, 0.002141627948731184f, 0.002113742521032691f, 0.0027361526153981686f, 0.0015985307982191443f, 0.002593795070424676f, 0.002377075608819723f, 0.002352713141590357f, 0.0025947601534426212f, 0.0019901632331311703f, 0.001979683293029666f, 0.002831335412338376f, 0.002796626416966319f, 0.002272019162774086f, 0.002624661196023226f, 0.0018817654345184565f, 0.002125828294083476f, 0.0022239896934479475f, 0.002438929630443454f, 0.002914984943345189f, 0.0016876040026545525f, 0.0027985302731394768f, 0.002724951598793268f, 0.002346878871321678f, 0.0014954000944271684f, 0.002115802839398384f, 0.0018362797563895583f, 0.0022414580453187227f, 0.003085195552557707f, 0.0025798450224101543f, 0.002432186622172594f, 0.0023201361764222383f, 0.0024034599773585796f, 0.0030110531952232122f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #201 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_61_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #202 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_61_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0017024952685460448f, 0.001532872673124075f, 0.0013018567115068436f, 0.0014446376590058208f, 0.0008170516230165958f, 0.0013548772549256682f, 0.0011996637331321836f, 0.0018355331849306822f, 0.0016251638298854232f, 0.0011600794969126582f, 0.0020226030610501766f, 0.0013774243416264653f, 0.0010039808694273233f, 0.0009137621382251382f, 0.0011226455681025982f, 0.0008929414907470345f, 0.0021359967067837715f, 0.0014154455857351422f, 0.0009575987933203578f, 0.0017955527873709798f, 0.0008053819183260202f, 0.0015404007863253355f, 0.0023305031936615705f, 0.0012877994449809194f, 0.0021138491574674845f, 0.0011073392815887928f, 0.001122362446039915f, 0.0015422689029946923f, 0.0023331125266849995f, 0.002099117264151573f, 0.0017103934660553932f, 0.0008738911710679531f, 0.0017612918745726347f, 0.0010726836044341326f, 0.0013815280981361866f, 0.0012080532032996416f, 0.0006469780346378684f, 0.001154857687652111f, 0.0017948505701497197f, 0.0016334847314283252f, 0.001965268747881055f, 0.002080541802570224f, 0.0018267621053382754f, 0.0016894639702513814f, 0.0008873213664628565f, 0.0019568384159356356f, 0.0018299545627087355f, 0.001543404534459114f, 0.0011714996071532369f, 0.001117888605222106f, 0.00087067048298195f, 0.0018889979692175984f, 0.00112687807995826f, 0.0012011047219857574f, 0.0013407355872914195f, 0.0010701683349907398f, 0.0009659253992140293f, 0.0015474020037800074f, 0.0016044997610151768f, 0.0015386180020868778f, 0.0010551533196121454f, 0.0016295937821269035f, 0.002039163839071989f, 0.0013662477722391486f, 0.0023450565058737993f, 0.0012923520989716053f, 0.0017465597484260798f, 0.0010787356877699494f, 0.0016010438557714224f, 0.000951913243625313f, 0.001564315869472921f, 0.0015014030504971743f, 0.0014706760412082076f, 0.0013130537699908018f, 0.0022385562770068645f, 0.0018152378033846617f, 0.001997685758396983f, 0.0012037970591336489f, 0.0020889241714030504f, 0.002129683969542384f, 0.0014946401352062821f, 0.000979289528913796f, 0.0015782227274030447f, 0.002051249612122774f, 0.0020414700265973806f, 0.0008051670156419277f, 0.0011747522512450814f, 0.0012640930945053697f, 0.0017490750178694725f, 0.002005406189709902f, 0.0013007691595703363f, 0.0017588755581527948f, 0.0015800727996975183f, 0.0010842100018635392f, 0.0007568630971945822f, 0.0007504884270019829f, 0.0017521296394988894f, 0.0017895628698170185f, 0.0014808643609285355f, 0.0015056492993608117f, 0.0016440092585980892f, 0.0008446488645859063f, 0.0018740203231573105f, 0.002325505018234253f, 0.0011822414817288518f, 0.0010377955622971058f, 0.0010816064896062016f, 0.0018677819753065705f, 0.0014851674204692245f, 0.0017564673908054829f, 0.0011015612399205565f, 0.0014866768615320325f, 0.0023199296556413174f, 0.0018638690235093236f, 0.0013028958346694708f, 0.0015985777135938406f, 0.002062243642285466f, 0.0008151623187586665f, 0.001239816308952868f, 0.0008273221319541335f, 0.0020375587046146393f, 0.0015516051789745688f, 0.0010329631622880697f, 0.0017935994546860456f, 0.0012265966506674886f, 0.0020787797402590513f, 0.0012721518287435174f, 0.001832379144616425f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #203 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_63_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #204 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_63_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 256,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.001531100831925869f, 0.001161682535894215f, 0.0016689100302755833f, 0.0014702045591548085f, 0.0015644283266738057f, 0.0008606921182945371f, 0.0011618029093369842f, 0.0017545114969834685f, 0.0016456227749586105f, 0.0015777957160025835f, 0.0016054365551099181f, 0.0009607085958123207f, 0.0010543917305767536f, 0.001663414528593421f, 0.0016816615825518966f, 0.0012616253225132823f, 0.0016101214569061995f, 0.0010624404530972242f, 0.00161277549341321f, 0.0009746532887220383f, 0.0014959342079237103f, 0.001470773946493864f, 0.0011892808834090829f, 0.0013184556737542152f, 0.0010140053927898407f, 0.0014570525381714106f, 0.0010676933452486992f, 0.0017405209364369512f, 0.0011729963589459658f, 0.0014908132143318653f, 0.0016060697380453348f, 0.001733270357362926f, 0.0016481337370350957f, 0.001698351465165615f, 0.0013479640474542975f, 0.0016232023481279612f, 0.001493861898779869f, 0.0016870280960574746f, 0.001982626970857382f, 0.0016040606424212456f, 0.0015060071600601077f, 0.000932958850171417f, 0.0016245342558249831f, 0.0015506148338317871f, 0.0017776110908016562f, 0.0023392539005726576f, 0.001689524040557444f, 0.001248312764801085f, 0.0012614838778972626f, 0.001170846400782466f, 0.0008432287140749395f, 0.0019107736879959702f, 0.001542715704999864f, 0.0014553137589246035f, 0.0012927096104249358f, 0.001573809888213873f, 0.0015025695320218801f, 0.001719301799312234f, 0.0011523684952408075f, 0.001234802883118391f, 0.0017194083193317056f, 0.0015571715775877237f, 0.0021021291613578796f, 0.0013373015681281686f, 0.0013339311117306352f, 0.0012877251720055938f, 0.0012989073293283582f, 0.000875291065312922f, 0.0017809943528845906f, 0.0014266747748479247f, 0.0017192317172884941f, 0.0016465788939967752f, 0.0012976709986105561f, 0.0009032438974827528f, 0.0013617188669741154f, 0.0007351218373514712f, 0.001986544346436858f, 0.0010403472697362304f, 0.001422957400791347f, 0.0014153752708807588f, 0.00201270985417068f, 0.0016288767801597714f, 0.001553577953018248f, 0.0017290798714384437f, 0.0009883970487862825f, 0.0012233323650434613f, 0.0009822327410802245f, 0.0016445497749373317f, 0.0012891163351014256f, 0.000979967531748116f, 0.0010533861350268126f, 0.0015892841620370746f, 0.0016379477456212044f, 0.001399431494064629f, 0.0011673133121803403f, 0.0013888454996049404f, 0.0017511738697066903f, 0.001836073468439281f, 0.001533471280708909f, 0.0012317325454205275f, 0.0017888930160552263f, 0.0013041194761171937f, 0.0010633799247443676f, 0.0011181662557646632f, 0.001994680380448699f, 0.0016037198947742581f, 0.0015548907686024904f, 0.001030066516250372f, 0.0009740547393448651f, 0.0015718971844762564f, 0.0014814975438639522f, 0.0015220802742987871f, 0.0012381989508867264f, 0.0013876560842618346f, 0.001533009228296578f, 0.0017257207073271275f, 0.001874093315564096f, 0.0013637389056384563f, 0.001066652243025601f, 0.0012760097160935402f, 0.0013689030893146992f, 0.001378874760121107f, 0.0017092700581997633f, 0.0014551583444699645f, 0.0019307259935885668f, 0.0010728982742875814f, 0.001657729153521359f, 0.0017337725730612874f, 0.0011786931427195668f, 0.0019306496251374483f, 0.0017836129991337657f, 0.0015382334822788835f, 0.0012354260543361306f, 0.0011182810412719846f, 0.0012554661370813847f, 0.0019901380874216557f, 0.00209767441265285f, 0.0013926204992458224f, 0.0014667959185317159f, 0.001683538663201034f, 0.0015806533629074693f, 0.0017580862622708082f, 0.0016733544180169702f, 0.0016154334880411625f, 0.001482988940551877f, 0.0018423348665237427f, 0.0017567489994689822f, 0.0012199850752949715f, 0.0013636047951877117f, 0.0013121783267706633f, 0.0018226729007437825f, 0.0012494588736444712f, 0.0018528534565120935f, 0.0012394040822982788f, 0.0011377983028069139f, 0.0017203503521159291f, 0.0015922094462439418f, 0.001377756241708994f, 0.001342831295914948f, 0.0016660650726407766f, 0.0009698789799585938f, 0.0011522514978423715f, 0.0016724171582609415f, 0.0014797146432101727f, 0.0016143618850037456f, 0.0015136704314500093f, 0.0015401615528389812f, 0.0016613980988040566f, 0.001960389083251357f, 0.0012768605956807733f, 0.0018141607288271189f, 0.0012462894665077329f, 0.0013892935821786523f, 0.0013513348530977964f, 0.001815948635339737f, 0.0014874018961563706f, 0.0017628540517762303f, 0.0014713465934619308f, 0.0007862389320507646f, 0.0012543087359517813f, 0.0013797144638374448f, 0.001870728563517332f, 0.001783712417818606f, 0.0016594459302723408f, 0.0014827398117631674f, 0.0017461038660258055f, 0.0011310034897178411f, 0.0014669260708615184f, 0.0013331567170098424f, 0.0016122576780617237f, 0.0014946544542908669f, 0.0008466552244499326f, 0.0019793566316366196f, 0.0018557696603238583f, 0.001547897350974381f, 0.0012163297506049275f, 0.0013295288663357496f, 0.0017680010059848428f, 0.0018720882944762707f, 0.0016021928749978542f, 0.0013559921644628048f, 0.001799802528694272f, 0.0010923688532784581f, 0.0012622663052752614f, 0.0008551186765544116f, 0.0009572618873789907f, 0.001415418111719191f, 0.0013257948448881507f, 0.0015665946993976831f, 0.0016436390578746796f, 0.001813029870390892f, 0.0014244854683056474f, 0.0012593688443303108f, 0.0013397011207416654f, 0.0010529345599934459f, 0.0015125628560781479f, 0.001406248426064849f, 0.001245406805537641f, 0.001729008392430842f, 0.0015220190398395061f, 0.0013038326287642121f, 0.001323434989899397f, 0.0017236234853044152f, 0.0011003410909324884f, 0.0016291243955492973f, 0.0010722894221544266f, 0.0010432945564389229f, 0.0013942180667072535f, 0.0010954462923109531f, 0.0016547295963391662f, 0.0020749184768646955f, 0.0015161435585469007f, 0.0015669123968109488f, 0.0015659236814826727f, 0.0006637764163315296f, 0.0009073534165509045f, 0.0014345686649903655f, 0.0013497252948582172f, 0.0011153598316013813f, 0.0008079076651483774f, 0.001682790694758296f, 0.0011200433364138007f, 0.0016131582669913769f, 0.001988738775253296f, 0.0019025368383154273f, 0.0013844065833836794f, 0.0016210090834647417f, 0.0019315184326842427f, 0.001043398049660027f, 0.0012392638018354774f, 0.0017092954367399216f, 0.0017738074529916048f, 0.0016767147462815046f, 0.001444394700229168f, 0.0008040563552640378f, 0.000892080191988498f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #205 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_64_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #206 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_64_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0015441697323694825f, 0.0012730919988825917f, 0.0013544848188757896f, 0.001298457384109497f, 0.0013399332528933883f, 0.0010768064530566335f, 0.0012158630415797234f, 0.001137821818701923f, 0.0010535659966990352f, 0.0017749229446053505f, 0.001472363481298089f, 0.0007007524254731834f, 0.0011934733483940363f, 0.0012230173451825976f, 0.0011303686769679189f, 0.0013511052820831537f, 0.0013164726551622152f, 0.0014527200255542994f, 0.000909678521566093f, 0.0011707651428878307f, 0.0014256417052820325f, 0.0013240639818832278f, 0.0015514157712459564f, 0.0010541373630985618f, 0.0018439155537635088f, 0.0010241372510790825f, 0.001134664984419942f, 0.0013472483260557055f, 0.0010393792763352394f, 0.0015578585444018245f, 0.0010708161862567067f, 0.0014366575051099062f, 0.0008038848172873259f, 0.001291250460781157f, 0.0008264355710707605f, 0.0012129786191508174f, 0.0014609614154323936f, 0.0014298205496743321f, 0.0017446352867409587f, 0.0013947137631475925f, 0.001173742930404842f, 0.0012553022243082523f, 0.0016979225911200047f, 0.0009305043495260179f, 0.0014099932741373777f, 0.0012384324800223112f, 0.0012842487776651978f, 0.0013684402219951153f, 0.0011321988422423601f, 0.0012061895104125142f, 0.001619645394384861f, 0.0017717746086418629f, 0.001560910022817552f, 0.0009954229462891817f, 0.0013088432606309652f, 0.0014319454785436392f, 0.0018315493362024426f, 0.0015772993210703135f, 0.0012888589408248663f, 0.001176695921458304f, 0.0014752786373719573f, 0.0014798269839957356f, 0.0011508801253512502f, 0.0010587157448753715f, 0.001339869573712349f, 0.0007257756660692394f, 0.0008815232431516051f, 0.0014031606260687113f, 0.0008585996110923588f, 0.0008415828924626112f, 0.0012089395895600319f, 0.001301861135289073f, 0.0018661759095266461f, 0.0014070584438741207f, 0.0013695824891328812f, 0.0015395740047097206f, 0.0008325009257532656f, 0.0007753159152343869f, 0.0006729686865583062f, 0.0012950946111232042f, 0.0017609982751309872f, 0.0010194622445851564f, 0.001389521872624755f, 0.001275886781513691f, 0.0013027655659243464f, 0.0015228202100843191f, 0.0012259898940101266f, 0.0013386555947363377f, 0.0009747294243425131f, 0.0012619906337931752f, 0.0012824608711525798f, 0.000999251613393426f, 0.0011282647028565407f, 0.00156466756016016f, 0.0012849778868258f, 0.0007926668622530997f, 0.001505899941548705f, 0.0010852637933567166f, 0.0013770951190963387f, 0.001623199786990881f, 0.001166771980933845f, 0.001262625795789063f, 0.0010186707368120551f, 0.0010234576184302568f, 0.0012918984284624457f, 0.0011404643300920725f, 0.0010582571849226952f, 0.0011240626918151975f, 0.002025033114477992f, 0.001507682609371841f, 0.001315005705691874f, 0.0014867414720356464f, 0.0012500507291406393f, 0.0010883371578529477f, 0.0016744143795222044f, 0.0007744853501208127f, 0.0016225940780714154f, 0.0018704774556681514f, 0.0013225860893726349f, 0.0008438520017080009f, 0.0013190011959522963f, 0.0010618179803714156f, 0.0013957348419353366f, 0.0013209340395405889f, 0.0014427267014980316f, 0.0008406761917285621f, 0.0011611803201958537f, 0.0009310500463470817f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #207 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_67_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #208 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_67_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0012894993415102363f, 0.0014056358486413956f, 0.0012867155019193888f, 0.0013319640420377254f, 0.0019729193300008774f, 0.0012352218618616462f, 0.0014316360466182232f, 0.001725002541206777f, 0.0018245308892801404f, 0.0014970926567912102f, 0.0020604459568858147f, 0.0013198060914874077f, 0.0015011986251920462f, 0.0015168174868449569f, 0.0018707686103880405f, 0.0018722106469795108f, 0.0017290845280513167f, 0.0012889677891507745f, 0.0015641479985788465f, 0.001076982938684523f, 0.0018580995965749025f, 0.0013293348019942641f, 0.001256348448805511f, 0.0018802292179316282f, 0.0013930208515375853f, 0.001277758739888668f, 0.0016896853921934962f, 0.0017932000337168574f, 0.0018591562984511256f, 0.0010638537351042032f, 0.0015682308003306389f, 0.001725412323139608f, 0.0011899755336344242f, 0.0016641441034153104f, 0.0012156394077464938f, 0.001128736068494618f, 0.001634109066799283f, 0.0012947636423632503f, 0.001356419175863266f, 0.001506288070231676f, 0.0016717588296160102f, 0.0015738033689558506f, 0.0014915080973878503f, 0.0018858079565688968f, 0.0016715489327907562f, 0.001513135153800249f, 0.0014697283040732145f, 0.0013213849160820246f, 0.0014363410882651806f, 0.001194223528727889f, 0.0017816430190578103f, 0.001340737915597856f, 0.0018431296339258552f, 0.0017237728461623192f, 0.0015983096091076732f, 0.001236130017787218f, 0.00169163360260427f, 0.001470922608859837f, 0.0013284379383549094f, 0.0015188935212790966f, 0.0015264245448634028f, 0.0018133466364815831f, 0.0013708779588341713f, 0.0014890774618834257f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #209 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_68_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #210 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_68_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003231966635212302f, 0.0031271723564714193f, 0.0028409059159457684f, 0.002654586685821414f, 0.003574007423594594f, 0.0031114108860492706f, 0.0031464926432818174f, 0.003327448619529605f, 0.0028911910485476255f, 0.0028155953623354435f, 0.0030316654592752457f, 0.0030956228729337454f, 0.002562681445851922f, 0.0034229038283228874f, 0.0030393891502171755f, 0.0022252779453992844f, 0.0024399752728641033f, 0.0031973884906619787f, 0.003123953239992261f, 0.0029626849573105574f, 0.0033279790077358484f, 0.002661352511495352f, 0.002884915331378579f, 0.0031916466541588306f, 0.0030885108280926943f, 0.002839157823473215f, 0.0026047348510473967f, 0.0027728842105716467f, 0.002830962650477886f, 0.0028016201686114073f, 0.0024682676885277033f, 0.0036293426528573036f, 0.0034773547668009996f, 0.00245848810300231f, 0.0026219876017421484f, 0.0029292264953255653f, 0.002660379046574235f, 0.0025769162457436323f, 0.003593394998461008f, 0.002197619993239641f, 0.00255539920181036f, 0.0029646712355315685f, 0.0029201614670455456f, 0.003092404454946518f, 0.0030618421733379364f, 0.0021024970337748528f, 0.001896415138617158f, 0.00300971744582057f, 0.002474176697432995f, 0.0028054178692400455f, 0.0031530375126749277f, 0.001796817989088595f, 0.002912511583417654f, 0.0027451608330011368f, 0.0027034797240048647f, 0.00325886532664299f, 0.0037217240314930677f, 0.0032592869829386473f, 0.002039811573922634f, 0.0026099192909896374f, 0.0028432204853743315f, 0.0025521088391542435f, 0.0033404361456632614f, 0.002912986557930708f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #211 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_69_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #212 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_69_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #213 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_69_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.005895559675991535f, 0.006720586679875851f, 0.006730031222105026f, 0.007261371240019798f, 0.006013102363795042f, 0.006827595178037882f, 0.004475319758057594f, 0.0073993876576423645f, 0.007632790599018335f, 0.0054567474871873856f, 0.007278782781213522f, 0.010066380724310875f, 0.008087036199867725f, 0.00729117076843977f, 0.005433856975287199f, 0.00287168612703681f, 0.008706088177859783f, 0.007053007371723652f, 0.007360344752669334f, 0.00686140451580286f, 0.006816474720835686f, 0.007011905778199434f, 0.005801924504339695f, 0.006662704050540924f, 0.007971051149070263f, 0.006434085313230753f, 0.00739716412499547f, 0.007155891507863998f, 0.00878849159926176f, 0.007427650038152933f, 0.00786151085048914f, 0.006229817867279053f, 0.007193345110863447f, 0.008100000210106373f, 0.011455231346189976f, 0.0068610599264502525f, 0.004450854379683733f, 0.00477617559954524f, 0.00728234276175499f, 0.0033972077071666718f, 0.007810635957866907f, 0.006221679039299488f, 0.007967285811901093f, 0.007054528221487999f, 0.005419441033154726f, 0.0056326850317418575f, 0.0063843149691820145f, 0.006494538392871618f, 0.009431998245418072f, 0.006655592937022448f, 0.006464140024036169f, 0.00774055952206254f, 0.006676240358501673f, 0.010674551129341125f, 0.006481936201453209f, 0.006552728824317455f, 0.008165450766682625f, 0.0065432386472821236f, 0.008161105215549469f, 0.007482897490262985f, 0.008835941553115845f, 0.006647974718362093f, 0.007714701816439629f, 0.007535635028034449f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #214 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_6_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #215 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_6_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006687539629638195f, 0.004471445456147194f, 0.004589004907757044f, 0.006064008921384811f, 0.004623562563210726f, 0.00452766427770257f, 0.00686752749606967f, 0.006793899927288294f, 0.005533579736948013f, 0.0038132050540298223f, 0.005434321705251932f, 0.005587105639278889f, 0.005241077858954668f, 0.005655469372868538f, 0.007308107800781727f, 0.004945645574480295f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #216 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_70_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #217 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_70_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0023108632303774357f, 0.0033739556092768908f, 0.00325320684351027f, 0.002611801726743579f, 0.0023265702184289694f, 0.002285412047058344f, 0.0023487296421080828f, 0.0019356850534677505f, 0.002889009192585945f, 0.0034102778881788254f, 0.002501551527529955f, 0.0029597640968859196f, 0.0031894766725599766f, 0.0035960120148956776f, 0.003038834547623992f, 0.0031417401041835546f, 0.0027381875552237034f, 0.0032909491565078497f, 0.0020762889180332422f, 0.0031912100967019796f, 0.003662523813545704f, 0.0026901643723249435f, 0.002768387785181403f, 0.0030862963758409023f, 0.003372559556737542f, 0.003305206773802638f, 0.0029681469313800335f, 0.0028046169318258762f, 0.0030045369639992714f, 0.003655154025182128f, 0.002988813677802682f, 0.002462022239342332f, 0.0031623458489775658f, 0.0030667162500321865f, 0.0025458387099206448f, 0.003053960157558322f, 0.003128976561129093f, 0.003611124586313963f, 0.0034772714134305716f, 0.0032009324058890343f, 0.002898668171837926f, 0.003535523312166333f, 0.002986466744914651f, 0.0031329242046922445f, 0.0032041871454566717f, 0.0025530634447932243f, 0.0035992551129311323f, 0.0032699063885957003f, 0.0030176436994224787f, 0.0033923552837222815f, 0.0030822681728750467f, 0.0031546130776405334f, 0.002841499401256442f, 0.0027974077966064215f, 0.002947669243440032f, 0.0023544689174741507f, 0.0022870353423058987f, 0.002809185301885009f, 0.004155921284109354f, 0.0034672622568905354f, 0.0031570964492857456f, 0.0031574643217027187f, 0.002919153543189168f, 0.003156054764986038f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #218 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_71_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #219 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_71_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00152378692291677f, 0.0009686041157692671f, 0.0015166804660111666f, 0.0010200070682913065f, 0.0016295718960464f, 0.0016899167094379663f, 0.0013044908409938216f, 0.001730580348521471f, 0.0013425941579043865f, 0.0014118426479399204f, 0.001583895180374384f, 0.0016537602059543133f, 0.0016862823395058513f, 0.0014748198445886374f, 0.0016502189682796597f, 0.001519363489933312f, 0.0014064587885513902f, 0.0012800367549061775f, 0.0015164335491135716f, 0.0009840067941695452f, 0.001844577374868095f, 0.0015962792094796896f, 0.001866473932750523f, 0.0015908798668533564f, 0.0015548777300864458f, 0.001541730249300599f, 0.0018332229228690267f, 0.0017375733004882932f, 0.0016266080783680081f, 0.001359185203909874f, 0.0011389030842110515f, 0.0016228575259447098f, 0.0015406993916258216f, 0.0018179005710408092f, 0.0010791739914566278f, 0.0010042865760624409f, 0.0018629373516887426f, 0.0013292125659063458f, 0.001317168353125453f, 0.0018365842988714576f, 0.0018214851152151823f, 0.0012913693208247423f, 0.0011929896427318454f, 0.0013643293641507626f, 0.0011161399306729436f, 0.0015835477970540524f, 0.0014520407421514392f, 0.0018516441341489553f, 0.0013907802058383822f, 0.001649355748668313f, 0.0011213893303647637f, 0.0013635955983772874f, 0.0017066183499991894f, 0.0011052701156586409f, 0.001723125926218927f, 0.0016531441360712051f, 0.0011516843223944306f, 0.0011280698236078024f, 0.0012441277503967285f, 0.001540632452815771f, 0.0013021351769566536f, 0.0014401816297322512f, 0.0014899797970429063f, 0.0020508102606981993f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #220 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_73_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #221 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_73_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 128,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002813141094520688f, 0.0020352217834442854f, 0.0028583486564457417f, 0.002228599740192294f, 0.0019324374152347445f, 0.0025740209966897964f, 0.0020528174936771393f, 0.0015721265226602554f, 0.0026319369208067656f, 0.002201223513111472f, 0.0025044174399226904f, 0.002534414641559124f, 0.0019038214813917875f, 0.002022587461397052f, 0.002458171918988228f, 0.0024958958383649588f, 0.00222018058411777f, 0.001940461341291666f, 0.002208239631727338f, 0.002454119734466076f, 0.0014408233109861612f, 0.0024719778448343277f, 0.0019255878869444132f, 0.0022672046907246113f, 0.0021082651801407337f, 0.0023303718771785498f, 0.0017453344771638513f, 0.002362926723435521f, 0.0024420463014394045f, 0.0018001014832407236f, 0.001877056434750557f, 0.0016863626660779119f, 0.0021277174819260836f, 0.0022633476182818413f, 0.0024803385604172945f, 0.0019666519947350025f, 0.0019522459479048848f, 0.0020754081197082996f, 0.002363950479775667f, 0.0021039261482656f, 0.002318746643140912f, 0.0018444001907482743f, 0.002980917925015092f, 0.0022831796668469906f, 0.0019126145634800196f, 0.002132965251803398f, 0.001941169728524983f, 0.0020289451349526644f, 0.002325884299352765f, 0.002363024977967143f, 0.0024213064461946487f, 0.002888846443966031f, 0.0024091603700071573f, 0.001469830283895135f, 0.0017311515985056758f, 0.002395292744040489f, 0.0024254233576357365f, 0.0027163024060428143f, 0.0014907275326550007f, 0.0027547560166567564f, 0.0016376349376514554f, 0.002178838476538658f, 0.0014631821541115642f, 0.002183798234909773f, 0.0022171023301780224f, 0.00230794888921082f, 0.002292526187375188f, 0.0021198682952672243f, 0.001871710643172264f, 0.002330492250621319f, 0.002327456371858716f, 0.0026321804616600275f, 0.0015085444319993258f, 0.0022807158529758453f, 0.0015890973154455423f, 0.0015891676302999258f, 0.001695063547231257f, 0.002327588154003024f, 0.0026034540496766567f, 0.0022944819647818804f, 0.0021607880480587482f, 0.0023430194705724716f, 0.001925312215462327f, 0.0020841246005147696f, 0.001967735355719924f, 0.002619120292365551f, 0.0020210968796163797f, 0.0017776087624952197f, 0.002416385570541024f, 0.002067848341539502f, 0.002246395219117403f, 0.002317507518455386f, 0.0020722784101963043f, 0.002140309661626816f, 0.0019806313794106245f, 0.0021489965729415417f, 0.002157923998311162f, 0.0024208715185523033f, 0.002149801468476653f, 0.00242850324138999f, 0.0021987822838127613f, 0.0020943041890859604f, 0.00194440723862499f, 0.002365040360018611f, 0.0021977706346660852f, 0.0020686001516878605f, 0.0018670342396944761f, 0.0018999278545379639f, 0.002484964206814766f, 0.0024218792095780373f, 0.00219648121856153f, 0.001898310030810535f, 0.0019312762888148427f, 0.0022430371027439833f, 0.0026002207305282354f, 0.0019892791751772165f, 0.0023890340235084295f, 0.002409503096714616f, 0.0022612728644162416f, 0.0014423460233956575f, 0.0015597878955304623f, 0.002183796837925911f, 0.0022500359918922186f, 0.0023678422439843416f, 0.002593232784420252f, 0.001820824691094458f, 0.002049607690423727f, 0.0022885568905621767f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #222 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_74_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #223 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_74_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.00233570602722466f, 0.001527694403193891f, 0.002109810244292021f, 0.0017812256701290607f, 0.0019457285525277257f, 0.0021780903916805983f, 0.0013274656375870109f, 0.002223650924861431f, 0.0022648649755865335f, 0.0024033766239881516f, 0.0013011549599468708f, 0.0024128274526447058f, 0.0019372246460989118f, 0.0020241306629031897f, 0.0015553480479866266f, 0.00218243058770895f, 0.0020721445325762033f, 0.0017259378219023347f, 0.001801467384211719f, 0.0013646441511809826f, 0.0016630570171400905f, 0.0016738984268158674f, 0.0017099434044212103f, 0.0016125863185152411f, 0.0018168309470638633f, 0.0021710817236453295f, 0.0019433711422607303f, 0.0022999050561338663f, 0.002074285876005888f, 0.001969036413356662f, 0.00206109881401062f, 0.0024777769576758146f, 0.0018738943617790937f, 0.001210738206282258f, 0.0018596224253997207f, 0.001729345298372209f, 0.0014719910686835647f, 0.0016238662647083402f, 0.0015691379085183144f, 0.002490430139005184f, 0.0020403172820806503f, 0.0024389654863625765f, 0.002462571021169424f, 0.0015325016574934125f, 0.0017151649808511138f, 0.0017419247888028622f, 0.0020981156267225742f, 0.002128464402630925f, 0.0022297529503703117f, 0.002165689831599593f, 0.0012568527599796653f, 0.0018464248860254884f, 0.00202252808958292f, 0.00225901254452765f, 0.002245699753984809f, 0.0016120665241032839f, 0.0014537933748215437f, 0.002177115762606263f, 0.002158601302653551f, 0.0023976382799446583f, 0.0019332094816491008f, 0.002332364907488227f, 0.0022018123418092728f, 0.0017091603949666023f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #224 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_77_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #225 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_77_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0020858619827777147f, 0.002172050066292286f, 0.0021986374631524086f, 0.0021308516152203083f, 0.002134805778041482f, 0.0017322811763733625f, 0.0020595407113432884f, 0.0018739844672381878f, 0.001954739447683096f, 0.001535030547529459f, 0.002533910796046257f, 0.00226821587421f, 0.0021125953644514084f, 0.002294439822435379f, 0.0021695790346711874f, 0.0012099113082513213f, 0.001672400743700564f, 0.0020150355994701385f, 0.0015538299921900034f, 0.0017521028639748693f, 0.0015199455665424466f, 0.00240249652415514f, 0.0016959517961367965f, 0.0022365341428667307f, 0.0021488594356924295f, 0.0017066366272047162f, 0.0021217360626906157f, 0.0026054708287119865f, 0.002040435094386339f, 0.0015703849494457245f, 0.0018487049965187907f, 0.0025540078058838844f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #226 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_78_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #227 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_78_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0044731032103300095f, 0.005176783073693514f, 0.00417342409491539f, 0.0035423634108155966f, 0.0037345176097005606f, 0.0044234697706997395f, 0.0028990102000534534f, 0.0033360314555466175f, 0.0039847660809755325f, 0.003353963140398264f, 0.004185023717582226f, 0.003454313613474369f, 0.002123745856806636f, 0.0036987378261983395f, 0.004219162743538618f, 0.004081869963556528f, 0.0036832767073065042f, 0.004707567393779755f, 0.00484464131295681f, 0.0037769938353449106f, 0.0029120028484612703f, 0.003476507728919387f, 0.005504502449184656f, 0.0037824513856321573f, 0.00537483487278223f, 0.004075277131050825f, 0.0028746731113642454f, 0.0031537602189928293f, 0.004113893955945969f, 0.004159409552812576f, 0.004106954205781221f, 0.0027565278578549623f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #228 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_79_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #229 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_79_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #230 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_79_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006499120499938726f, 0.007360970601439476f, 0.005770608317106962f, 0.007413955871015787f, 0.0064018601551651955f, 0.005553155671805143f, 0.011063473299145699f, 0.009339708834886551f, 0.0067584640346467495f, 0.010375088080763817f, 0.004474588204175234f, 0.0043956320732831955f, 0.007689613848924637f, 0.009193544276058674f, 0.007470167241990566f, 0.00993445236235857f, 0.0064812954515218735f, 0.007269134745001793f, 0.006198420654982328f, 0.00692394096404314f, 0.006124419625848532f, 0.008643739856779575f, 0.006702409591525793f, 0.006539531983435154f, 0.007126194890588522f, 0.006308812648057938f, 0.0028369452338665724f, 0.005873226094990969f, 0.006118330638855696f, 0.005499556660652161f, 0.006787846330553293f, 0.008778316900134087f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #231 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_7_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #232 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_7_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #233 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_7_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.007122344803065062f, 0.006063732318580151f, 0.0073514110408723354f, 0.007933897897601128f, 0.006458302028477192f, 0.005067829508334398f, 0.006834522821009159f, 0.0072404732927680016f, 0.007999856024980545f, 0.01359687838703394f, 0.008302217349410057f, 0.005233018193393946f, 0.007261916529387236f, 0.006539852824062109f, 0.007296976167708635f, 0.010230033658444881f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #234 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_80_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #235 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_80_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004562966991215944f, 0.00434779142960906f, 0.004835970234125853f, 0.0032162070274353027f, 0.0036029089242219925f, 0.004454510286450386f, 0.0034459917806088924f, 0.0031613509636372328f, 0.003918633330613375f, 0.004274911247193813f, 0.0041646710596978664f, 0.0043957894667983055f, 0.004475131630897522f, 0.003911911975592375f, 0.003908457700163126f, 0.004702008329331875f, 0.004952372517436743f, 0.004562367685139179f, 0.0033137586433440447f, 0.0057040066458284855f, 0.003835545387119055f, 0.0032664258033037186f, 0.004447478335350752f, 0.004871060606092215f, 0.00441476795822382f, 0.0031640667002648115f, 0.003679431276395917f, 0.003120813751593232f, 0.003379272297024727f, 0.004061899613589048f, 0.00435046898201108f, 0.004375140182673931f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #236 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_81_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #237 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_81_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 32,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0021562385372817516f, 0.0020272217225283384f, 0.002364527201279998f, 0.001847277395427227f, 0.0015657067997381091f, 0.0022898034658282995f, 0.0019717076793313026f, 0.0017786062089726329f, 0.002105916617438197f, 0.0022162708919495344f, 0.002270043594762683f, 0.002354244003072381f, 0.002429482527077198f, 0.0019595210906118155f, 0.0014784719096496701f, 0.002015043282881379f, 0.0022844031918793917f, 0.0027353588957339525f, 0.0022126957774162292f, 0.0019212631741538644f, 0.0018635368905961514f, 0.0018776188371703029f, 0.0022480993065983057f, 0.002528453478589654f, 0.0015261254739016294f, 0.002563176676630974f, 0.0017150985077023506f, 0.0023787543177604675f, 0.0024657577741891146f, 0.0021874122321605682f, 0.0023885066621005535f, 0.0023494036868214607f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #238 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_83_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #239 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_83_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003588017774745822f, 0.0024596166331321f, 0.002675889991223812f, 0.003364577190950513f, 0.001778382807970047f, 0.0031074557919055223f, 0.0020582752767950296f, 0.0026521943509578705f, 0.0036281973589211702f, 0.002931998809799552f, 0.002132077468559146f, 0.003279677825048566f, 0.002995762974023819f, 0.0035859050694853067f, 0.0029673732351511717f, 0.0032085878774523735f, 0.0019805622287094593f, 0.002617231337353587f, 0.00246364064514637f, 0.0016411078395321965f, 0.0035995524376630783f, 0.0033507004845887423f, 0.0029034907929599285f, 0.0031872845720499754f, 0.0029189942870289087f, 0.0028592990711331367f, 0.0033074496313929558f, 0.003255094401538372f, 0.0027356725186109543f, 0.0028286713641136885f, 0.0030254474841058254f, 0.003152139950543642f, 0.0038099491503089666f, 0.0029868539422750473f, 0.0029731360264122486f, 0.0028322411235421896f, 0.002421409823000431f, 0.0029253961984068155f, 0.0029938227962702513f, 0.002048165537416935f, 0.0019398125587031245f, 0.0035517581272870302f, 0.003465662943199277f, 0.0027428274042904377f, 0.002687786240130663f, 0.003389299614354968f, 0.0031609523575752974f, 0.0018200562335550785f, 0.0024306755512952805f, 0.0031990555580705404f, 0.0031873846892267466f, 0.0033818623051047325f, 0.0030371597968041897f, 0.0023658613208681345f, 0.0023590123746544123f, 0.0024534419644623995f, 0.002884620102122426f, 0.002547954209148884f, 0.0017143655568361282f, 0.001459759660065174f, 0.0035011230502277613f, 0.0036387252621352673f, 0.003076402237638831f, 0.0031328697223216295f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #240 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_84_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #241 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_84_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0016390164382755756f, 0.002992842346429825f, 0.002682737773284316f, 0.003146474016830325f, 0.0018455206882208586f, 0.0013649275060743093f, 0.002173427725210786f, 0.002816996071487665f, 0.003442058339715004f, 0.0018492824165150523f, 0.0023701577447354794f, 0.0025049690157175064f, 0.002337767044082284f, 0.0029183723963797092f, 0.002727517392486334f, 0.0032051096204668283f, 0.0019250722834840417f, 0.00340951606631279f, 0.001344191492535174f, 0.0020189580973237753f, 0.0032607174944132566f, 0.0019609155133366585f, 0.00205506244674325f, 0.0026708184741437435f, 0.0022347206249833107f, 0.0029547403100878f, 0.0014342247741296887f, 0.004043193534016609f, 0.002379103796556592f, 0.0022811759263277054f, 0.0020353475119918585f, 0.001996636390686035f, 0.0027245732489973307f, 0.0019148933934047818f, 0.002683778991922736f, 0.0020332755520939827f, 0.003977047745138407f, 0.002937095472589135f, 0.0019241046393290162f, 0.002110016066581011f, 0.0029401215724647045f, 0.003084314987063408f, 0.002843789756298065f, 0.0019324482418596745f, 0.003998079802840948f, 0.0022376051638275385f, 0.0020457510836422443f, 0.001732132164761424f, 0.0023480812087655067f, 0.0016858683666214347f, 0.002055130200460553f, 0.0024383540730923414f, 0.002097873482853174f, 0.0020440509542822838f, 0.0019506503595039248f, 0.0026568251196295023f, 0.0026992475613951683f, 0.0030105530750006437f, 0.0037162285298109055f, 0.0027874356601387262f, 0.002222774550318718f, 0.001787535147741437f, 0.0033614339772611856f, 0.0025338693521916866f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #242 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_85_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #243 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_85_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #244 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_85_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006878802552819252f, 0.006950863171368837f, 0.01181199960410595f, 0.008379703387618065f, 0.009054754860699177f, 0.01408811192959547f, 0.01403964776545763f, 0.009820040315389633f, 0.00928831659257412f, 0.00817979034036398f, 0.005939324852079153f, 0.004795299842953682f, 0.003706882940605283f, 0.011967192403972149f, 0.011916516348719597f, 0.007212330587208271f, 0.015979692339897156f, 0.005255724303424358f, 0.014624032191932201f, 0.005806843284517527f, 0.0069160484708845615f, 0.010481351986527443f, 0.00476747564971447f, 0.0068734739907085896f, 0.009668508544564247f, 0.006824434269219637f, 0.011202894151210785f, 0.005873473826795816f, 0.0034351618960499763f, 0.005931926425546408f, 0.009406628087162971f, 0.016327902674674988f, 0.005337194073945284f, 0.006912511307746172f, 0.0054916017688810825f, 0.007757684215903282f, 0.007771880831569433f, 0.006097840145230293f, 0.00883282907307148f, 0.01257317140698433f, 0.0075299786403775215f, 0.00954386219382286f, 0.012539183720946312f, 0.011446055956184864f, 0.006149346474558115f, 0.011597608216106892f, 0.006078321952372789f, 0.0039618052542209625f, 0.006523149088025093f, 0.004634279292076826f, 0.014469034038484097f, 0.005916157271713018f, 0.009251504205167294f, 0.011241703294217587f, 0.01575760915875435f, 0.011893133632838726f, 0.011026803404092789f, 0.008372930809855461f, 0.006118019111454487f, 0.004571062978357077f, 0.01227760873734951f, 0.011808489449322224f, 0.009911243803799152f, 0.009037286043167114f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #245 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_86_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #246 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_86_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.004221959505230188f, 0.0033966407645493746f, 0.0031009630765765905f, 0.002863786183297634f, 0.0035755522549152374f, 0.0032795979641377926f, 0.002952319337055087f, 0.003260520286858082f, 0.0037560577038675547f, 0.0038106446154415607f, 0.0038172651547938585f, 0.002392780501395464f, 0.0025667815934866667f, 0.003651013830676675f, 0.0035487874411046505f, 0.0037150837015360594f, 0.002676493488252163f, 0.00208498677238822f, 0.00266152317635715f, 0.0019361977465450764f, 0.002673574723303318f, 0.004100751597434282f, 0.0036474845837801695f, 0.003439820371568203f, 0.004571701865643263f, 0.003104278352111578f, 0.0018737980863079429f, 0.0032205902971327305f, 0.003940489608794451f, 0.003787870751693845f, 0.004017111845314503f, 0.002983628073707223f, 0.0021328639704734087f, 0.0031344478484243155f, 0.003338312031701207f, 0.003846441162750125f, 0.003437257604673505f, 0.0037454518023878336f, 0.0023889485746622086f, 0.003291795030236244f, 0.0034471754916012287f, 0.0025493944995105267f, 0.0036286443937569857f, 0.0025184208061546087f, 0.00264721573330462f, 0.0027073691599071026f, 0.001988430041819811f, 0.0021817840170115232f, 0.003286398481577635f, 0.004217318259179592f, 0.0028048213571310043f, 0.0038805746007710695f, 0.0033111944794654846f, 0.0030387353617697954f, 0.0032612315844744444f, 0.0036635820288211107f, 0.002903977409005165f, 0.0032948243897408247f, 0.003996772691607475f, 0.0026406538672745228f, 0.0036492287181317806f, 0.002579229883849621f, 0.0034145135432481766f, 0.0035193762741982937f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #247 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_87_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #248 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_87_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #249 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_87_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.006197543349117041f, 0.010396856814622879f, 0.0047158836387097836f, 0.00829597469419241f, 0.0046597872860729694f, 0.0032666900660842657f, 0.008188636973500252f, 0.0056427777744829655f, 0.007663631811738014f, 0.0035993552301079035f, 0.0072545441798865795f, 0.0033121167216449976f, 0.01312359981238842f, 0.007932624779641628f, 0.009487701579928398f, 0.005302222445607185f, 0.010543868876993656f, 0.011100420728325844f, 0.005039653740823269f, 0.006198987364768982f, 0.007936237379908562f, 0.009466120973229408f, 0.006010166369378567f, 0.007857989519834518f, 0.006363468244671822f, 0.003323313780128956f, 0.008855249732732773f, 0.00497172586619854f, 0.008242718875408173f, 0.00757735688239336f, 0.008444426581263542f, 0.008665334433317184f, 0.008017442189157009f, 0.007150610908865929f, 0.007984024472534657f, 0.00837925635278225f, 0.004826766438782215f, 0.007819663733243942f, 0.008989077992737293f, 0.005893241614103317f, 0.0060038999654352665f, 0.003434103215113282f, 0.009166259318590164f, 0.006172515917569399f, 0.011893115937709808f, 0.0034228009171783924f, 0.006466386374086142f, 0.009830908849835396f, 0.009693794883787632f, 0.0050695897080004215f, 0.009214673191308975f, 0.006784549914300442f, 0.009912563487887383f, 0.005030024331063032f, 0.008396993391215801f, 0.00839175283908844f, 0.009667029604315758f, 0.00828090962022543f, 0.007777635008096695f, 0.009561687707901001f, 0.008699166588485241f, 0.00936204008758068f, 0.008113923482596874f, 0.0028063964564353228f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #250 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_88_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #251 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_88_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0028220752719789743f, 0.00277039990760386f, 0.003107843454927206f, 0.002840205328539014f, 0.003866582177579403f, 0.004128975793719292f, 0.003085455857217312f, 0.002761104376986623f, 0.0018208165420219302f, 0.003339075017720461f, 0.0035052599851042032f, 0.0027959593571722507f, 0.0034048990346491337f, 0.0033864446450024843f, 0.00407241890206933f, 0.0030433142092078924f, 0.002384778345003724f, 0.003301838180050254f, 0.002926963148638606f, 0.002682801801711321f, 0.0028728346806019545f, 0.0026995805092155933f, 0.0025695038493722677f, 0.0021920150611549616f, 0.0033028689213097095f, 0.002522979164496064f, 0.003527033608406782f, 0.0033037278335541487f, 0.0027962857857346535f, 0.002970120869576931f, 0.0034757715184241533f, 0.0028077741153538227f, 0.0030692615546286106f, 0.003939270507544279f, 0.0030216567683964968f, 0.00328463944606483f, 0.00336987036280334f, 0.0031625644769519567f, 0.00327464216388762f, 0.0036884015426039696f, 0.0033855733927339315f, 0.002837353153154254f, 0.004266803152859211f, 0.003874588990584016f, 0.002810685895383358f, 0.00288944854401052f, 0.003975719679147005f, 0.0036884532310068607f, 0.0031189387664198875f, 0.0030480993445962667f, 0.0026443901006132364f, 0.003650464117527008f, 0.003958506975322962f, 0.004136596340686083f, 0.002400172408670187f, 0.0034414625260978937f, 0.0032490964513272047f, 0.0037536739837378263f, 0.0028289086185395718f, 0.002999951597303152f, 0.003428324358537793f, 0.002489563077688217f, 0.0033346954733133316f, 0.0032859614584594965f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #252 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_89_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04669686034321785f),
    AI_PACK_INTQ_ZP(16)))

/* Int quant #253 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_89_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 2,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002293758327141404f, 0.0020541667472571135f),
    AI_PACK_INTQ_ZP(0, 0)))

/* Int quant #254 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_8_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #255 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_8_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 16,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0047553470358252525f, 0.006382122170180082f, 0.004962049890309572f, 0.004388711880892515f, 0.0059226579032838345f, 0.0059121716767549515f, 0.005107696633785963f, 0.005931425839662552f, 0.004771547857671976f, 0.004167611710727215f, 0.004751989152282476f, 0.005728423595428467f, 0.0051003629341721535f, 0.004678781609982252f, 0.008295541629195213f, 0.0059841107577085495f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #256 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_90_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #257 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_90_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #258 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_90_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002058784244582057f, 0.005697357002645731f, 0.010132302530109882f, 0.00735315028578043f, 0.0033939846325665712f, 0.011614491231739521f, 0.0032576380763202906f, 0.008214871399104595f, 0.007826129905879498f, 0.0030230102129280567f, 0.00418032007291913f, 0.0022294658701866865f, 0.0028633801266551018f, 0.012719075195491314f, 0.008385182358324528f, 0.008700327016413212f, 0.009892844595015049f, 0.0031690443865954876f, 0.005926463287323713f, 0.0030081486329436302f, 0.007452755700796843f, 0.01057762373238802f, 0.004436439368873835f, 0.002731426153331995f, 0.011582612991333008f, 0.005943544674664736f, 0.0026591250207275152f, 0.005539422854781151f, 0.004674452356994152f, 0.004605296533554792f, 0.007674718275666237f, 0.014637134969234467f, 0.0036768026184290648f, 0.0034908391535282135f, 0.005799529142677784f, 0.003089453326538205f, 0.00440297182649374f, 0.005450488533824682f, 0.003908194601535797f, 0.01014826912432909f, 0.005365620367228985f, 0.010603665374219418f, 0.012365730479359627f, 0.013467826880514622f, 0.005289375316351652f, 0.009001629427075386f, 0.0023846218828111887f, 0.0028770477510988712f, 0.006822159979492426f, 0.0023592812940478325f, 0.013987378217279911f, 0.0034774537198245525f, 0.009020955301821232f, 0.002194162691012025f, 0.014674958772957325f, 0.00947646051645279f, 0.008317726664245129f, 0.0060708546079695225f, 0.006500147748738527f, 0.003542326157912612f, 0.00813029520213604f, 0.012490171939134598f, 0.009260506369173527f, 0.007528481539338827f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #259 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_91_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #260 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_91_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.002282387111335993f, 0.001977225998416543f, 0.002412740606814623f, 0.0013501691864803433f, 0.0013933522859588265f, 0.0019993928726762533f, 0.0020317700691521168f, 0.0015431910287588835f, 0.0033431886695325375f, 0.0016878803726285696f, 0.001888006110675633f, 0.0026118189562112093f, 0.002279894193634391f, 0.0017947693122550845f, 0.0016493110451847315f, 0.0013978190254420042f, 0.002073786687105894f, 0.002129793632775545f, 0.0018493358511477709f, 0.0015766932629048824f, 0.0017077649245038629f, 0.0017847727285698056f, 0.00175600650254637f, 0.004176202695816755f, 0.0011914274655282497f, 0.0021596988663077354f, 0.0014488697052001953f, 0.002323038410395384f, 0.0023861939553171396f, 0.004354504402726889f, 0.002784714801236987f, 0.0023212479427456856f, 0.002007583389058709f, 0.0025712368078529835f, 0.00190924562048167f, 0.0022034829016774893f, 0.002230171114206314f, 0.0013238019309937954f, 0.0018904241733253002f, 0.0011082809651270509f, 0.001348851015791297f, 0.002142672659829259f, 0.003231863956898451f, 0.0017908421577885747f, 0.002204702002927661f, 0.0025949981063604355f, 0.0031728174071758986f, 0.002508393954485655f, 0.0013946529943495989f, 0.0017598721897229552f, 0.002694738795980811f, 0.00314539996907115f, 0.0027473766822367907f, 0.0022223633714020252f, 0.0022348009515553713f, 0.0019419282907620072f, 0.0029812490101903677f, 0.002369234338402748f, 0.004024646710604429f, 0.0031611272133886814f, 0.0018244615057483315f, 0.003406126983463764f, 0.002461169846355915f, 0.0021768531296402216f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #261 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_92_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #262 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_92_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #263 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_92_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0027813136111944914f, 0.004451436921954155f, 0.010089704766869545f, 0.006906607653945684f, 0.00812077522277832f, 0.002442964818328619f, 0.0031749214977025986f, 0.013009345158934593f, 0.005311116576194763f, 0.0027636836748570204f, 0.0037409900687634945f, 0.002748538739979267f, 0.011049389839172363f, 0.013748415745794773f, 0.0037218742072582245f, 0.014744309708476067f, 0.0033514152746647596f, 0.004168326500803232f, 0.01315001118928194f, 0.003144273767247796f, 0.012942812405526638f, 0.009519657120108604f, 0.01118521485477686f, 0.0031992553267627954f, 0.004171761684119701f, 0.0051720766350626945f, 0.006691430229693651f, 0.0138150779530406f, 0.0034682173281908035f, 0.00731772743165493f, 0.002656258875504136f, 0.004680362064391375f, 0.015075013972818851f, 0.003293473506346345f, 0.0044621797278523445f, 0.0033263079822063446f, 0.0021073922980576754f, 0.015440182760357857f, 0.001958039589226246f, 0.006372855976223946f, 0.007608488667756319f, 0.017407895997166634f, 0.005529711022973061f, 0.0032094367779791355f, 0.0028021179605275393f, 0.004961537197232246f, 0.009830204769968987f, 0.004488063510507345f, 0.01564848981797695f, 0.010573320090770721f, 0.008087102323770523f, 0.003382372437044978f, 0.0025821703020483255f, 0.007123767863959074f, 0.003565354971215129f, 0.003056298242881894f, 0.007624507881700993f, 0.011449122801423073f, 0.004823698196560144f, 0.004356232471764088f, 0.0030968389473855495f, 0.0037854614201933146f, 0.010489925742149353f, 0.0032824049703776836f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #264 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_93_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #265 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_93_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.005027872044593096f, 0.0016646167496219277f, 0.001648490782827139f, 0.005306297913193703f, 0.004977138247340918f, 0.004427523352205753f, 0.006278109271079302f, 0.004580452106893063f, 0.0038216635584831238f, 0.004943212028592825f, 0.001314916997216642f, 0.0015704554971307516f, 0.0016584534896537662f, 0.003091961145401001f, 0.0012890022480860353f, 0.005662468262016773f, 0.003800351871177554f, 0.0015124016208574176f, 0.003957822918891907f, 0.0042436798103153706f, 0.00121593929361552f, 0.004085985943675041f, 0.0017986022867262363f, 0.008196435868740082f, 0.001372599508613348f, 0.001552939647808671f, 0.0022261464037001133f, 0.0016963592497631907f, 0.0012242244556546211f, 0.0050097182393074036f, 0.005553495138883591f, 0.001273773843422532f, 0.001669106655754149f, 0.0016991522861644626f, 0.004378535784780979f, 0.0050825621001422405f, 0.0059690712951123714f, 0.00612303800880909f, 0.0016539815114811063f, 0.006930124945938587f, 0.0025152945891022682f, 0.004488660488277674f, 0.0035087387077510357f, 0.003482655854895711f, 0.008788344450294971f, 0.0019722774159163237f, 0.007505820132791996f, 0.0017571805510669947f, 0.003623042954131961f, 0.0015113147674128413f, 0.00458125676959753f, 0.005645552650094032f, 0.006353424396365881f, 0.005175774451345205f, 0.006457694340497255f, 0.0012499660952016711f, 0.0016929360572248697f, 0.006150542292743921f, 0.005314054433256388f, 0.0014815678587183356f, 0.004920459818094969f, 0.003363801399245858f, 0.0048319194465875626f, 0.003925238735973835f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #266 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_94_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04669686034321785f),
    AI_PACK_INTQ_ZP(16)))

/* Int quant #267 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_94_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0031183757819235325f),
    AI_PACK_INTQ_ZP(0)))

/* Int quant #268 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_95_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.04669686034321785f),
    AI_PACK_INTQ_ZP(16)))

/* Int quant #269 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_95_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 4,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0022444287315011024f, 0.001973002450540662f, 0.0020441231317818165f, 0.0020145049784332514f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0)))

/* Int quant #270 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_98_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #271 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_98_pad_before_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #272 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_98_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.008617043495178223f, 0.011824792250990868f, 0.006481823045760393f, 0.007834328338503838f, 0.010657536797225475f, 0.0038112804759293795f, 0.004425087943673134f, 0.008375908248126507f, 0.008602235466241837f, 0.006201145239174366f, 0.004188724793493748f, 0.006448756437748671f, 0.00668456731364131f, 0.0078114597126841545f, 0.005943895783275366f, 0.00631596939638257f, 0.004665928892791271f, 0.00594746507704258f, 0.006343745160847902f, 0.007889590226113796f, 0.010039846412837505f, 0.007521229796111584f, 0.007897964678704739f, 0.007202406879514456f, 0.006518580485135317f, 0.007689681835472584f, 0.009066678583621979f, 0.0070244744420051575f, 0.004435842391103506f, 0.0095584811642766f, 0.0072862072847783566f, 0.008953056298196316f, 0.007069713436067104f, 0.004677650518715382f, 0.01230356190353632f, 0.004517460707575083f, 0.006684532854706049f, 0.007153774611651897f, 0.0065489839762449265f, 0.007636575028300285f, 0.005138257052749395f, 0.008113647811114788f, 0.006065919063985348f, 0.010433444753289223f, 0.008729515597224236f, 0.008566364645957947f, 0.008303973823785782f, 0.010640081949532032f, 0.003435231978073716f, 0.007120311725884676f, 0.00715107936412096f, 0.007891252636909485f, 0.006352642085403204f, 0.008310483768582344f, 0.008124145679175854f, 0.007652536034584045f, 0.005721357185393572f, 0.008751673623919487f, 0.012346060946583748f, 0.002049314323812723f, 0.0035640238784253597f, 0.008077336475253105f, 0.0071773226372897625f, 0.0046981340274214745f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #273 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_99_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #274 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conv2d_99_weights_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 64,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0031532736029475927f, 0.0019118112977594137f, 0.002388974418863654f, 0.0037627683486789465f, 0.0034070159308612347f, 0.0027926682960242033f, 0.0034795221872627735f, 0.0025249700993299484f, 0.0023628040216863155f, 0.003029503161087632f, 0.0034387907944619656f, 0.00364104937762022f, 0.003146013244986534f, 0.0033980258740484715f, 0.003367885248735547f, 0.0025801295414566994f, 0.0027687582187354565f, 0.003479324048385024f, 0.0035874340683221817f, 0.003534700721502304f, 0.0024599891621619463f, 0.0032021701335906982f, 0.003221195423975587f, 0.002920945407822728f, 0.0026867834385484457f, 0.0032107457518577576f, 0.003034185152500868f, 0.003489626804366708f, 0.0031117515172809362f, 0.0029346817173063755f, 0.0021700162906199694f, 0.0032899961806833744f, 0.003093127394095063f, 0.00235441280528903f, 0.0028822002932429314f, 0.002741218777373433f, 0.0030146066565066576f, 0.003706292249262333f, 0.0029539577662944794f, 0.0030350564047694206f, 0.0029083520639687777f, 0.0037221151869744062f, 0.0027608114760369062f, 0.003114177845418453f, 0.0034886235371232033f, 0.0031823646277189255f, 0.0028267584275454283f, 0.0029418582562357187f, 0.003495358396321535f, 0.0030539727304130793f, 0.0033300190698355436f, 0.0028893882408738136f, 0.0033515319228172302f, 0.0033011280465871096f, 0.003479113569483161f, 0.0036168505903333426f, 0.0035326676443219185f, 0.0025768326595425606f, 0.002875742968171835f, 0.0024523483589291573f, 0.0032705722842365503f, 0.0032560406252741814f, 0.0024631419219076633f, 0.0029697834979742765f),
    AI_PACK_INTQ_ZP(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)))

/* Int quant #275 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(conversion_0_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003921568393707275f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #276 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_19_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #277 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_23_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0611325278878212f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #278 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_27_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07907788455486298f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #279 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_37_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #280 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_41_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.06874342262744904f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #281 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_45_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07254532724618912f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #282 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(eltwise_9_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #283 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(nl_10_nl_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0470588244497776f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #284 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(nl_28_nl_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07907788455486298f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #285 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(nl_46_nl_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.07254532724618912f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #286 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(pool_52_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #287 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(pool_53_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #288 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(pool_54_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #289 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(resize_65_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #290 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(resize_75_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_S8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.0235294122248888f),
    AI_PACK_INTQ_ZP(-128)))

/* Int quant #291 */
AI_INTQ_INFO_LIST_OBJ_DECLARE(serving_default_input_10_output_array_intq, AI_STATIC_CONST,
  AI_BUFFER_META_FLAG_SCALE_FLOAT|AI_BUFFER_META_FLAG_ZEROPOINT_U8, 1,
  AI_PACK_INTQ_INFO(
    AI_PACK_INTQ_SCALE(0.003921568393707275f),
    AI_PACK_UINTQ_ZP(0)))

/**  Tensor declarations section  *********************************************/
/* Tensor #0 */
AI_TENSOR_OBJ_DECLARE(
  concat_100_output, AI_STATIC,
  0, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &concat_100_output_array, &concat_100_output_array_intq)

/* Tensor #1 */
AI_TENSOR_OBJ_DECLARE(
  concat_106_output, AI_STATIC,
  1, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &concat_106_output_array, &concat_106_output_array_intq)

/* Tensor #2 */
AI_TENSOR_OBJ_DECLARE(
  concat_11_output, AI_STATIC,
  2, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 64, 64), AI_STRIDE_INIT(4, 1, 1, 32, 2048),
  1, &concat_11_output_array, &concat_11_output_array_intq)

/* Tensor #3 */
AI_TENSOR_OBJ_DECLARE(
  concat_120_output, AI_STATIC,
  3, 0x1,
  AI_SHAPE_INIT(4, 1, 7, 16, 16), AI_STRIDE_INIT(4, 1, 1, 7, 112),
  1, &concat_120_output_array, &concat_120_output_array_intq)

/* Tensor #4 */
AI_TENSOR_OBJ_DECLARE(
  concat_124_output, AI_STATIC,
  4, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &concat_124_output_array, &concat_124_output_array_intq)

/* Tensor #5 */
AI_TENSOR_OBJ_DECLARE(
  concat_130_output, AI_STATIC,
  5, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &concat_130_output_array, &concat_130_output_array_intq)

/* Tensor #6 */
AI_TENSOR_OBJ_DECLARE(
  concat_144_output, AI_STATIC,
  6, 0x1,
  AI_SHAPE_INIT(4, 1, 7, 8, 8), AI_STRIDE_INIT(4, 1, 1, 7, 56),
  1, &concat_144_output_array, &concat_144_output_array_intq)

/* Tensor #7 */
AI_TENSOR_OBJ_DECLARE(
  concat_29_output, AI_STATIC,
  7, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &concat_29_output_array, &concat_29_output_array_intq)

/* Tensor #8 */
AI_TENSOR_OBJ_DECLARE(
  concat_47_output, AI_STATIC,
  8, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &concat_47_output_array, &concat_47_output_array_intq)

/* Tensor #9 */
AI_TENSOR_OBJ_DECLARE(
  concat_55_output, AI_STATIC,
  9, 0x1,
  AI_SHAPE_INIT(4, 1, 512, 8, 8), AI_STRIDE_INIT(4, 1, 1, 512, 4096),
  1, &concat_55_output_array, &concat_55_output_array_intq)

/* Tensor #10 */
AI_TENSOR_OBJ_DECLARE(
  concat_62_output, AI_STATIC,
  10, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &concat_62_output_array, &concat_62_output_array_intq)

/* Tensor #11 */
AI_TENSOR_OBJ_DECLARE(
  concat_66_output, AI_STATIC,
  11, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 16, 16), AI_STRIDE_INIT(4, 1, 1, 256, 4096),
  1, &concat_66_output_array, &concat_66_output_array_intq)

/* Tensor #12 */
AI_TENSOR_OBJ_DECLARE(
  concat_72_output, AI_STATIC,
  12, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &concat_72_output_array, &concat_72_output_array_intq)

/* Tensor #13 */
AI_TENSOR_OBJ_DECLARE(
  concat_76_output, AI_STATIC,
  13, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 32, 32), AI_STRIDE_INIT(4, 1, 1, 128, 4096),
  1, &concat_76_output_array, &concat_76_output_array_intq)

/* Tensor #14 */
AI_TENSOR_OBJ_DECLARE(
  concat_82_output, AI_STATIC,
  14, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &concat_82_output_array, &concat_82_output_array_intq)

/* Tensor #15 */
AI_TENSOR_OBJ_DECLARE(
  concat_96_output, AI_STATIC,
  15, 0x1,
  AI_SHAPE_INIT(4, 1, 7, 32, 32), AI_STRIDE_INIT(4, 1, 1, 7, 224),
  1, &concat_96_output_array, &concat_96_output_array_intq)

/* Tensor #16 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_101_bias, AI_STATIC,
  16, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_101_bias_array, NULL)

/* Tensor #17 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_101_output, AI_STATIC,
  17, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_101_output_array, &conv2d_101_output_array_intq)

/* Tensor #18 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_101_scratch0, AI_STATIC,
  18, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_101_scratch0_array, NULL)

/* Tensor #19 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_101_weights, AI_STATIC,
  19, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_101_weights_array, &conv2d_101_weights_array_intq)

/* Tensor #20 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_102_bias, AI_STATIC,
  20, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_102_bias_array, NULL)

/* Tensor #21 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_102_output, AI_STATIC,
  21, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_102_output_array, &conv2d_102_output_array_intq)

/* Tensor #22 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_102_scratch0, AI_STATIC,
  22, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_102_scratch0_array, NULL)

/* Tensor #23 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_102_weights, AI_STATIC,
  23, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_102_weights_array, &conv2d_102_weights_array_intq)

/* Tensor #24 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_103_bias, AI_STATIC,
  24, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_103_bias_array, NULL)

/* Tensor #25 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_103_output, AI_STATIC,
  25, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_103_output_array, &conv2d_103_output_array_intq)

/* Tensor #26 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_103_pad_before_output, AI_STATIC,
  26, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_103_pad_before_output_array, &conv2d_103_pad_before_output_array_intq)

/* Tensor #27 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_103_scratch0, AI_STATIC,
  27, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_103_scratch0_array, NULL)

/* Tensor #28 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_103_weights, AI_STATIC,
  28, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_103_weights_array, &conv2d_103_weights_array_intq)

/* Tensor #29 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_104_bias, AI_STATIC,
  29, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_104_bias_array, NULL)

/* Tensor #30 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_104_output, AI_STATIC,
  30, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_104_output_array, &conv2d_104_output_array_intq)

/* Tensor #31 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_104_scratch0, AI_STATIC,
  31, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_104_scratch0_array, NULL)

/* Tensor #32 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_104_weights, AI_STATIC,
  32, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_104_weights_array, &conv2d_104_weights_array_intq)

/* Tensor #33 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_105_bias, AI_STATIC,
  33, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_105_bias_array, NULL)

/* Tensor #34 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_105_output, AI_STATIC,
  34, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_105_output_array, &conv2d_105_output_array_intq)

/* Tensor #35 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_105_scratch0, AI_STATIC,
  35, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_105_scratch0_array, NULL)

/* Tensor #36 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_105_weights, AI_STATIC,
  36, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_105_weights_array, &conv2d_105_weights_array_intq)

/* Tensor #37 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_107_bias, AI_STATIC,
  37, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_107_bias_array, NULL)

/* Tensor #38 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_107_output, AI_STATIC,
  38, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &conv2d_107_output_array, &conv2d_107_output_array_intq)

/* Tensor #39 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_107_scratch0, AI_STATIC,
  39, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_107_scratch0_array, NULL)

/* Tensor #40 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_107_weights, AI_STATIC,
  40, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_107_weights_array, &conv2d_107_weights_array_intq)

/* Tensor #41 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_108_bias, AI_STATIC,
  41, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_108_bias_array, NULL)

/* Tensor #42 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_108_output, AI_STATIC,
  42, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_108_output_array, &conv2d_108_output_array_intq)

/* Tensor #43 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_108_scratch0, AI_STATIC,
  43, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_108_scratch0_array, NULL)

/* Tensor #44 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_108_weights, AI_STATIC,
  44, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_108_weights_array, &conv2d_108_weights_array_intq)

/* Tensor #45 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_109_bias, AI_STATIC,
  45, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_109_bias_array, NULL)

/* Tensor #46 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_109_output, AI_STATIC,
  46, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_109_output_array, &conv2d_109_output_array_intq)

/* Tensor #47 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_109_pad_before_output, AI_STATIC,
  47, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_109_pad_before_output_array, &conv2d_109_pad_before_output_array_intq)

/* Tensor #48 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_109_scratch0, AI_STATIC,
  48, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_109_scratch0_array, NULL)

/* Tensor #49 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_109_weights, AI_STATIC,
  49, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_109_weights_array, &conv2d_109_weights_array_intq)

/* Tensor #50 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_10_bias, AI_STATIC,
  50, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_10_bias_array, NULL)

/* Tensor #51 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_10_output, AI_STATIC,
  51, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_10_output_array, &conv2d_10_output_array_intq)

/* Tensor #52 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_10_scratch0, AI_STATIC,
  52, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 1, 1, 128, 128),
  1, &conv2d_10_scratch0_array, NULL)

/* Tensor #53 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_10_weights, AI_STATIC,
  53, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 16), AI_STRIDE_INIT(4, 1, 32, 512, 512),
  1, &conv2d_10_weights_array, &conv2d_10_weights_array_intq)

/* Tensor #54 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_110_bias, AI_STATIC,
  54, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_110_bias_array, NULL)

/* Tensor #55 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_110_output, AI_STATIC,
  55, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_110_output_array, &conv2d_110_output_array_intq)

/* Tensor #56 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_110_scratch0, AI_STATIC,
  56, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_110_scratch0_array, NULL)

/* Tensor #57 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_110_weights, AI_STATIC,
  57, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_110_weights_array, &conv2d_110_weights_array_intq)

/* Tensor #58 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_111_bias, AI_STATIC,
  58, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_111_bias_array, NULL)

/* Tensor #59 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_111_output, AI_STATIC,
  59, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_111_output_array, &conv2d_111_output_array_intq)

/* Tensor #60 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_111_pad_before_output, AI_STATIC,
  60, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_111_pad_before_output_array, &conv2d_111_pad_before_output_array_intq)

/* Tensor #61 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_111_scratch0, AI_STATIC,
  61, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_111_scratch0_array, NULL)

/* Tensor #62 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_111_weights, AI_STATIC,
  62, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_111_weights_array, &conv2d_111_weights_array_intq)

/* Tensor #63 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_112_bias, AI_STATIC,
  63, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_112_bias_array, NULL)

/* Tensor #64 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_112_output, AI_STATIC,
  64, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_112_output_array, &conv2d_112_output_array_intq)

/* Tensor #65 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_112_scratch0, AI_STATIC,
  65, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_112_scratch0_array, NULL)

/* Tensor #66 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_112_weights, AI_STATIC,
  66, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_112_weights_array, &conv2d_112_weights_array_intq)

/* Tensor #67 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_113_bias, AI_STATIC,
  67, 0x0,
  AI_SHAPE_INIT(4, 1, 2, 1, 1), AI_STRIDE_INIT(4, 4, 4, 8, 8),
  1, &conv2d_113_bias_array, NULL)

/* Tensor #68 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_113_output, AI_STATIC,
  68, 0x1,
  AI_SHAPE_INIT(4, 1, 2, 16, 16), AI_STRIDE_INIT(4, 1, 1, 2, 32),
  1, &conv2d_113_output_array, &conv2d_113_output_array_intq)

/* Tensor #69 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_113_scratch0, AI_STATIC,
  69, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 1, 1, 16, 16),
  1, &conv2d_113_scratch0_array, NULL)

/* Tensor #70 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_113_weights, AI_STATIC,
  70, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 2), AI_STRIDE_INIT(4, 1, 64, 128, 128),
  1, &conv2d_113_weights_array, &conv2d_113_weights_array_intq)

/* Tensor #71 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_114_bias, AI_STATIC,
  71, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_114_bias_array, NULL)

/* Tensor #72 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_114_output, AI_STATIC,
  72, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_114_output_array, &conv2d_114_output_array_intq)

/* Tensor #73 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_114_pad_before_output, AI_STATIC,
  73, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_114_pad_before_output_array, &conv2d_114_pad_before_output_array_intq)

/* Tensor #74 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_114_scratch0, AI_STATIC,
  74, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_114_scratch0_array, NULL)

/* Tensor #75 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_114_weights, AI_STATIC,
  75, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_114_weights_array, &conv2d_114_weights_array_intq)

/* Tensor #76 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_115_bias, AI_STATIC,
  76, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_115_bias_array, NULL)

/* Tensor #77 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_115_output, AI_STATIC,
  77, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_115_output_array, &conv2d_115_output_array_intq)

/* Tensor #78 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_115_scratch0, AI_STATIC,
  78, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_115_scratch0_array, NULL)

/* Tensor #79 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_115_weights, AI_STATIC,
  79, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_115_weights_array, &conv2d_115_weights_array_intq)

/* Tensor #80 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_116_bias, AI_STATIC,
  80, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_116_bias_array, NULL)

/* Tensor #81 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_116_output, AI_STATIC,
  81, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_116_output_array, &conv2d_116_output_array_intq)

/* Tensor #82 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_116_pad_before_output, AI_STATIC,
  82, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_116_pad_before_output_array, &conv2d_116_pad_before_output_array_intq)

/* Tensor #83 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_116_scratch0, AI_STATIC,
  83, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_116_scratch0_array, NULL)

/* Tensor #84 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_116_weights, AI_STATIC,
  84, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_116_weights_array, &conv2d_116_weights_array_intq)

/* Tensor #85 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_117_bias, AI_STATIC,
  85, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_117_bias_array, NULL)

/* Tensor #86 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_117_output, AI_STATIC,
  86, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_117_output_array, &conv2d_117_output_array_intq)

/* Tensor #87 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_117_scratch0, AI_STATIC,
  87, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_117_scratch0_array, NULL)

/* Tensor #88 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_117_weights, AI_STATIC,
  88, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_117_weights_array, &conv2d_117_weights_array_intq)

/* Tensor #89 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_118_bias, AI_STATIC,
  89, 0x0,
  AI_SHAPE_INIT(4, 1, 1, 1, 1), AI_STRIDE_INIT(4, 4, 4, 4, 4),
  1, &conv2d_118_bias_array, NULL)

/* Tensor #90 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_118_output, AI_STATIC,
  90, 0x1,
  AI_SHAPE_INIT(4, 1, 1, 16, 16), AI_STRIDE_INIT(4, 1, 1, 1, 16),
  1, &conv2d_118_output_array, &conv2d_118_output_array_intq)

/* Tensor #91 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_118_scratch0, AI_STATIC,
  91, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_118_scratch0_array, NULL)

/* Tensor #92 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_118_weights, AI_STATIC,
  92, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 1), AI_STRIDE_INIT(4, 1, 64, 64, 64),
  1, &conv2d_118_weights_array, &conv2d_118_weights_array_intq)

/* Tensor #93 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_119_bias, AI_STATIC,
  93, 0x0,
  AI_SHAPE_INIT(4, 1, 4, 1, 1), AI_STRIDE_INIT(4, 4, 4, 16, 16),
  1, &conv2d_119_bias_array, NULL)

/* Tensor #94 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_119_output, AI_STATIC,
  94, 0x1,
  AI_SHAPE_INIT(4, 1, 4, 16, 16), AI_STRIDE_INIT(4, 1, 1, 4, 64),
  1, &conv2d_119_output_array, &conv2d_119_output_array_intq)

/* Tensor #95 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_119_scratch0, AI_STATIC,
  95, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 1, 1, 32, 32),
  1, &conv2d_119_scratch0_array, NULL)

/* Tensor #96 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_119_weights, AI_STATIC,
  96, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 4), AI_STRIDE_INIT(4, 1, 64, 256, 256),
  1, &conv2d_119_weights_array, &conv2d_119_weights_array_intq)

/* Tensor #97 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_122_bias, AI_STATIC,
  97, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_122_bias_array, NULL)

/* Tensor #98 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_122_output, AI_STATIC,
  98, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_122_output_array, &conv2d_122_output_array_intq)

/* Tensor #99 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_122_pad_before_output, AI_STATIC,
  99, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 18, 18), AI_STRIDE_INIT(4, 1, 1, 128, 2304),
  1, &conv2d_122_pad_before_output_array, &conv2d_122_pad_before_output_array_intq)

/* Tensor #100 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_122_scratch0, AI_STATIC,
  100, 0x0,
  AI_SHAPE_INIT(4, 1, 5488, 1, 1), AI_STRIDE_INIT(4, 1, 1, 5488, 5488),
  1, &conv2d_122_scratch0_array, NULL)

/* Tensor #101 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_122_weights, AI_STATIC,
  101, 0x1,
  AI_SHAPE_INIT(4, 128, 3, 3, 1), AI_STRIDE_INIT(4, 1, 128, 128, 384),
  1, &conv2d_122_weights_array, &conv2d_122_weights_array_intq)

/* Tensor #102 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_123_bias, AI_STATIC,
  102, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_123_bias_array, NULL)

/* Tensor #103 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_123_output, AI_STATIC,
  103, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_123_output_array, &conv2d_123_output_array_intq)

/* Tensor #104 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_123_scratch0, AI_STATIC,
  104, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_123_scratch0_array, NULL)

/* Tensor #105 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_123_weights, AI_STATIC,
  105, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_123_weights_array, &conv2d_123_weights_array_intq)

/* Tensor #106 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_125_bias, AI_STATIC,
  106, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_125_bias_array, NULL)

/* Tensor #107 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_125_output, AI_STATIC,
  107, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_125_output_array, &conv2d_125_output_array_intq)

/* Tensor #108 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_125_scratch0, AI_STATIC,
  108, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_125_scratch0_array, NULL)

/* Tensor #109 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_125_weights, AI_STATIC,
  109, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_125_weights_array, &conv2d_125_weights_array_intq)

/* Tensor #110 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_126_bias, AI_STATIC,
  110, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_126_bias_array, NULL)

/* Tensor #111 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_126_output, AI_STATIC,
  111, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_126_output_array, &conv2d_126_output_array_intq)

/* Tensor #112 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_126_scratch0, AI_STATIC,
  112, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_126_scratch0_array, NULL)

/* Tensor #113 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_126_weights, AI_STATIC,
  113, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_126_weights_array, &conv2d_126_weights_array_intq)

/* Tensor #114 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_127_bias, AI_STATIC,
  114, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_127_bias_array, NULL)

/* Tensor #115 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_127_output, AI_STATIC,
  115, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_127_output_array, &conv2d_127_output_array_intq)

/* Tensor #116 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_127_pad_before_output, AI_STATIC,
  116, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 10, 10), AI_STRIDE_INIT(4, 1, 1, 128, 1280),
  1, &conv2d_127_pad_before_output_array, &conv2d_127_pad_before_output_array_intq)

/* Tensor #117 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_127_scratch0, AI_STATIC,
  117, 0x0,
  AI_SHAPE_INIT(4, 1, 5488, 1, 1), AI_STRIDE_INIT(4, 1, 1, 5488, 5488),
  1, &conv2d_127_scratch0_array, NULL)

/* Tensor #118 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_127_weights, AI_STATIC,
  118, 0x1,
  AI_SHAPE_INIT(4, 128, 3, 3, 1), AI_STRIDE_INIT(4, 1, 128, 128, 384),
  1, &conv2d_127_weights_array, &conv2d_127_weights_array_intq)

/* Tensor #119 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_128_bias, AI_STATIC,
  119, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_128_bias_array, NULL)

/* Tensor #120 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_128_output, AI_STATIC,
  120, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_128_output_array, &conv2d_128_output_array_intq)

/* Tensor #121 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_128_scratch0, AI_STATIC,
  121, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_128_scratch0_array, NULL)

/* Tensor #122 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_128_weights, AI_STATIC,
  122, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_128_weights_array, &conv2d_128_weights_array_intq)

/* Tensor #123 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_129_bias, AI_STATIC,
  123, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_129_bias_array, NULL)

/* Tensor #124 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_129_output, AI_STATIC,
  124, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_129_output_array, &conv2d_129_output_array_intq)

/* Tensor #125 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_129_scratch0, AI_STATIC,
  125, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_129_scratch0_array, NULL)

/* Tensor #126 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_129_weights, AI_STATIC,
  126, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_129_weights_array, &conv2d_129_weights_array_intq)

/* Tensor #127 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_12_bias, AI_STATIC,
  127, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_12_bias_array, NULL)

/* Tensor #128 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_12_output, AI_STATIC,
  128, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 64, 64), AI_STRIDE_INIT(4, 1, 1, 32, 2048),
  1, &conv2d_12_output_array, &conv2d_12_output_array_intq)

/* Tensor #129 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_12_scratch0, AI_STATIC,
  129, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_12_scratch0_array, NULL)

/* Tensor #130 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_12_weights, AI_STATIC,
  130, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_12_weights_array, &conv2d_12_weights_array_intq)

/* Tensor #131 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_131_bias, AI_STATIC,
  131, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 4, 4, 1024, 1024),
  1, &conv2d_131_bias_array, NULL)

/* Tensor #132 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_131_output, AI_STATIC,
  132, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &conv2d_131_output_array, &conv2d_131_output_array_intq)

/* Tensor #133 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_131_scratch0, AI_STATIC,
  133, 0x0,
  AI_SHAPE_INIT(4, 1, 2048, 1, 1), AI_STRIDE_INIT(4, 1, 1, 2048, 2048),
  1, &conv2d_131_scratch0_array, NULL)

/* Tensor #134 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_131_weights, AI_STATIC,
  134, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 256), AI_STRIDE_INIT(4, 1, 256, 65536, 65536),
  1, &conv2d_131_weights_array, &conv2d_131_weights_array_intq)

/* Tensor #135 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_132_bias, AI_STATIC,
  135, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_132_bias_array, NULL)

/* Tensor #136 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_132_output, AI_STATIC,
  136, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_132_output_array, &conv2d_132_output_array_intq)

/* Tensor #137 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_132_scratch0, AI_STATIC,
  137, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_132_scratch0_array, NULL)

/* Tensor #138 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_132_weights, AI_STATIC,
  138, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 64), AI_STRIDE_INIT(4, 1, 256, 16384, 16384),
  1, &conv2d_132_weights_array, &conv2d_132_weights_array_intq)

/* Tensor #139 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_133_bias, AI_STATIC,
  139, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_133_bias_array, NULL)

/* Tensor #140 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_133_output, AI_STATIC,
  140, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_133_output_array, &conv2d_133_output_array_intq)

/* Tensor #141 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_133_pad_before_output, AI_STATIC,
  141, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 10, 10), AI_STRIDE_INIT(4, 1, 1, 64, 640),
  1, &conv2d_133_pad_before_output_array, &conv2d_133_pad_before_output_array_intq)

/* Tensor #142 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_133_scratch0, AI_STATIC,
  142, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_133_scratch0_array, NULL)

/* Tensor #143 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_133_weights, AI_STATIC,
  143, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_133_weights_array, &conv2d_133_weights_array_intq)

/* Tensor #144 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_134_bias, AI_STATIC,
  144, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_134_bias_array, NULL)

/* Tensor #145 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_134_output, AI_STATIC,
  145, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_134_output_array, &conv2d_134_output_array_intq)

/* Tensor #146 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_134_scratch0, AI_STATIC,
  146, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_134_scratch0_array, NULL)

/* Tensor #147 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_134_weights, AI_STATIC,
  147, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_134_weights_array, &conv2d_134_weights_array_intq)

/* Tensor #148 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_135_bias, AI_STATIC,
  148, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_135_bias_array, NULL)

/* Tensor #149 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_135_output, AI_STATIC,
  149, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_135_output_array, &conv2d_135_output_array_intq)

/* Tensor #150 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_135_pad_before_output, AI_STATIC,
  150, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 10, 10), AI_STRIDE_INIT(4, 1, 1, 64, 640),
  1, &conv2d_135_pad_before_output_array, &conv2d_135_pad_before_output_array_intq)

/* Tensor #151 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_135_scratch0, AI_STATIC,
  151, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_135_scratch0_array, NULL)

/* Tensor #152 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_135_weights, AI_STATIC,
  152, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_135_weights_array, &conv2d_135_weights_array_intq)

/* Tensor #153 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_136_bias, AI_STATIC,
  153, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_136_bias_array, NULL)

/* Tensor #154 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_136_output, AI_STATIC,
  154, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_136_output_array, &conv2d_136_output_array_intq)

/* Tensor #155 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_136_scratch0, AI_STATIC,
  155, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_136_scratch0_array, NULL)

/* Tensor #156 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_136_weights, AI_STATIC,
  156, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_136_weights_array, &conv2d_136_weights_array_intq)

/* Tensor #157 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_137_bias, AI_STATIC,
  157, 0x0,
  AI_SHAPE_INIT(4, 1, 2, 1, 1), AI_STRIDE_INIT(4, 4, 4, 8, 8),
  1, &conv2d_137_bias_array, NULL)

/* Tensor #158 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_137_output, AI_STATIC,
  158, 0x1,
  AI_SHAPE_INIT(4, 1, 2, 8, 8), AI_STRIDE_INIT(4, 1, 1, 2, 16),
  1, &conv2d_137_output_array, &conv2d_137_output_array_intq)

/* Tensor #159 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_137_scratch0, AI_STATIC,
  159, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 1, 1, 16, 16),
  1, &conv2d_137_scratch0_array, NULL)

/* Tensor #160 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_137_weights, AI_STATIC,
  160, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 2), AI_STRIDE_INIT(4, 1, 64, 128, 128),
  1, &conv2d_137_weights_array, &conv2d_137_weights_array_intq)

/* Tensor #161 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_138_bias, AI_STATIC,
  161, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_138_bias_array, NULL)

/* Tensor #162 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_138_output, AI_STATIC,
  162, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_138_output_array, &conv2d_138_output_array_intq)

/* Tensor #163 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_138_pad_before_output, AI_STATIC,
  163, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 10, 10), AI_STRIDE_INIT(4, 1, 1, 64, 640),
  1, &conv2d_138_pad_before_output_array, &conv2d_138_pad_before_output_array_intq)

/* Tensor #164 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_138_scratch0, AI_STATIC,
  164, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_138_scratch0_array, NULL)

/* Tensor #165 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_138_weights, AI_STATIC,
  165, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_138_weights_array, &conv2d_138_weights_array_intq)

/* Tensor #166 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_139_bias, AI_STATIC,
  166, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_139_bias_array, NULL)

/* Tensor #167 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_139_output, AI_STATIC,
  167, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_139_output_array, &conv2d_139_output_array_intq)

/* Tensor #168 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_139_scratch0, AI_STATIC,
  168, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_139_scratch0_array, NULL)

/* Tensor #169 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_139_weights, AI_STATIC,
  169, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_139_weights_array, &conv2d_139_weights_array_intq)

/* Tensor #170 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_13_bias, AI_STATIC,
  170, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_13_bias_array, NULL)

/* Tensor #171 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_13_output, AI_STATIC,
  171, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_13_output_array, &conv2d_13_output_array_intq)

/* Tensor #172 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_13_pad_before_output, AI_STATIC,
  172, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 66, 66), AI_STRIDE_INIT(4, 1, 1, 32, 2112),
  1, &conv2d_13_pad_before_output_array, &conv2d_13_pad_before_output_array_intq)

/* Tensor #173 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_13_scratch0, AI_STATIC,
  173, 0x0,
  AI_SHAPE_INIT(4, 1, 4720, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4720, 4720),
  1, &conv2d_13_scratch0_array, NULL)

/* Tensor #174 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_13_weights, AI_STATIC,
  174, 0x1,
  AI_SHAPE_INIT(4, 32, 3, 3, 1), AI_STRIDE_INIT(4, 1, 32, 32, 96),
  1, &conv2d_13_weights_array, &conv2d_13_weights_array_intq)

/* Tensor #175 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_140_bias, AI_STATIC,
  175, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_140_bias_array, NULL)

/* Tensor #176 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_140_output, AI_STATIC,
  176, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_140_output_array, &conv2d_140_output_array_intq)

/* Tensor #177 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_140_pad_before_output, AI_STATIC,
  177, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 10, 10), AI_STRIDE_INIT(4, 1, 1, 64, 640),
  1, &conv2d_140_pad_before_output_array, &conv2d_140_pad_before_output_array_intq)

/* Tensor #178 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_140_scratch0, AI_STATIC,
  178, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_140_scratch0_array, NULL)

/* Tensor #179 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_140_weights, AI_STATIC,
  179, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_140_weights_array, &conv2d_140_weights_array_intq)

/* Tensor #180 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_141_bias, AI_STATIC,
  180, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_141_bias_array, NULL)

/* Tensor #181 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_141_output, AI_STATIC,
  181, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 8, 8), AI_STRIDE_INIT(4, 1, 1, 64, 512),
  1, &conv2d_141_output_array, &conv2d_141_output_array_intq)

/* Tensor #182 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_141_scratch0, AI_STATIC,
  182, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_141_scratch0_array, NULL)

/* Tensor #183 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_141_weights, AI_STATIC,
  183, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_141_weights_array, &conv2d_141_weights_array_intq)

/* Tensor #184 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_142_bias, AI_STATIC,
  184, 0x0,
  AI_SHAPE_INIT(4, 1, 1, 1, 1), AI_STRIDE_INIT(4, 4, 4, 4, 4),
  1, &conv2d_142_bias_array, NULL)

/* Tensor #185 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_142_output, AI_STATIC,
  185, 0x1,
  AI_SHAPE_INIT(4, 1, 1, 8, 8), AI_STRIDE_INIT(4, 1, 1, 1, 8),
  1, &conv2d_142_output_array, &conv2d_142_output_array_intq)

/* Tensor #186 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_142_scratch0, AI_STATIC,
  186, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_142_scratch0_array, NULL)

/* Tensor #187 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_142_weights, AI_STATIC,
  187, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 1), AI_STRIDE_INIT(4, 1, 64, 64, 64),
  1, &conv2d_142_weights_array, &conv2d_142_weights_array_intq)

/* Tensor #188 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_143_bias, AI_STATIC,
  188, 0x0,
  AI_SHAPE_INIT(4, 1, 4, 1, 1), AI_STRIDE_INIT(4, 4, 4, 16, 16),
  1, &conv2d_143_bias_array, NULL)

/* Tensor #189 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_143_output, AI_STATIC,
  189, 0x1,
  AI_SHAPE_INIT(4, 1, 4, 8, 8), AI_STRIDE_INIT(4, 1, 1, 4, 32),
  1, &conv2d_143_output_array, &conv2d_143_output_array_intq)

/* Tensor #190 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_143_scratch0, AI_STATIC,
  190, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 1, 1, 32, 32),
  1, &conv2d_143_scratch0_array, NULL)

/* Tensor #191 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_143_weights, AI_STATIC,
  191, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 4), AI_STRIDE_INIT(4, 1, 64, 256, 256),
  1, &conv2d_143_weights_array, &conv2d_143_weights_array_intq)

/* Tensor #192 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_14_bias, AI_STATIC,
  192, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_14_bias_array, NULL)

/* Tensor #193 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_14_output, AI_STATIC,
  193, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_14_output_array, &conv2d_14_output_array_intq)

/* Tensor #194 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_14_scratch0, AI_STATIC,
  194, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_14_scratch0_array, NULL)

/* Tensor #195 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_14_weights, AI_STATIC,
  195, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 64), AI_STRIDE_INIT(4, 1, 32, 2048, 2048),
  1, &conv2d_14_weights_array, &conv2d_14_weights_array_intq)

/* Tensor #196 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_15_bias, AI_STATIC,
  196, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_15_bias_array, NULL)

/* Tensor #197 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_15_output, AI_STATIC,
  197, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_15_output_array, &conv2d_15_output_array_intq)

/* Tensor #198 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_15_scratch0, AI_STATIC,
  198, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_15_scratch0_array, NULL)

/* Tensor #199 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_15_weights, AI_STATIC,
  199, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 32), AI_STRIDE_INIT(4, 1, 64, 2048, 2048),
  1, &conv2d_15_weights_array, &conv2d_15_weights_array_intq)

/* Tensor #200 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_16_bias, AI_STATIC,
  200, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_16_bias_array, NULL)

/* Tensor #201 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_16_output, AI_STATIC,
  201, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_16_output_array, &conv2d_16_output_array_intq)

/* Tensor #202 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_16_scratch0, AI_STATIC,
  202, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_16_scratch0_array, NULL)

/* Tensor #203 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_16_weights, AI_STATIC,
  203, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_16_weights_array, &conv2d_16_weights_array_intq)

/* Tensor #204 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_17_bias, AI_STATIC,
  204, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_17_bias_array, NULL)

/* Tensor #205 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_17_output, AI_STATIC,
  205, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_17_output_array, &conv2d_17_output_array_intq)

/* Tensor #206 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_17_pad_before_output, AI_STATIC,
  206, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 34, 34), AI_STRIDE_INIT(4, 1, 1, 32, 1088),
  1, &conv2d_17_pad_before_output_array, &conv2d_17_pad_before_output_array_intq)

/* Tensor #207 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_17_scratch0, AI_STATIC,
  207, 0x0,
  AI_SHAPE_INIT(4, 1, 4720, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4720, 4720),
  1, &conv2d_17_scratch0_array, NULL)

/* Tensor #208 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_17_weights, AI_STATIC,
  208, 0x1,
  AI_SHAPE_INIT(4, 32, 3, 3, 1), AI_STRIDE_INIT(4, 1, 32, 32, 96),
  1, &conv2d_17_weights_array, &conv2d_17_weights_array_intq)

/* Tensor #209 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_18_bias, AI_STATIC,
  209, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_18_bias_array, NULL)

/* Tensor #210 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_18_output, AI_STATIC,
  210, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_18_output_array, &conv2d_18_output_array_intq)

/* Tensor #211 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_18_scratch0, AI_STATIC,
  211, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_18_scratch0_array, NULL)

/* Tensor #212 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_18_weights, AI_STATIC,
  212, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_18_weights_array, &conv2d_18_weights_array_intq)

/* Tensor #213 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_1_bias, AI_STATIC,
  213, 0x0,
  AI_SHAPE_INIT(4, 1, 12, 1, 1), AI_STRIDE_INIT(4, 4, 4, 48, 48),
  1, &conv2d_1_bias_array, NULL)

/* Tensor #214 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_1_output, AI_STATIC,
  214, 0x1,
  AI_SHAPE_INIT(4, 1, 12, 128, 128), AI_STRIDE_INIT(4, 1, 1, 12, 1536),
  1, &conv2d_1_output_array, &conv2d_1_output_array_intq)

/* Tensor #215 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_1_scratch0, AI_STATIC,
  215, 0x0,
  AI_SHAPE_INIT(4, 1, 224, 1, 1), AI_STRIDE_INIT(4, 1, 1, 224, 224),
  1, &conv2d_1_scratch0_array, NULL)

/* Tensor #216 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_1_weights, AI_STATIC,
  216, 0x1,
  AI_SHAPE_INIT(4, 3, 3, 3, 12), AI_STRIDE_INIT(4, 1, 3, 36, 108),
  1, &conv2d_1_weights_array, &conv2d_1_weights_array_intq)

/* Tensor #217 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_20_bias, AI_STATIC,
  217, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_20_bias_array, NULL)

/* Tensor #218 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_20_output, AI_STATIC,
  218, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_20_output_array, &conv2d_20_output_array_intq)

/* Tensor #219 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_20_scratch0, AI_STATIC,
  219, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_20_scratch0_array, NULL)

/* Tensor #220 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_20_weights, AI_STATIC,
  220, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_20_weights_array, &conv2d_20_weights_array_intq)

/* Tensor #221 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_21_bias, AI_STATIC,
  221, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_21_bias_array, NULL)

/* Tensor #222 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_21_output, AI_STATIC,
  222, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_21_output_array, &conv2d_21_output_array_intq)

/* Tensor #223 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_21_pad_before_output, AI_STATIC,
  223, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 34, 34), AI_STRIDE_INIT(4, 1, 1, 32, 1088),
  1, &conv2d_21_pad_before_output_array, &conv2d_21_pad_before_output_array_intq)

/* Tensor #224 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_21_scratch0, AI_STATIC,
  224, 0x0,
  AI_SHAPE_INIT(4, 1, 4720, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4720, 4720),
  1, &conv2d_21_scratch0_array, NULL)

/* Tensor #225 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_21_weights, AI_STATIC,
  225, 0x1,
  AI_SHAPE_INIT(4, 32, 3, 3, 1), AI_STRIDE_INIT(4, 1, 32, 32, 96),
  1, &conv2d_21_weights_array, &conv2d_21_weights_array_intq)

/* Tensor #226 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_22_bias, AI_STATIC,
  226, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_22_bias_array, NULL)

/* Tensor #227 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_22_output, AI_STATIC,
  227, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_22_output_array, &conv2d_22_output_array_intq)

/* Tensor #228 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_22_scratch0, AI_STATIC,
  228, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_22_scratch0_array, NULL)

/* Tensor #229 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_22_weights, AI_STATIC,
  229, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_22_weights_array, &conv2d_22_weights_array_intq)

/* Tensor #230 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_24_bias, AI_STATIC,
  230, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_24_bias_array, NULL)

/* Tensor #231 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_24_output, AI_STATIC,
  231, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_24_output_array, &conv2d_24_output_array_intq)

/* Tensor #232 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_24_scratch0, AI_STATIC,
  232, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_24_scratch0_array, NULL)

/* Tensor #233 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_24_weights, AI_STATIC,
  233, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_24_weights_array, &conv2d_24_weights_array_intq)

/* Tensor #234 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_25_bias, AI_STATIC,
  234, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_25_bias_array, NULL)

/* Tensor #235 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_25_output, AI_STATIC,
  235, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_25_output_array, &conv2d_25_output_array_intq)

/* Tensor #236 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_25_pad_before_output, AI_STATIC,
  236, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 34, 34), AI_STRIDE_INIT(4, 1, 1, 32, 1088),
  1, &conv2d_25_pad_before_output_array, &conv2d_25_pad_before_output_array_intq)

/* Tensor #237 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_25_scratch0, AI_STATIC,
  237, 0x0,
  AI_SHAPE_INIT(4, 1, 4720, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4720, 4720),
  1, &conv2d_25_scratch0_array, NULL)

/* Tensor #238 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_25_weights, AI_STATIC,
  238, 0x1,
  AI_SHAPE_INIT(4, 32, 3, 3, 1), AI_STRIDE_INIT(4, 1, 32, 32, 96),
  1, &conv2d_25_weights_array, &conv2d_25_weights_array_intq)

/* Tensor #239 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_26_bias, AI_STATIC,
  239, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_26_bias_array, NULL)

/* Tensor #240 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_26_output, AI_STATIC,
  240, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_26_output_array, &conv2d_26_output_array_intq)

/* Tensor #241 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_26_scratch0, AI_STATIC,
  241, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_26_scratch0_array, NULL)

/* Tensor #242 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_26_weights, AI_STATIC,
  242, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_26_weights_array, &conv2d_26_weights_array_intq)

/* Tensor #243 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_28_bias, AI_STATIC,
  243, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_28_bias_array, NULL)

/* Tensor #244 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_28_output, AI_STATIC,
  244, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_28_output_array, &conv2d_28_output_array_intq)

/* Tensor #245 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_28_scratch0, AI_STATIC,
  245, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_28_scratch0_array, NULL)

/* Tensor #246 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_28_weights, AI_STATIC,
  246, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 32), AI_STRIDE_INIT(4, 1, 64, 2048, 2048),
  1, &conv2d_28_weights_array, &conv2d_28_weights_array_intq)

/* Tensor #247 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_2_bias, AI_STATIC,
  247, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_2_bias_array, NULL)

/* Tensor #248 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_2_output, AI_STATIC,
  248, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 128, 128), AI_STRIDE_INIT(4, 1, 1, 16, 2048),
  1, &conv2d_2_output_array, &conv2d_2_output_array_intq)

/* Tensor #249 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_2_pad_before_output, AI_STATIC,
  249, 0x1,
  AI_SHAPE_INIT(4, 1, 12, 130, 130), AI_STRIDE_INIT(4, 1, 1, 12, 1560),
  1, &conv2d_2_pad_before_output_array, &conv2d_2_pad_before_output_array_intq)

/* Tensor #250 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_2_scratch0, AI_STATIC,
  250, 0x0,
  AI_SHAPE_INIT(4, 1, 576, 1, 1), AI_STRIDE_INIT(4, 1, 1, 576, 576),
  1, &conv2d_2_scratch0_array, NULL)

/* Tensor #251 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_2_weights, AI_STATIC,
  251, 0x1,
  AI_SHAPE_INIT(4, 12, 3, 3, 16), AI_STRIDE_INIT(4, 1, 12, 192, 576),
  1, &conv2d_2_weights_array, &conv2d_2_weights_array_intq)

/* Tensor #252 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_30_bias, AI_STATIC,
  252, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_30_bias_array, NULL)

/* Tensor #253 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_30_output, AI_STATIC,
  253, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_30_output_array, &conv2d_30_output_array_intq)

/* Tensor #254 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_30_scratch0, AI_STATIC,
  254, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_30_scratch0_array, NULL)

/* Tensor #255 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_30_weights, AI_STATIC,
  255, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_30_weights_array, &conv2d_30_weights_array_intq)

/* Tensor #256 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_31_bias, AI_STATIC,
  256, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_31_bias_array, NULL)

/* Tensor #257 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_31_output, AI_STATIC,
  257, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_31_output_array, &conv2d_31_output_array_intq)

/* Tensor #258 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_31_pad_before_output, AI_STATIC,
  258, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_31_pad_before_output_array, &conv2d_31_pad_before_output_array_intq)

/* Tensor #259 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_31_scratch0, AI_STATIC,
  259, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_31_scratch0_array, NULL)

/* Tensor #260 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_31_weights, AI_STATIC,
  260, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_31_weights_array, &conv2d_31_weights_array_intq)

/* Tensor #261 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_32_bias, AI_STATIC,
  261, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_32_bias_array, NULL)

/* Tensor #262 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_32_output, AI_STATIC,
  262, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &conv2d_32_output_array, &conv2d_32_output_array_intq)

/* Tensor #263 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_32_scratch0, AI_STATIC,
  263, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_32_scratch0_array, NULL)

/* Tensor #264 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_32_weights, AI_STATIC,
  264, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 128), AI_STRIDE_INIT(4, 1, 64, 8192, 8192),
  1, &conv2d_32_weights_array, &conv2d_32_weights_array_intq)

/* Tensor #265 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_33_bias, AI_STATIC,
  265, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_33_bias_array, NULL)

/* Tensor #266 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_33_output, AI_STATIC,
  266, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_33_output_array, &conv2d_33_output_array_intq)

/* Tensor #267 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_33_scratch0, AI_STATIC,
  267, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_33_scratch0_array, NULL)

/* Tensor #268 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_33_weights, AI_STATIC,
  268, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_33_weights_array, &conv2d_33_weights_array_intq)

/* Tensor #269 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_34_bias, AI_STATIC,
  269, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_34_bias_array, NULL)

/* Tensor #270 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_34_output, AI_STATIC,
  270, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_34_output_array, &conv2d_34_output_array_intq)

/* Tensor #271 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_34_scratch0, AI_STATIC,
  271, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_34_scratch0_array, NULL)

/* Tensor #272 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_34_weights, AI_STATIC,
  272, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_34_weights_array, &conv2d_34_weights_array_intq)

/* Tensor #273 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_35_bias, AI_STATIC,
  273, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_35_bias_array, NULL)

/* Tensor #274 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_35_output, AI_STATIC,
  274, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_35_output_array, &conv2d_35_output_array_intq)

/* Tensor #275 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_35_pad_before_output, AI_STATIC,
  275, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_35_pad_before_output_array, &conv2d_35_pad_before_output_array_intq)

/* Tensor #276 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_35_scratch0, AI_STATIC,
  276, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_35_scratch0_array, NULL)

/* Tensor #277 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_35_weights, AI_STATIC,
  277, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_35_weights_array, &conv2d_35_weights_array_intq)

/* Tensor #278 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_36_bias, AI_STATIC,
  278, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_36_bias_array, NULL)

/* Tensor #279 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_36_output, AI_STATIC,
  279, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_36_output_array, &conv2d_36_output_array_intq)

/* Tensor #280 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_36_scratch0, AI_STATIC,
  280, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_36_scratch0_array, NULL)

/* Tensor #281 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_36_weights, AI_STATIC,
  281, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_36_weights_array, &conv2d_36_weights_array_intq)

/* Tensor #282 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_38_bias, AI_STATIC,
  282, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_38_bias_array, NULL)

/* Tensor #283 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_38_output, AI_STATIC,
  283, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_38_output_array, &conv2d_38_output_array_intq)

/* Tensor #284 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_38_scratch0, AI_STATIC,
  284, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_38_scratch0_array, NULL)

/* Tensor #285 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_38_weights, AI_STATIC,
  285, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_38_weights_array, &conv2d_38_weights_array_intq)

/* Tensor #286 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_39_bias, AI_STATIC,
  286, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_39_bias_array, NULL)

/* Tensor #287 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_39_output, AI_STATIC,
  287, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_39_output_array, &conv2d_39_output_array_intq)

/* Tensor #288 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_39_pad_before_output, AI_STATIC,
  288, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_39_pad_before_output_array, &conv2d_39_pad_before_output_array_intq)

/* Tensor #289 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_39_scratch0, AI_STATIC,
  289, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_39_scratch0_array, NULL)

/* Tensor #290 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_39_weights, AI_STATIC,
  290, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_39_weights_array, &conv2d_39_weights_array_intq)

/* Tensor #291 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_3_bias, AI_STATIC,
  291, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_3_bias_array, NULL)

/* Tensor #292 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_3_output, AI_STATIC,
  292, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_3_output_array, &conv2d_3_output_array_intq)

/* Tensor #293 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_3_pad_before_output, AI_STATIC,
  293, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 130, 130), AI_STRIDE_INIT(4, 1, 1, 16, 2080),
  1, &conv2d_3_pad_before_output_array, &conv2d_3_pad_before_output_array_intq)

/* Tensor #294 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_3_scratch0, AI_STATIC,
  294, 0x0,
  AI_SHAPE_INIT(4, 1, 4592, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4592, 4592),
  1, &conv2d_3_scratch0_array, NULL)

/* Tensor #295 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_3_weights, AI_STATIC,
  295, 0x1,
  AI_SHAPE_INIT(4, 16, 3, 3, 1), AI_STRIDE_INIT(4, 1, 16, 16, 48),
  1, &conv2d_3_weights_array, &conv2d_3_weights_array_intq)

/* Tensor #296 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_40_bias, AI_STATIC,
  296, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_40_bias_array, NULL)

/* Tensor #297 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_40_output, AI_STATIC,
  297, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_40_output_array, &conv2d_40_output_array_intq)

/* Tensor #298 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_40_scratch0, AI_STATIC,
  298, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_40_scratch0_array, NULL)

/* Tensor #299 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_40_weights, AI_STATIC,
  299, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_40_weights_array, &conv2d_40_weights_array_intq)

/* Tensor #300 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_42_bias, AI_STATIC,
  300, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_42_bias_array, NULL)

/* Tensor #301 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_42_output, AI_STATIC,
  301, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_42_output_array, &conv2d_42_output_array_intq)

/* Tensor #302 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_42_scratch0, AI_STATIC,
  302, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_42_scratch0_array, NULL)

/* Tensor #303 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_42_weights, AI_STATIC,
  303, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_42_weights_array, &conv2d_42_weights_array_intq)

/* Tensor #304 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_43_bias, AI_STATIC,
  304, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_43_bias_array, NULL)

/* Tensor #305 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_43_output, AI_STATIC,
  305, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_43_output_array, &conv2d_43_output_array_intq)

/* Tensor #306 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_43_pad_before_output, AI_STATIC,
  306, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_43_pad_before_output_array, &conv2d_43_pad_before_output_array_intq)

/* Tensor #307 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_43_scratch0, AI_STATIC,
  307, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_43_scratch0_array, NULL)

/* Tensor #308 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_43_weights, AI_STATIC,
  308, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_43_weights_array, &conv2d_43_weights_array_intq)

/* Tensor #309 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_44_bias, AI_STATIC,
  309, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_44_bias_array, NULL)

/* Tensor #310 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_44_output, AI_STATIC,
  310, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_44_output_array, &conv2d_44_output_array_intq)

/* Tensor #311 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_44_scratch0, AI_STATIC,
  311, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_44_scratch0_array, NULL)

/* Tensor #312 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_44_weights, AI_STATIC,
  312, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_44_weights_array, &conv2d_44_weights_array_intq)

/* Tensor #313 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_46_bias, AI_STATIC,
  313, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_46_bias_array, NULL)

/* Tensor #314 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_46_output, AI_STATIC,
  314, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_46_output_array, &conv2d_46_output_array_intq)

/* Tensor #315 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_46_scratch0, AI_STATIC,
  315, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_46_scratch0_array, NULL)

/* Tensor #316 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_46_weights, AI_STATIC,
  316, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_46_weights_array, &conv2d_46_weights_array_intq)

/* Tensor #317 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_48_bias, AI_STATIC,
  317, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_48_bias_array, NULL)

/* Tensor #318 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_48_output, AI_STATIC,
  318, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &conv2d_48_output_array, &conv2d_48_output_array_intq)

/* Tensor #319 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_48_scratch0, AI_STATIC,
  319, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_48_scratch0_array, NULL)

/* Tensor #320 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_48_weights, AI_STATIC,
  320, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_48_weights_array, &conv2d_48_weights_array_intq)

/* Tensor #321 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_49_bias, AI_STATIC,
  321, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_49_bias_array, NULL)

/* Tensor #322 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_49_output, AI_STATIC,
  322, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_49_output_array, &conv2d_49_output_array_intq)

/* Tensor #323 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_49_pad_before_output, AI_STATIC,
  323, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 18, 18), AI_STRIDE_INIT(4, 1, 1, 128, 2304),
  1, &conv2d_49_pad_before_output_array, &conv2d_49_pad_before_output_array_intq)

/* Tensor #324 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_49_scratch0, AI_STATIC,
  324, 0x0,
  AI_SHAPE_INIT(4, 1, 5488, 1, 1), AI_STRIDE_INIT(4, 1, 1, 5488, 5488),
  1, &conv2d_49_scratch0_array, NULL)

/* Tensor #325 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_49_weights, AI_STATIC,
  325, 0x1,
  AI_SHAPE_INIT(4, 128, 3, 3, 1), AI_STRIDE_INIT(4, 1, 128, 128, 384),
  1, &conv2d_49_weights_array, &conv2d_49_weights_array_intq)

/* Tensor #326 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_4_bias, AI_STATIC,
  326, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_4_bias_array, NULL)

/* Tensor #327 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_4_output, AI_STATIC,
  327, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 64, 64), AI_STRIDE_INIT(4, 1, 1, 32, 2048),
  1, &conv2d_4_output_array, &conv2d_4_output_array_intq)

/* Tensor #328 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_4_scratch0, AI_STATIC,
  328, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_4_scratch0_array, NULL)

/* Tensor #329 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_4_weights, AI_STATIC,
  329, 0x1,
  AI_SHAPE_INIT(4, 16, 1, 1, 32), AI_STRIDE_INIT(4, 1, 16, 512, 512),
  1, &conv2d_4_weights_array, &conv2d_4_weights_array_intq)

/* Tensor #330 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_50_bias, AI_STATIC,
  330, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 4, 4, 1024, 1024),
  1, &conv2d_50_bias_array, NULL)

/* Tensor #331 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_50_output, AI_STATIC,
  331, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &conv2d_50_output_array, &conv2d_50_output_array_intq)

/* Tensor #332 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_50_scratch0, AI_STATIC,
  332, 0x0,
  AI_SHAPE_INIT(4, 1, 2048, 1, 1), AI_STRIDE_INIT(4, 1, 1, 2048, 2048),
  1, &conv2d_50_scratch0_array, NULL)

/* Tensor #333 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_50_weights, AI_STATIC,
  333, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 256), AI_STRIDE_INIT(4, 1, 128, 32768, 32768),
  1, &conv2d_50_weights_array, &conv2d_50_weights_array_intq)

/* Tensor #334 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_51_bias, AI_STATIC,
  334, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_51_bias_array, NULL)

/* Tensor #335 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_51_output, AI_STATIC,
  335, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_51_output_array, &conv2d_51_output_array_intq)

/* Tensor #336 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_51_scratch0, AI_STATIC,
  336, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_51_scratch0_array, NULL)

/* Tensor #337 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_51_weights, AI_STATIC,
  337, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_51_weights_array, &conv2d_51_weights_array_intq)

/* Tensor #338 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_56_bias, AI_STATIC,
  338, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 4, 4, 1024, 1024),
  1, &conv2d_56_bias_array, NULL)

/* Tensor #339 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_56_output, AI_STATIC,
  339, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &conv2d_56_output_array, &conv2d_56_output_array_intq)

/* Tensor #340 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_56_scratch0, AI_STATIC,
  340, 0x0,
  AI_SHAPE_INIT(4, 1, 2048, 1, 1), AI_STRIDE_INIT(4, 1, 1, 2048, 2048),
  1, &conv2d_56_scratch0_array, NULL)

/* Tensor #341 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_56_weights, AI_STATIC,
  341, 0x1,
  AI_SHAPE_INIT(4, 512, 1, 1, 256), AI_STRIDE_INIT(4, 1, 512, 131072, 131072),
  1, &conv2d_56_weights_array, &conv2d_56_weights_array_intq)

/* Tensor #342 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_57_bias, AI_STATIC,
  342, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_57_bias_array, NULL)

/* Tensor #343 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_57_output, AI_STATIC,
  343, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_57_output_array, &conv2d_57_output_array_intq)

/* Tensor #344 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_57_scratch0, AI_STATIC,
  344, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_57_scratch0_array, NULL)

/* Tensor #345 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_57_weights, AI_STATIC,
  345, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_57_weights_array, &conv2d_57_weights_array_intq)

/* Tensor #346 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_58_bias, AI_STATIC,
  346, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_58_bias_array, NULL)

/* Tensor #347 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_58_output, AI_STATIC,
  347, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_58_output_array, &conv2d_58_output_array_intq)

/* Tensor #348 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_58_scratch0, AI_STATIC,
  348, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_58_scratch0_array, NULL)

/* Tensor #349 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_58_weights, AI_STATIC,
  349, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_58_weights_array, &conv2d_58_weights_array_intq)

/* Tensor #350 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_59_bias, AI_STATIC,
  350, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_59_bias_array, NULL)

/* Tensor #351 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_59_output, AI_STATIC,
  351, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_59_output_array, &conv2d_59_output_array_intq)

/* Tensor #352 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_59_pad_before_output, AI_STATIC,
  352, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 10, 10), AI_STRIDE_INIT(4, 1, 1, 128, 1280),
  1, &conv2d_59_pad_before_output_array, &conv2d_59_pad_before_output_array_intq)

/* Tensor #353 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_59_scratch0, AI_STATIC,
  353, 0x0,
  AI_SHAPE_INIT(4, 1, 5488, 1, 1), AI_STRIDE_INIT(4, 1, 1, 5488, 5488),
  1, &conv2d_59_scratch0_array, NULL)

/* Tensor #354 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_59_weights, AI_STATIC,
  354, 0x1,
  AI_SHAPE_INIT(4, 128, 3, 3, 1), AI_STRIDE_INIT(4, 1, 128, 128, 384),
  1, &conv2d_59_weights_array, &conv2d_59_weights_array_intq)

/* Tensor #355 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_5_bias, AI_STATIC,
  355, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_5_bias_array, NULL)

/* Tensor #356 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_5_output, AI_STATIC,
  356, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_5_output_array, &conv2d_5_output_array_intq)

/* Tensor #357 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_5_scratch0, AI_STATIC,
  357, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 1, 1, 128, 128),
  1, &conv2d_5_scratch0_array, NULL)

/* Tensor #358 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_5_weights, AI_STATIC,
  358, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 16), AI_STRIDE_INIT(4, 1, 32, 512, 512),
  1, &conv2d_5_weights_array, &conv2d_5_weights_array_intq)

/* Tensor #359 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_60_bias, AI_STATIC,
  359, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_60_bias_array, NULL)

/* Tensor #360 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_60_output, AI_STATIC,
  360, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_60_output_array, &conv2d_60_output_array_intq)

/* Tensor #361 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_60_scratch0, AI_STATIC,
  361, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_60_scratch0_array, NULL)

/* Tensor #362 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_60_weights, AI_STATIC,
  362, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_60_weights_array, &conv2d_60_weights_array_intq)

/* Tensor #363 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_61_bias, AI_STATIC,
  363, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_61_bias_array, NULL)

/* Tensor #364 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_61_output, AI_STATIC,
  364, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_61_output_array, &conv2d_61_output_array_intq)

/* Tensor #365 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_61_scratch0, AI_STATIC,
  365, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_61_scratch0_array, NULL)

/* Tensor #366 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_61_weights, AI_STATIC,
  366, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_61_weights_array, &conv2d_61_weights_array_intq)

/* Tensor #367 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_63_bias, AI_STATIC,
  367, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 4, 4, 1024, 1024),
  1, &conv2d_63_bias_array, NULL)

/* Tensor #368 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_63_output, AI_STATIC,
  368, 0x1,
  AI_SHAPE_INIT(4, 1, 256, 8, 8), AI_STRIDE_INIT(4, 1, 1, 256, 2048),
  1, &conv2d_63_output_array, &conv2d_63_output_array_intq)

/* Tensor #369 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_63_scratch0, AI_STATIC,
  369, 0x0,
  AI_SHAPE_INIT(4, 1, 2048, 1, 1), AI_STRIDE_INIT(4, 1, 1, 2048, 2048),
  1, &conv2d_63_scratch0_array, NULL)

/* Tensor #370 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_63_weights, AI_STATIC,
  370, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 256), AI_STRIDE_INIT(4, 1, 256, 65536, 65536),
  1, &conv2d_63_weights_array, &conv2d_63_weights_array_intq)

/* Tensor #371 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_64_bias, AI_STATIC,
  371, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_64_bias_array, NULL)

/* Tensor #372 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_64_output, AI_STATIC,
  372, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &conv2d_64_output_array, &conv2d_64_output_array_intq)

/* Tensor #373 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_64_scratch0, AI_STATIC,
  373, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_64_scratch0_array, NULL)

/* Tensor #374 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_64_weights, AI_STATIC,
  374, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 128), AI_STRIDE_INIT(4, 1, 256, 32768, 32768),
  1, &conv2d_64_weights_array, &conv2d_64_weights_array_intq)

/* Tensor #375 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_67_bias, AI_STATIC,
  375, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_67_bias_array, NULL)

/* Tensor #376 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_67_output, AI_STATIC,
  376, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_67_output_array, &conv2d_67_output_array_intq)

/* Tensor #377 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_67_scratch0, AI_STATIC,
  377, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_67_scratch0_array, NULL)

/* Tensor #378 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_67_weights, AI_STATIC,
  378, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 64), AI_STRIDE_INIT(4, 1, 256, 16384, 16384),
  1, &conv2d_67_weights_array, &conv2d_67_weights_array_intq)

/* Tensor #379 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_68_bias, AI_STATIC,
  379, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_68_bias_array, NULL)

/* Tensor #380 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_68_output, AI_STATIC,
  380, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_68_output_array, &conv2d_68_output_array_intq)

/* Tensor #381 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_68_scratch0, AI_STATIC,
  381, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_68_scratch0_array, NULL)

/* Tensor #382 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_68_weights, AI_STATIC,
  382, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_68_weights_array, &conv2d_68_weights_array_intq)

/* Tensor #383 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_69_bias, AI_STATIC,
  383, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_69_bias_array, NULL)

/* Tensor #384 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_69_output, AI_STATIC,
  384, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_69_output_array, &conv2d_69_output_array_intq)

/* Tensor #385 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_69_pad_before_output, AI_STATIC,
  385, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 18, 18), AI_STRIDE_INIT(4, 1, 1, 64, 1152),
  1, &conv2d_69_pad_before_output_array, &conv2d_69_pad_before_output_array_intq)

/* Tensor #386 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_69_scratch0, AI_STATIC,
  386, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_69_scratch0_array, NULL)

/* Tensor #387 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_69_weights, AI_STATIC,
  387, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_69_weights_array, &conv2d_69_weights_array_intq)

/* Tensor #388 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_6_bias, AI_STATIC,
  388, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_6_bias_array, NULL)

/* Tensor #389 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_6_output, AI_STATIC,
  389, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_6_output_array, &conv2d_6_output_array_intq)

/* Tensor #390 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_6_scratch0, AI_STATIC,
  390, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 1, 1, 128, 128),
  1, &conv2d_6_scratch0_array, NULL)

/* Tensor #391 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_6_weights, AI_STATIC,
  391, 0x1,
  AI_SHAPE_INIT(4, 16, 1, 1, 16), AI_STRIDE_INIT(4, 1, 16, 256, 256),
  1, &conv2d_6_weights_array, &conv2d_6_weights_array_intq)

/* Tensor #392 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_70_bias, AI_STATIC,
  392, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_70_bias_array, NULL)

/* Tensor #393 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_70_output, AI_STATIC,
  393, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_70_output_array, &conv2d_70_output_array_intq)

/* Tensor #394 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_70_scratch0, AI_STATIC,
  394, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_70_scratch0_array, NULL)

/* Tensor #395 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_70_weights, AI_STATIC,
  395, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_70_weights_array, &conv2d_70_weights_array_intq)

/* Tensor #396 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_71_bias, AI_STATIC,
  396, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_71_bias_array, NULL)

/* Tensor #397 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_71_output, AI_STATIC,
  397, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_71_output_array, &conv2d_71_output_array_intq)

/* Tensor #398 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_71_scratch0, AI_STATIC,
  398, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_71_scratch0_array, NULL)

/* Tensor #399 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_71_weights, AI_STATIC,
  399, 0x1,
  AI_SHAPE_INIT(4, 256, 1, 1, 64), AI_STRIDE_INIT(4, 1, 256, 16384, 16384),
  1, &conv2d_71_weights_array, &conv2d_71_weights_array_intq)

/* Tensor #400 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_73_bias, AI_STATIC,
  400, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 4, 4, 512, 512),
  1, &conv2d_73_bias_array, NULL)

/* Tensor #401 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_73_output, AI_STATIC,
  401, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &conv2d_73_output_array, &conv2d_73_output_array_intq)

/* Tensor #402 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_73_scratch0, AI_STATIC,
  402, 0x0,
  AI_SHAPE_INIT(4, 1, 1024, 1, 1), AI_STRIDE_INIT(4, 1, 1, 1024, 1024),
  1, &conv2d_73_scratch0_array, NULL)

/* Tensor #403 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_73_weights, AI_STATIC,
  403, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 128), AI_STRIDE_INIT(4, 1, 128, 16384, 16384),
  1, &conv2d_73_weights_array, &conv2d_73_weights_array_intq)

/* Tensor #404 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_74_bias, AI_STATIC,
  404, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_74_bias_array, NULL)

/* Tensor #405 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_74_output, AI_STATIC,
  405, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_74_output_array, &conv2d_74_output_array_intq)

/* Tensor #406 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_74_scratch0, AI_STATIC,
  406, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_74_scratch0_array, NULL)

/* Tensor #407 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_74_weights, AI_STATIC,
  407, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 64), AI_STRIDE_INIT(4, 1, 128, 8192, 8192),
  1, &conv2d_74_weights_array, &conv2d_74_weights_array_intq)

/* Tensor #408 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_77_bias, AI_STATIC,
  408, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_77_bias_array, NULL)

/* Tensor #409 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_77_output, AI_STATIC,
  409, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_77_output_array, &conv2d_77_output_array_intq)

/* Tensor #410 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_77_scratch0, AI_STATIC,
  410, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_77_scratch0_array, NULL)

/* Tensor #411 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_77_weights, AI_STATIC,
  411, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 32), AI_STRIDE_INIT(4, 1, 128, 4096, 4096),
  1, &conv2d_77_weights_array, &conv2d_77_weights_array_intq)

/* Tensor #412 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_78_bias, AI_STATIC,
  412, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_78_bias_array, NULL)

/* Tensor #413 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_78_output, AI_STATIC,
  413, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_78_output_array, &conv2d_78_output_array_intq)

/* Tensor #414 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_78_scratch0, AI_STATIC,
  414, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_78_scratch0_array, NULL)

/* Tensor #415 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_78_weights, AI_STATIC,
  415, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_78_weights_array, &conv2d_78_weights_array_intq)

/* Tensor #416 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_79_bias, AI_STATIC,
  416, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_79_bias_array, NULL)

/* Tensor #417 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_79_output, AI_STATIC,
  417, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_79_output_array, &conv2d_79_output_array_intq)

/* Tensor #418 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_79_pad_before_output, AI_STATIC,
  418, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 34, 34), AI_STRIDE_INIT(4, 1, 1, 32, 1088),
  1, &conv2d_79_pad_before_output_array, &conv2d_79_pad_before_output_array_intq)

/* Tensor #419 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_79_scratch0, AI_STATIC,
  419, 0x0,
  AI_SHAPE_INIT(4, 1, 4720, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4720, 4720),
  1, &conv2d_79_scratch0_array, NULL)

/* Tensor #420 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_79_weights, AI_STATIC,
  420, 0x1,
  AI_SHAPE_INIT(4, 32, 3, 3, 1), AI_STRIDE_INIT(4, 1, 32, 32, 96),
  1, &conv2d_79_weights_array, &conv2d_79_weights_array_intq)

/* Tensor #421 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_7_bias, AI_STATIC,
  421, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_7_bias_array, NULL)

/* Tensor #422 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_7_output, AI_STATIC,
  422, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_7_output_array, &conv2d_7_output_array_intq)

/* Tensor #423 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_7_pad_before_output, AI_STATIC,
  423, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 66, 66), AI_STRIDE_INIT(4, 1, 1, 16, 1056),
  1, &conv2d_7_pad_before_output_array, &conv2d_7_pad_before_output_array_intq)

/* Tensor #424 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_7_scratch0, AI_STATIC,
  424, 0x0,
  AI_SHAPE_INIT(4, 1, 4592, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4592, 4592),
  1, &conv2d_7_scratch0_array, NULL)

/* Tensor #425 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_7_weights, AI_STATIC,
  425, 0x1,
  AI_SHAPE_INIT(4, 16, 3, 3, 1), AI_STRIDE_INIT(4, 1, 16, 16, 48),
  1, &conv2d_7_weights_array, &conv2d_7_weights_array_intq)

/* Tensor #426 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_80_bias, AI_STATIC,
  426, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_80_bias_array, NULL)

/* Tensor #427 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_80_output, AI_STATIC,
  427, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_80_output_array, &conv2d_80_output_array_intq)

/* Tensor #428 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_80_scratch0, AI_STATIC,
  428, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_80_scratch0_array, NULL)

/* Tensor #429 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_80_weights, AI_STATIC,
  429, 0x1,
  AI_SHAPE_INIT(4, 32, 1, 1, 32), AI_STRIDE_INIT(4, 1, 32, 1024, 1024),
  1, &conv2d_80_weights_array, &conv2d_80_weights_array_intq)

/* Tensor #430 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_81_bias, AI_STATIC,
  430, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 4, 4, 128, 128),
  1, &conv2d_81_bias_array, NULL)

/* Tensor #431 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_81_output, AI_STATIC,
  431, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &conv2d_81_output_array, &conv2d_81_output_array_intq)

/* Tensor #432 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_81_scratch0, AI_STATIC,
  432, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_81_scratch0_array, NULL)

/* Tensor #433 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_81_weights, AI_STATIC,
  433, 0x1,
  AI_SHAPE_INIT(4, 128, 1, 1, 32), AI_STRIDE_INIT(4, 1, 128, 4096, 4096),
  1, &conv2d_81_weights_array, &conv2d_81_weights_array_intq)

/* Tensor #434 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_83_bias, AI_STATIC,
  434, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_83_bias_array, NULL)

/* Tensor #435 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_83_output, AI_STATIC,
  435, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_83_output_array, &conv2d_83_output_array_intq)

/* Tensor #436 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_83_scratch0, AI_STATIC,
  436, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_83_scratch0_array, NULL)

/* Tensor #437 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_83_weights, AI_STATIC,
  437, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_83_weights_array, &conv2d_83_weights_array_intq)

/* Tensor #438 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_84_bias, AI_STATIC,
  438, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_84_bias_array, NULL)

/* Tensor #439 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_84_output, AI_STATIC,
  439, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_84_output_array, &conv2d_84_output_array_intq)

/* Tensor #440 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_84_scratch0, AI_STATIC,
  440, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_84_scratch0_array, NULL)

/* Tensor #441 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_84_weights, AI_STATIC,
  441, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_84_weights_array, &conv2d_84_weights_array_intq)

/* Tensor #442 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_85_bias, AI_STATIC,
  442, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_85_bias_array, NULL)

/* Tensor #443 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_85_output, AI_STATIC,
  443, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_85_output_array, &conv2d_85_output_array_intq)

/* Tensor #444 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_85_pad_before_output, AI_STATIC,
  444, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_85_pad_before_output_array, &conv2d_85_pad_before_output_array_intq)

/* Tensor #445 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_85_scratch0, AI_STATIC,
  445, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_85_scratch0_array, NULL)

/* Tensor #446 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_85_weights, AI_STATIC,
  446, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_85_weights_array, &conv2d_85_weights_array_intq)

/* Tensor #447 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_86_bias, AI_STATIC,
  447, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_86_bias_array, NULL)

/* Tensor #448 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_86_output, AI_STATIC,
  448, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_86_output_array, &conv2d_86_output_array_intq)

/* Tensor #449 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_86_scratch0, AI_STATIC,
  449, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_86_scratch0_array, NULL)

/* Tensor #450 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_86_weights, AI_STATIC,
  450, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_86_weights_array, &conv2d_86_weights_array_intq)

/* Tensor #451 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_87_bias, AI_STATIC,
  451, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_87_bias_array, NULL)

/* Tensor #452 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_87_output, AI_STATIC,
  452, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_87_output_array, &conv2d_87_output_array_intq)

/* Tensor #453 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_87_pad_before_output, AI_STATIC,
  453, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_87_pad_before_output_array, &conv2d_87_pad_before_output_array_intq)

/* Tensor #454 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_87_scratch0, AI_STATIC,
  454, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_87_scratch0_array, NULL)

/* Tensor #455 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_87_weights, AI_STATIC,
  455, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_87_weights_array, &conv2d_87_weights_array_intq)

/* Tensor #456 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_88_bias, AI_STATIC,
  456, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_88_bias_array, NULL)

/* Tensor #457 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_88_output, AI_STATIC,
  457, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_88_output_array, &conv2d_88_output_array_intq)

/* Tensor #458 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_88_scratch0, AI_STATIC,
  458, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_88_scratch0_array, NULL)

/* Tensor #459 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_88_weights, AI_STATIC,
  459, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_88_weights_array, &conv2d_88_weights_array_intq)

/* Tensor #460 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_89_bias, AI_STATIC,
  460, 0x0,
  AI_SHAPE_INIT(4, 1, 2, 1, 1), AI_STRIDE_INIT(4, 4, 4, 8, 8),
  1, &conv2d_89_bias_array, NULL)

/* Tensor #461 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_89_output, AI_STATIC,
  461, 0x1,
  AI_SHAPE_INIT(4, 1, 2, 32, 32), AI_STRIDE_INIT(4, 1, 1, 2, 64),
  1, &conv2d_89_output_array, &conv2d_89_output_array_intq)

/* Tensor #462 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_89_scratch0, AI_STATIC,
  462, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 1, 1, 16, 16),
  1, &conv2d_89_scratch0_array, NULL)

/* Tensor #463 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_89_weights, AI_STATIC,
  463, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 2), AI_STRIDE_INIT(4, 1, 64, 128, 128),
  1, &conv2d_89_weights_array, &conv2d_89_weights_array_intq)

/* Tensor #464 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_8_bias, AI_STATIC,
  464, 0x0,
  AI_SHAPE_INIT(4, 1, 16, 1, 1), AI_STRIDE_INIT(4, 4, 4, 64, 64),
  1, &conv2d_8_bias_array, NULL)

/* Tensor #465 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_8_output, AI_STATIC,
  465, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &conv2d_8_output_array, &conv2d_8_output_array_intq)

/* Tensor #466 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_8_scratch0, AI_STATIC,
  466, 0x0,
  AI_SHAPE_INIT(4, 1, 128, 1, 1), AI_STRIDE_INIT(4, 1, 1, 128, 128),
  1, &conv2d_8_scratch0_array, NULL)

/* Tensor #467 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_8_weights, AI_STATIC,
  467, 0x1,
  AI_SHAPE_INIT(4, 16, 1, 1, 16), AI_STRIDE_INIT(4, 1, 16, 256, 256),
  1, &conv2d_8_weights_array, &conv2d_8_weights_array_intq)

/* Tensor #468 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_90_bias, AI_STATIC,
  468, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_90_bias_array, NULL)

/* Tensor #469 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_90_output, AI_STATIC,
  469, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_90_output_array, &conv2d_90_output_array_intq)

/* Tensor #470 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_90_pad_before_output, AI_STATIC,
  470, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_90_pad_before_output_array, &conv2d_90_pad_before_output_array_intq)

/* Tensor #471 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_90_scratch0, AI_STATIC,
  471, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_90_scratch0_array, NULL)

/* Tensor #472 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_90_weights, AI_STATIC,
  472, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_90_weights_array, &conv2d_90_weights_array_intq)

/* Tensor #473 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_91_bias, AI_STATIC,
  473, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_91_bias_array, NULL)

/* Tensor #474 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_91_output, AI_STATIC,
  474, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_91_output_array, &conv2d_91_output_array_intq)

/* Tensor #475 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_91_scratch0, AI_STATIC,
  475, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_91_scratch0_array, NULL)

/* Tensor #476 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_91_weights, AI_STATIC,
  476, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_91_weights_array, &conv2d_91_weights_array_intq)

/* Tensor #477 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_92_bias, AI_STATIC,
  477, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_92_bias_array, NULL)

/* Tensor #478 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_92_output, AI_STATIC,
  478, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_92_output_array, &conv2d_92_output_array_intq)

/* Tensor #479 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_92_pad_before_output, AI_STATIC,
  479, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_92_pad_before_output_array, &conv2d_92_pad_before_output_array_intq)

/* Tensor #480 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_92_scratch0, AI_STATIC,
  480, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_92_scratch0_array, NULL)

/* Tensor #481 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_92_weights, AI_STATIC,
  481, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_92_weights_array, &conv2d_92_weights_array_intq)

/* Tensor #482 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_93_bias, AI_STATIC,
  482, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_93_bias_array, NULL)

/* Tensor #483 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_93_output, AI_STATIC,
  483, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &conv2d_93_output_array, &conv2d_93_output_array_intq)

/* Tensor #484 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_93_scratch0, AI_STATIC,
  484, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_93_scratch0_array, NULL)

/* Tensor #485 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_93_weights, AI_STATIC,
  485, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_93_weights_array, &conv2d_93_weights_array_intq)

/* Tensor #486 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_94_bias, AI_STATIC,
  486, 0x0,
  AI_SHAPE_INIT(4, 1, 1, 1, 1), AI_STRIDE_INIT(4, 4, 4, 4, 4),
  1, &conv2d_94_bias_array, NULL)

/* Tensor #487 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_94_output, AI_STATIC,
  487, 0x1,
  AI_SHAPE_INIT(4, 1, 1, 32, 32), AI_STRIDE_INIT(4, 1, 1, 1, 32),
  1, &conv2d_94_output_array, &conv2d_94_output_array_intq)

/* Tensor #488 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_94_scratch0, AI_STATIC,
  488, 0x0,
  AI_SHAPE_INIT(4, 1, 256, 1, 1), AI_STRIDE_INIT(4, 1, 1, 256, 256),
  1, &conv2d_94_scratch0_array, NULL)

/* Tensor #489 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_94_weights, AI_STATIC,
  489, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 1), AI_STRIDE_INIT(4, 1, 64, 64, 64),
  1, &conv2d_94_weights_array, &conv2d_94_weights_array_intq)

/* Tensor #490 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_95_bias, AI_STATIC,
  490, 0x0,
  AI_SHAPE_INIT(4, 1, 4, 1, 1), AI_STRIDE_INIT(4, 4, 4, 16, 16),
  1, &conv2d_95_bias_array, NULL)

/* Tensor #491 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_95_output, AI_STATIC,
  491, 0x1,
  AI_SHAPE_INIT(4, 1, 4, 32, 32), AI_STRIDE_INIT(4, 1, 1, 4, 128),
  1, &conv2d_95_output_array, &conv2d_95_output_array_intq)

/* Tensor #492 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_95_scratch0, AI_STATIC,
  492, 0x0,
  AI_SHAPE_INIT(4, 1, 32, 1, 1), AI_STRIDE_INIT(4, 1, 1, 32, 32),
  1, &conv2d_95_scratch0_array, NULL)

/* Tensor #493 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_95_weights, AI_STATIC,
  493, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 4), AI_STRIDE_INIT(4, 1, 64, 256, 256),
  1, &conv2d_95_weights_array, &conv2d_95_weights_array_intq)

/* Tensor #494 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_98_bias, AI_STATIC,
  494, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_98_bias_array, NULL)

/* Tensor #495 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_98_output, AI_STATIC,
  495, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_98_output_array, &conv2d_98_output_array_intq)

/* Tensor #496 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_98_pad_before_output, AI_STATIC,
  496, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 34, 34), AI_STRIDE_INIT(4, 1, 1, 64, 2176),
  1, &conv2d_98_pad_before_output_array, &conv2d_98_pad_before_output_array_intq)

/* Tensor #497 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_98_scratch0, AI_STATIC,
  497, 0x0,
  AI_SHAPE_INIT(4, 1, 4976, 1, 1), AI_STRIDE_INIT(4, 1, 1, 4976, 4976),
  1, &conv2d_98_scratch0_array, NULL)

/* Tensor #498 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_98_weights, AI_STATIC,
  498, 0x1,
  AI_SHAPE_INIT(4, 64, 3, 3, 1), AI_STRIDE_INIT(4, 1, 64, 64, 192),
  1, &conv2d_98_weights_array, &conv2d_98_weights_array_intq)

/* Tensor #499 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_99_bias, AI_STATIC,
  499, 0x0,
  AI_SHAPE_INIT(4, 1, 64, 1, 1), AI_STRIDE_INIT(4, 4, 4, 256, 256),
  1, &conv2d_99_bias_array, NULL)

/* Tensor #500 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_99_output, AI_STATIC,
  500, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &conv2d_99_output_array, &conv2d_99_output_array_intq)

/* Tensor #501 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_99_scratch0, AI_STATIC,
  501, 0x0,
  AI_SHAPE_INIT(4, 1, 512, 1, 1), AI_STRIDE_INIT(4, 1, 1, 512, 512),
  1, &conv2d_99_scratch0_array, NULL)

/* Tensor #502 */
AI_TENSOR_OBJ_DECLARE(
  conv2d_99_weights, AI_STATIC,
  502, 0x1,
  AI_SHAPE_INIT(4, 64, 1, 1, 64), AI_STRIDE_INIT(4, 1, 64, 4096, 4096),
  1, &conv2d_99_weights_array, &conv2d_99_weights_array_intq)

/* Tensor #503 */
AI_TENSOR_OBJ_DECLARE(
  conversion_0_output, AI_STATIC,
  503, 0x1,
  AI_SHAPE_INIT(4, 1, 3, 256, 256), AI_STRIDE_INIT(4, 1, 1, 3, 768),
  1, &conversion_0_output_array, &conversion_0_output_array_intq)

/* Tensor #504 */
AI_TENSOR_OBJ_DECLARE(
  conversion_121_output, AI_STATIC,
  504, 0x0,
  AI_SHAPE_INIT(4, 1, 7, 16, 16), AI_STRIDE_INIT(4, 4, 4, 28, 448),
  1, &conversion_121_output_array, NULL)

/* Tensor #505 */
AI_TENSOR_OBJ_DECLARE(
  conversion_145_output, AI_STATIC,
  505, 0x0,
  AI_SHAPE_INIT(4, 1, 7, 8, 8), AI_STRIDE_INIT(4, 4, 4, 28, 224),
  1, &conversion_145_output_array, NULL)

/* Tensor #506 */
AI_TENSOR_OBJ_DECLARE(
  conversion_97_output, AI_STATIC,
  506, 0x0,
  AI_SHAPE_INIT(4, 1, 7, 32, 32), AI_STRIDE_INIT(4, 4, 4, 28, 896),
  1, &conversion_97_output_array, NULL)

/* Tensor #507 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_19_output, AI_STATIC,
  507, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &eltwise_19_output_array, &eltwise_19_output_array_intq)

/* Tensor #508 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_23_output, AI_STATIC,
  508, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &eltwise_23_output_array, &eltwise_23_output_array_intq)

/* Tensor #509 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_27_output, AI_STATIC,
  509, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &eltwise_27_output_array, &eltwise_27_output_array_intq)

/* Tensor #510 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_37_output, AI_STATIC,
  510, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &eltwise_37_output_array, &eltwise_37_output_array_intq)

/* Tensor #511 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_41_output, AI_STATIC,
  511, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &eltwise_41_output_array, &eltwise_41_output_array_intq)

/* Tensor #512 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_45_output, AI_STATIC,
  512, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &eltwise_45_output_array, &eltwise_45_output_array_intq)

/* Tensor #513 */
AI_TENSOR_OBJ_DECLARE(
  eltwise_9_output, AI_STATIC,
  513, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &eltwise_9_output_array, &eltwise_9_output_array_intq)

/* Tensor #514 */
AI_TENSOR_OBJ_DECLARE(
  nl_10_nl_output, AI_STATIC,
  514, 0x1,
  AI_SHAPE_INIT(4, 1, 16, 64, 64), AI_STRIDE_INIT(4, 1, 1, 16, 1024),
  1, &nl_10_nl_output_array, &nl_10_nl_output_array_intq)

/* Tensor #515 */
AI_TENSOR_OBJ_DECLARE(
  nl_28_nl_output, AI_STATIC,
  515, 0x1,
  AI_SHAPE_INIT(4, 1, 32, 32, 32), AI_STRIDE_INIT(4, 1, 1, 32, 1024),
  1, &nl_28_nl_output_array, &nl_28_nl_output_array_intq)

/* Tensor #516 */
AI_TENSOR_OBJ_DECLARE(
  nl_46_nl_output, AI_STATIC,
  516, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 16, 16), AI_STRIDE_INIT(4, 1, 1, 64, 1024),
  1, &nl_46_nl_output_array, &nl_46_nl_output_array_intq)

/* Tensor #517 */
AI_TENSOR_OBJ_DECLARE(
  pool_52_output, AI_STATIC,
  517, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &pool_52_output_array, &pool_52_output_array_intq)

/* Tensor #518 */
AI_TENSOR_OBJ_DECLARE(
  pool_53_output, AI_STATIC,
  518, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &pool_53_output_array, &pool_53_output_array_intq)

/* Tensor #519 */
AI_TENSOR_OBJ_DECLARE(
  pool_54_output, AI_STATIC,
  519, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 8, 8), AI_STRIDE_INIT(4, 1, 1, 128, 1024),
  1, &pool_54_output_array, &pool_54_output_array_intq)

/* Tensor #520 */
AI_TENSOR_OBJ_DECLARE(
  resize_65_output, AI_STATIC,
  520, 0x1,
  AI_SHAPE_INIT(4, 1, 128, 16, 16), AI_STRIDE_INIT(4, 1, 1, 128, 2048),
  1, &resize_65_output_array, &resize_65_output_array_intq)

/* Tensor #521 */
AI_TENSOR_OBJ_DECLARE(
  resize_75_output, AI_STATIC,
  521, 0x1,
  AI_SHAPE_INIT(4, 1, 64, 32, 32), AI_STRIDE_INIT(4, 1, 1, 64, 2048),
  1, &resize_75_output_array, &resize_75_output_array_intq)

/* Tensor #522 */
AI_TENSOR_OBJ_DECLARE(
  serving_default_input_10_output, AI_STATIC,
  522, 0x1,
  AI_SHAPE_INIT(4, 1, 3, 256, 256), AI_STRIDE_INIT(4, 1, 1, 3, 768),
  1, &serving_default_input_10_output_array, &serving_default_input_10_output_array_intq)



/**  Layer declarations section  **********************************************/


AI_TENSOR_CHAIN_OBJ_DECLARE(
  conversion_97_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_96_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conversion_97_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conversion_97_layer, 97,
  NL_TYPE, 0x0, NULL,
  nl, node_convert,
  &conversion_97_chain,
  NULL, &conversion_97_layer, AI_STATIC, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_96_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_95_output, &conv2d_94_output, &conv2d_89_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_96_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_96_layer, 96,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_96_chain,
  NULL, &conversion_97_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_94_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_93_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_94_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_94_weights, &conv2d_94_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_94_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_94_layer, 94,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_conv2d_integer_SSSA,
  &conv2d_94_chain,
  NULL, &concat_96_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_95_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_93_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_95_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_95_weights, &conv2d_95_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_95_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_95_layer, 95,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_95_chain,
  NULL, &conv2d_94_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_93_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_92_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_93_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_93_weights, &conv2d_93_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_93_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_93_layer, 93,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_93_chain,
  NULL, &conv2d_95_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_92_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_92_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_92_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_92_weights, &conv2d_92_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_92_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_92_layer, 92,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_92_chain,
  NULL, &conv2d_93_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_92_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_92_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_92_pad_before_value_data, conv2d_92_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_92_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_91_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_92_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_92_pad_before_layer, 92,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_92_pad_before_chain,
  NULL, &conv2d_92_layer, AI_STATIC, 
  .value = &conv2d_92_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_91_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_90_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_91_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_91_weights, &conv2d_91_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_91_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_91_layer, 91,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_91_chain,
  NULL, &conv2d_92_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_90_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_90_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_90_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_90_weights, &conv2d_90_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_90_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_90_layer, 90,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_90_chain,
  NULL, &conv2d_91_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_90_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_90_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_90_pad_before_value_data, conv2d_90_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_90_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_84_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_90_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_90_pad_before_layer, 90,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_90_pad_before_chain,
  NULL, &conv2d_90_layer, AI_STATIC, 
  .value = &conv2d_90_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_89_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_88_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_89_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_89_weights, &conv2d_89_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_89_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_89_layer, 89,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_89_chain,
  NULL, &conv2d_90_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_88_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_87_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_88_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_88_weights, &conv2d_88_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_88_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_88_layer, 88,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_88_chain,
  NULL, &conv2d_89_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_87_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_87_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_87_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_87_weights, &conv2d_87_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_87_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_87_layer, 87,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_87_chain,
  NULL, &conv2d_88_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_87_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_87_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_87_pad_before_value_data, conv2d_87_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_87_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_86_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_87_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_87_pad_before_layer, 87,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_87_pad_before_chain,
  NULL, &conv2d_87_layer, AI_STATIC, 
  .value = &conv2d_87_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_86_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_85_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_86_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_86_weights, &conv2d_86_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_86_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_86_layer, 86,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_86_chain,
  NULL, &conv2d_87_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_85_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_85_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_85_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_85_weights, &conv2d_85_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_85_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_85_layer, 85,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_85_chain,
  NULL, &conv2d_86_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_85_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_85_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_85_pad_before_value_data, conv2d_85_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_85_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_84_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_85_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_85_pad_before_layer, 85,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_85_pad_before_chain,
  NULL, &conv2d_85_layer, AI_STATIC, 
  .value = &conv2d_85_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_84_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_83_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_84_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_84_weights, &conv2d_84_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_84_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_84_layer, 84,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_84_chain,
  NULL, &conv2d_85_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conversion_121_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_120_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conversion_121_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conversion_121_layer, 121,
  NL_TYPE, 0x0, NULL,
  nl, node_convert,
  &conversion_121_chain,
  NULL, &conv2d_84_layer, AI_STATIC, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_120_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_119_output, &conv2d_118_output, &conv2d_113_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_120_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_120_layer, 120,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_120_chain,
  NULL, &conversion_121_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_118_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_117_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_118_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_118_weights, &conv2d_118_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_118_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_118_layer, 118,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_conv2d_integer_SSSA,
  &conv2d_118_chain,
  NULL, &concat_120_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_119_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_117_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_119_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_119_weights, &conv2d_119_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_119_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_119_layer, 119,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_119_chain,
  NULL, &conv2d_118_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_117_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_116_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_117_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_117_weights, &conv2d_117_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_117_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_117_layer, 117,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_117_chain,
  NULL, &conv2d_119_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_116_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_116_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_116_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_116_weights, &conv2d_116_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_116_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_116_layer, 116,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_116_chain,
  NULL, &conv2d_117_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_116_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_116_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_116_pad_before_value_data, conv2d_116_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_116_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_115_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_116_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_116_pad_before_layer, 116,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_116_pad_before_chain,
  NULL, &conv2d_116_layer, AI_STATIC, 
  .value = &conv2d_116_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_115_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_114_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_115_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_115_weights, &conv2d_115_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_115_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_115_layer, 115,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_115_chain,
  NULL, &conv2d_116_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_114_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_114_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_114_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_114_weights, &conv2d_114_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_114_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_114_layer, 114,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_114_chain,
  NULL, &conv2d_115_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_114_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_114_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_114_pad_before_value_data, conv2d_114_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_114_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_108_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_114_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_114_pad_before_layer, 114,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_114_pad_before_chain,
  NULL, &conv2d_114_layer, AI_STATIC, 
  .value = &conv2d_114_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_113_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_112_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_113_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_113_weights, &conv2d_113_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_113_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_113_layer, 113,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_113_chain,
  NULL, &conv2d_114_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_112_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_111_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_112_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_112_weights, &conv2d_112_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_112_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_112_layer, 112,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_112_chain,
  NULL, &conv2d_113_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_111_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_111_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_111_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_111_weights, &conv2d_111_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_111_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_111_layer, 111,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_111_chain,
  NULL, &conv2d_112_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_111_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_111_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_111_pad_before_value_data, conv2d_111_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_111_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_110_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_111_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_111_pad_before_layer, 111,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_111_pad_before_chain,
  NULL, &conv2d_111_layer, AI_STATIC, 
  .value = &conv2d_111_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_110_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_109_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_110_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_110_weights, &conv2d_110_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_110_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_110_layer, 110,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_110_chain,
  NULL, &conv2d_111_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_109_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_109_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_109_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_109_weights, &conv2d_109_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_109_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_109_layer, 109,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_109_chain,
  NULL, &conv2d_110_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_109_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_109_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_109_pad_before_value_data, conv2d_109_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_109_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_108_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_109_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_109_pad_before_layer, 109,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_109_pad_before_chain,
  NULL, &conv2d_109_layer, AI_STATIC, 
  .value = &conv2d_109_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_108_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_107_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_108_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_108_weights, &conv2d_108_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_108_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_108_layer, 108,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_108_chain,
  NULL, &conv2d_109_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conversion_145_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_144_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conversion_145_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conversion_145_layer, 145,
  NL_TYPE, 0x0, NULL,
  nl, node_convert,
  &conversion_145_chain,
  NULL, &conv2d_108_layer, AI_STATIC, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_144_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_143_output, &conv2d_142_output, &conv2d_137_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_144_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_144_layer, 144,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_144_chain,
  NULL, &conversion_145_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_142_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_141_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_142_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_142_weights, &conv2d_142_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_142_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_142_layer, 142,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_conv2d_integer_SSSA,
  &conv2d_142_chain,
  NULL, &concat_144_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_143_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_141_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_143_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_143_weights, &conv2d_143_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_143_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_143_layer, 143,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_143_chain,
  NULL, &conv2d_142_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_141_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_140_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_141_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_141_weights, &conv2d_141_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_141_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_141_layer, 141,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_141_chain,
  NULL, &conv2d_143_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_140_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_140_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_140_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_140_weights, &conv2d_140_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_140_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_140_layer, 140,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_140_chain,
  NULL, &conv2d_141_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_140_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_140_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_140_pad_before_value_data, conv2d_140_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_140_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_139_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_140_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_140_pad_before_layer, 140,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_140_pad_before_chain,
  NULL, &conv2d_140_layer, AI_STATIC, 
  .value = &conv2d_140_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_139_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_138_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_139_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_139_weights, &conv2d_139_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_139_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_139_layer, 139,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_139_chain,
  NULL, &conv2d_140_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_138_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_138_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_138_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_138_weights, &conv2d_138_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_138_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_138_layer, 138,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_138_chain,
  NULL, &conv2d_139_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_138_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_138_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_138_pad_before_value_data, conv2d_138_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_138_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_132_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_138_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_138_pad_before_layer, 138,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_138_pad_before_chain,
  NULL, &conv2d_138_layer, AI_STATIC, 
  .value = &conv2d_138_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_137_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_136_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_137_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_137_weights, &conv2d_137_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_137_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_137_layer, 137,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_137_chain,
  NULL, &conv2d_138_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_136_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_135_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_136_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_136_weights, &conv2d_136_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_136_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_136_layer, 136,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_136_chain,
  NULL, &conv2d_137_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_135_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_135_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_135_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_135_weights, &conv2d_135_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_135_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_135_layer, 135,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_135_chain,
  NULL, &conv2d_136_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_135_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_135_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_135_pad_before_value_data, conv2d_135_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_135_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_134_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_135_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_135_pad_before_layer, 135,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_135_pad_before_chain,
  NULL, &conv2d_135_layer, AI_STATIC, 
  .value = &conv2d_135_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_134_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_133_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_134_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_134_weights, &conv2d_134_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_134_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_134_layer, 134,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_134_chain,
  NULL, &conv2d_135_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_133_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_133_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_133_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_133_weights, &conv2d_133_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_133_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_133_layer, 133,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_133_chain,
  NULL, &conv2d_134_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_133_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_133_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_133_pad_before_value_data, conv2d_133_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_133_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_132_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_133_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_133_pad_before_layer, 133,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_133_pad_before_chain,
  NULL, &conv2d_133_layer, AI_STATIC, 
  .value = &conv2d_133_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_132_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_131_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_132_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_132_weights, &conv2d_132_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_132_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_132_layer, 132,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_132_chain,
  NULL, &conv2d_133_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_131_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_130_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_131_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_131_weights, &conv2d_131_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_131_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_131_layer, 131,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_131_chain,
  NULL, &conv2d_132_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_130_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_128_output, &conv2d_129_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_130_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_130_layer, 130,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_130_chain,
  NULL, &conv2d_131_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_128_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_127_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_128_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_128_weights, &conv2d_128_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_128_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_128_layer, 128,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_128_chain,
  NULL, &concat_130_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_127_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_127_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_127_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_127_weights, &conv2d_127_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_127_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_127_layer, 127,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_127_chain,
  NULL, &conv2d_128_layer, AI_STATIC, 
  .groups = 128, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_127_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_127_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_127_pad_before_value_data, conv2d_127_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_127_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_126_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_127_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_127_pad_before_layer, 127,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_127_pad_before_chain,
  NULL, &conv2d_127_layer, AI_STATIC, 
  .value = &conv2d_127_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_126_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_125_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_126_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_126_weights, &conv2d_126_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_126_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_126_layer, 126,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_126_chain,
  NULL, &conv2d_127_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_125_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_124_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_125_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_125_weights, &conv2d_125_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_125_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_125_layer, 125,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_125_chain,
  NULL, &conv2d_126_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_129_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_124_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_129_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_129_weights, &conv2d_129_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_129_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_129_layer, 129,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_129_chain,
  NULL, &conv2d_125_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_124_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_123_output, &conv2d_64_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_124_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_124_layer, 124,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_124_chain,
  NULL, &conv2d_129_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_123_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_122_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_123_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_123_weights, &conv2d_123_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_123_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_123_layer, 123,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_123_chain,
  NULL, &concat_124_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_122_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_122_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_122_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_122_weights, &conv2d_122_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_122_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_122_layer, 122,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_122_chain,
  NULL, &conv2d_123_layer, AI_STATIC, 
  .groups = 128, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_122_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_122_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_122_pad_before_value_data, conv2d_122_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_122_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_107_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_122_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_122_pad_before_layer, 122,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_122_pad_before_chain,
  NULL, &conv2d_122_layer, AI_STATIC, 
  .value = &conv2d_122_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_107_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_106_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_107_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_107_weights, &conv2d_107_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_107_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_107_layer, 107,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_107_chain,
  NULL, &conv2d_122_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_106_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_104_output, &conv2d_105_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_106_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_106_layer, 106,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_106_chain,
  NULL, &conv2d_107_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_104_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_103_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_104_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_104_weights, &conv2d_104_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_104_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_104_layer, 104,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_104_chain,
  NULL, &concat_106_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_103_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_103_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_103_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_103_weights, &conv2d_103_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_103_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_103_layer, 103,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_103_chain,
  NULL, &conv2d_104_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_103_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_103_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_103_pad_before_value_data, conv2d_103_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_103_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_102_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_103_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_103_pad_before_layer, 103,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_103_pad_before_chain,
  NULL, &conv2d_103_layer, AI_STATIC, 
  .value = &conv2d_103_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_102_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_101_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_102_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_102_weights, &conv2d_102_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_102_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_102_layer, 102,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_102_chain,
  NULL, &conv2d_103_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_101_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_100_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_101_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_101_weights, &conv2d_101_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_101_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_101_layer, 101,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_101_chain,
  NULL, &conv2d_102_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_105_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_100_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_105_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_105_weights, &conv2d_105_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_105_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_105_layer, 105,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_105_chain,
  NULL, &conv2d_101_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_100_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_99_output, &conv2d_74_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_100_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_100_layer, 100,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_100_chain,
  NULL, &conv2d_105_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_99_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_98_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_99_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_99_weights, &conv2d_99_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_99_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_99_layer, 99,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_99_chain,
  NULL, &concat_100_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_98_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_98_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_98_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_98_weights, &conv2d_98_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_98_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_98_layer, 98,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_98_chain,
  NULL, &conv2d_99_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_98_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_98_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_98_pad_before_value_data, conv2d_98_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_98_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_83_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_98_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_98_pad_before_layer, 98,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_98_pad_before_chain,
  NULL, &conv2d_98_layer, AI_STATIC, 
  .value = &conv2d_98_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_83_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_82_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_83_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_83_weights, &conv2d_83_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_83_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_83_layer, 83,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_83_chain,
  NULL, &conv2d_98_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_82_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_80_output, &conv2d_81_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_82_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_82_layer, 82,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_82_chain,
  NULL, &conv2d_83_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_80_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_79_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_80_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_80_weights, &conv2d_80_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_80_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_80_layer, 80,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_80_chain,
  NULL, &concat_82_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_79_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_79_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_79_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_79_weights, &conv2d_79_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_79_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_79_layer, 79,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_79_chain,
  NULL, &conv2d_80_layer, AI_STATIC, 
  .groups = 32, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_79_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_79_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_79_pad_before_value_data, conv2d_79_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_79_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_78_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_79_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_79_pad_before_layer, 79,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_79_pad_before_chain,
  NULL, &conv2d_79_layer, AI_STATIC, 
  .value = &conv2d_79_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_78_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_77_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_78_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_78_weights, &conv2d_78_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_78_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_78_layer, 78,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_78_chain,
  NULL, &conv2d_79_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_77_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_76_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_77_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_77_weights, &conv2d_77_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_77_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_77_layer, 77,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_77_chain,
  NULL, &conv2d_78_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_81_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_76_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_81_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_81_weights, &conv2d_81_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_81_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_81_layer, 81,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_81_chain,
  NULL, &conv2d_77_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_76_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &resize_75_output, &conv2d_30_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_76_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_76_layer, 76,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_76_chain,
  NULL, &conv2d_81_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)


AI_STATIC_CONST ai_float resize_75_scales_data[] = { 2.0, 2.0, 1.0, 1.0 };
AI_ARRAY_OBJ_DECLARE(
    resize_75_scales, AI_ARRAY_FORMAT_FLOAT,
    resize_75_scales_data, resize_75_scales_data, 4, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  resize_75_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_74_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &resize_75_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  resize_75_layer, 75,
  UPSAMPLE_TYPE, 0x0, NULL,
  upsample, forward_upsample_nearest,
  &resize_75_chain,
  NULL, &concat_76_layer, AI_STATIC, 
  .scales = &resize_75_scales, 
  .center = false, 
  .mode = AI_UPSAMPLE_NEAREST, 
  .nearest_mode = AI_ROUND_FLOOR, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_74_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_73_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_74_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_74_weights, &conv2d_74_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_74_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_74_layer, 74,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_74_chain,
  NULL, &resize_75_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_73_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_72_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_73_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_73_weights, &conv2d_73_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_73_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_73_layer, 73,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_73_chain,
  NULL, &conv2d_74_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_72_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_70_output, &conv2d_71_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_72_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_72_layer, 72,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_72_chain,
  NULL, &conv2d_73_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_70_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_69_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_70_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_70_weights, &conv2d_70_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_70_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_70_layer, 70,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_70_chain,
  NULL, &concat_72_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_69_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_69_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_69_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_69_weights, &conv2d_69_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_69_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_69_layer, 69,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_69_chain,
  NULL, &conv2d_70_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_69_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_69_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_69_pad_before_value_data, conv2d_69_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_69_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_68_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_69_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_69_pad_before_layer, 69,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_69_pad_before_chain,
  NULL, &conv2d_69_layer, AI_STATIC, 
  .value = &conv2d_69_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_68_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_67_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_68_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_68_weights, &conv2d_68_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_68_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_68_layer, 68,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_68_chain,
  NULL, &conv2d_69_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_67_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_66_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_67_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_67_weights, &conv2d_67_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_67_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_67_layer, 67,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_67_chain,
  NULL, &conv2d_68_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_71_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_66_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_71_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_71_weights, &conv2d_71_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_71_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_71_layer, 71,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_71_chain,
  NULL, &conv2d_67_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_66_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &resize_65_output, &conv2d_48_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_66_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_66_layer, 66,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_66_chain,
  NULL, &conv2d_71_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)


AI_STATIC_CONST ai_float resize_65_scales_data[] = { 2.0, 2.0, 1.0, 1.0 };
AI_ARRAY_OBJ_DECLARE(
    resize_65_scales, AI_ARRAY_FORMAT_FLOAT,
    resize_65_scales_data, resize_65_scales_data, 4, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  resize_65_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_64_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &resize_65_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  resize_65_layer, 65,
  UPSAMPLE_TYPE, 0x0, NULL,
  upsample, forward_upsample_nearest,
  &resize_65_chain,
  NULL, &concat_66_layer, AI_STATIC, 
  .scales = &resize_65_scales, 
  .center = false, 
  .mode = AI_UPSAMPLE_NEAREST, 
  .nearest_mode = AI_ROUND_FLOOR, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_64_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_63_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_64_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_64_weights, &conv2d_64_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_64_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_64_layer, 64,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_64_chain,
  NULL, &resize_65_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_63_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_62_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_63_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_63_weights, &conv2d_63_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_63_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_63_layer, 63,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_63_chain,
  NULL, &conv2d_64_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_62_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_60_output, &conv2d_61_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_62_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_62_layer, 62,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_62_chain,
  NULL, &conv2d_63_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_60_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_59_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_60_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_60_weights, &conv2d_60_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_60_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_60_layer, 60,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_60_chain,
  NULL, &concat_62_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_59_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_59_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_59_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_59_weights, &conv2d_59_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_59_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_59_layer, 59,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_59_chain,
  NULL, &conv2d_60_layer, AI_STATIC, 
  .groups = 128, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_59_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_59_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_59_pad_before_value_data, conv2d_59_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_59_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_58_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_59_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_59_pad_before_layer, 59,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_59_pad_before_chain,
  NULL, &conv2d_59_layer, AI_STATIC, 
  .value = &conv2d_59_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_58_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_57_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_58_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_58_weights, &conv2d_58_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_58_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_58_layer, 58,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_58_chain,
  NULL, &conv2d_59_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_57_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_56_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_57_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_57_weights, &conv2d_57_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_57_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_57_layer, 57,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_57_chain,
  NULL, &conv2d_58_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_61_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_56_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_61_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_61_weights, &conv2d_61_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_61_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_61_layer, 61,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_61_chain,
  NULL, &conv2d_57_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_56_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_55_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_56_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_56_weights, &conv2d_56_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_56_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_56_layer, 56,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_56_chain,
  NULL, &conv2d_61_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_55_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 4, &conv2d_51_output, &pool_52_output, &pool_53_output, &pool_54_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_55_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_55_layer, 55,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_55_chain,
  NULL, &conv2d_56_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  pool_52_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_51_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &pool_52_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  pool_52_layer, 52,
  POOL_TYPE, 0x0, NULL,
  pool, forward_mp_integer_INT8,
  &pool_52_chain,
  NULL, &concat_55_layer, AI_STATIC, 
  .pool_size = AI_SHAPE_2D_INIT(5, 5), 
  .pool_stride = AI_SHAPE_2D_INIT(1, 1), 
  .pool_pad = AI_SHAPE_INIT(4, 2, 2, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  pool_53_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_51_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &pool_53_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  pool_53_layer, 53,
  POOL_TYPE, 0x0, NULL,
  pool, forward_mp_integer_INT8,
  &pool_53_chain,
  NULL, &pool_52_layer, AI_STATIC, 
  .pool_size = AI_SHAPE_2D_INIT(9, 9), 
  .pool_stride = AI_SHAPE_2D_INIT(1, 1), 
  .pool_pad = AI_SHAPE_INIT(4, 4, 4, 4, 4), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  pool_54_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_51_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &pool_54_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  pool_54_layer, 54,
  POOL_TYPE, 0x0, NULL,
  pool, forward_mp_integer_INT8,
  &pool_54_chain,
  NULL, &pool_53_layer, AI_STATIC, 
  .pool_size = AI_SHAPE_2D_INIT(13, 13), 
  .pool_stride = AI_SHAPE_2D_INIT(1, 1), 
  .pool_pad = AI_SHAPE_INIT(4, 6, 6, 6, 6), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_51_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_50_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_51_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_51_weights, &conv2d_51_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_51_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_51_layer, 51,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_51_chain,
  NULL, &pool_54_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_50_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_49_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_50_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_50_weights, &conv2d_50_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_50_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_50_layer, 50,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_50_chain,
  NULL, &conv2d_51_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_49_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_49_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_49_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_49_weights, &conv2d_49_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_49_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_49_layer, 49,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_49_chain,
  NULL, &conv2d_50_layer, AI_STATIC, 
  .groups = 128, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_49_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_49_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_49_pad_before_value_data, conv2d_49_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_49_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_48_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_49_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_49_pad_before_layer, 49,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_49_pad_before_chain,
  NULL, &conv2d_49_layer, AI_STATIC, 
  .value = &conv2d_49_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_48_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_47_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_48_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_48_weights, &conv2d_48_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_48_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_48_layer, 48,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_48_chain,
  NULL, &conv2d_49_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_47_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_45_output, &nl_46_nl_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_47_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_47_layer, 47,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_47_chain,
  NULL, &conv2d_48_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_45_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_41_output, &conv2d_44_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_45_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_45_layer, 45,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_45_chain,
  NULL, &concat_47_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_44_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_43_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_44_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_44_weights, &conv2d_44_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_44_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_44_layer, 44,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_44_chain,
  NULL, &eltwise_45_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_43_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_43_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_43_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_43_weights, &conv2d_43_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_43_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_43_layer, 43,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_43_chain,
  NULL, &conv2d_44_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_43_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_43_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_43_pad_before_value_data, conv2d_43_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_43_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_42_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_43_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_43_pad_before_layer, 43,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_43_pad_before_chain,
  NULL, &conv2d_43_layer, AI_STATIC, 
  .value = &conv2d_43_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_42_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_41_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_42_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_42_weights, &conv2d_42_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_42_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_42_layer, 42,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_42_chain,
  NULL, &conv2d_43_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_41_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_37_output, &conv2d_40_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_41_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_41_layer, 41,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_41_chain,
  NULL, &conv2d_42_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_40_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_39_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_40_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_40_weights, &conv2d_40_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_40_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_40_layer, 40,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_40_chain,
  NULL, &eltwise_41_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_39_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_39_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_39_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_39_weights, &conv2d_39_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_39_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_39_layer, 39,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_39_chain,
  NULL, &conv2d_40_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_39_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_39_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_39_pad_before_value_data, conv2d_39_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_39_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_38_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_39_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_39_pad_before_layer, 39,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_39_pad_before_chain,
  NULL, &conv2d_39_layer, AI_STATIC, 
  .value = &conv2d_39_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_38_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_37_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_38_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_38_weights, &conv2d_38_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_38_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_38_layer, 38,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_38_chain,
  NULL, &conv2d_39_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_37_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_33_output, &conv2d_36_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_37_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_37_layer, 37,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_37_chain,
  NULL, &conv2d_38_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_36_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_35_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_36_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_36_weights, &conv2d_36_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_36_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_36_layer, 36,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_36_chain,
  NULL, &eltwise_37_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_35_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_35_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_35_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_35_weights, &conv2d_35_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_35_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_35_layer, 35,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_35_chain,
  NULL, &conv2d_36_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_35_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_35_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_35_pad_before_value_data, conv2d_35_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_35_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_34_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_35_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_35_pad_before_layer, 35,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_35_pad_before_chain,
  NULL, &conv2d_35_layer, AI_STATIC, 
  .value = &conv2d_35_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_34_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_33_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_34_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_34_weights, &conv2d_34_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_34_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_34_layer, 34,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_34_chain,
  NULL, &conv2d_35_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_33_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_32_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_33_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_33_weights, &conv2d_33_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_33_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_33_layer, 33,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_33_chain,
  NULL, &conv2d_34_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 nl_46_nl_nl_params_data[] = { -128, -45 };
AI_ARRAY_OBJ_DECLARE(
    nl_46_nl_nl_params, AI_ARRAY_FORMAT_S8,
    nl_46_nl_nl_params_data, nl_46_nl_nl_params_data, 2, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  nl_46_nl_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_46_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &nl_46_nl_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  nl_46_nl_layer, 46,
  NL_TYPE, 0x0, NULL,
  nl, forward_clip_integer,
  &nl_46_nl_chain,
  NULL, &conv2d_33_layer, AI_STATIC, 
  .nl_params = &nl_46_nl_nl_params, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_46_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_32_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_46_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_46_weights, &conv2d_46_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_46_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_46_layer, 46,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_46_chain,
  NULL, &nl_46_nl_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_32_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_31_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_32_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_32_weights, &conv2d_32_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_32_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_32_layer, 32,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_32_chain,
  NULL, &conv2d_46_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_31_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_31_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_31_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_31_weights, &conv2d_31_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_31_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_31_layer, 31,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_31_chain,
  NULL, &conv2d_32_layer, AI_STATIC, 
  .groups = 64, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_31_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_31_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_31_pad_before_value_data, conv2d_31_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_31_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_30_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_31_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_31_pad_before_layer, 31,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_31_pad_before_chain,
  NULL, &conv2d_31_layer, AI_STATIC, 
  .value = &conv2d_31_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_30_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_29_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_30_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_30_weights, &conv2d_30_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_30_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_30_layer, 30,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_30_chain,
  NULL, &conv2d_31_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_29_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_27_output, &nl_28_nl_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_29_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_29_layer, 29,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_29_chain,
  NULL, &conv2d_30_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_27_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_23_output, &conv2d_26_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_27_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_27_layer, 27,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_27_chain,
  NULL, &concat_29_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_26_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_25_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_26_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_26_weights, &conv2d_26_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_26_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_26_layer, 26,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_26_chain,
  NULL, &eltwise_27_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_25_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_25_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_25_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_25_weights, &conv2d_25_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_25_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_25_layer, 25,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_25_chain,
  NULL, &conv2d_26_layer, AI_STATIC, 
  .groups = 32, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_25_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_25_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_25_pad_before_value_data, conv2d_25_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_25_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_24_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_25_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_25_pad_before_layer, 25,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_25_pad_before_chain,
  NULL, &conv2d_25_layer, AI_STATIC, 
  .value = &conv2d_25_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_24_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_23_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_24_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_24_weights, &conv2d_24_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_24_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_24_layer, 24,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_24_chain,
  NULL, &conv2d_25_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_23_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_19_output, &conv2d_22_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_23_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_23_layer, 23,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_23_chain,
  NULL, &conv2d_24_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_22_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_21_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_22_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_22_weights, &conv2d_22_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_22_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_22_layer, 22,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_22_chain,
  NULL, &eltwise_23_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_21_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_21_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_21_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_21_weights, &conv2d_21_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_21_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_21_layer, 21,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_21_chain,
  NULL, &conv2d_22_layer, AI_STATIC, 
  .groups = 32, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_21_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_21_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_21_pad_before_value_data, conv2d_21_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_21_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_20_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_21_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_21_pad_before_layer, 21,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_21_pad_before_chain,
  NULL, &conv2d_21_layer, AI_STATIC, 
  .value = &conv2d_21_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_20_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_19_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_20_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_20_weights, &conv2d_20_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_20_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_20_layer, 20,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_20_chain,
  NULL, &conv2d_21_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_19_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_15_output, &conv2d_18_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_19_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_19_layer, 19,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_19_chain,
  NULL, &conv2d_20_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_18_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_17_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_18_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_18_weights, &conv2d_18_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_18_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_18_layer, 18,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_18_chain,
  NULL, &eltwise_19_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_17_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_17_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_17_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_17_weights, &conv2d_17_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_17_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_17_layer, 17,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_17_chain,
  NULL, &conv2d_18_layer, AI_STATIC, 
  .groups = 32, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_17_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_17_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_17_pad_before_value_data, conv2d_17_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_17_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_16_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_17_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_17_pad_before_layer, 17,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_17_pad_before_chain,
  NULL, &conv2d_17_layer, AI_STATIC, 
  .value = &conv2d_17_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_16_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_15_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_16_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_16_weights, &conv2d_16_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_16_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_16_layer, 16,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_16_chain,
  NULL, &conv2d_17_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_15_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_14_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_15_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_15_weights, &conv2d_15_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_15_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_15_layer, 15,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_15_chain,
  NULL, &conv2d_16_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 nl_28_nl_nl_params_data[] = { -128, -52 };
AI_ARRAY_OBJ_DECLARE(
    nl_28_nl_nl_params, AI_ARRAY_FORMAT_S8,
    nl_28_nl_nl_params_data, nl_28_nl_nl_params_data, 2, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  nl_28_nl_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_28_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &nl_28_nl_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  nl_28_nl_layer, 28,
  NL_TYPE, 0x0, NULL,
  nl, forward_clip_integer,
  &nl_28_nl_chain,
  NULL, &conv2d_15_layer, AI_STATIC, 
  .nl_params = &nl_28_nl_nl_params, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_28_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_14_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_28_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_28_weights, &conv2d_28_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_28_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_28_layer, 28,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_28_chain,
  NULL, &nl_28_nl_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_14_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_13_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_14_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_14_weights, &conv2d_14_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_14_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_14_layer, 14,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_14_chain,
  NULL, &conv2d_28_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_13_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_13_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_13_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_13_weights, &conv2d_13_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_13_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_13_layer, 13,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_13_chain,
  NULL, &conv2d_14_layer, AI_STATIC, 
  .groups = 32, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_13_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_13_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_13_pad_before_value_data, conv2d_13_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_13_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_12_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_13_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_13_pad_before_layer, 13,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_13_pad_before_chain,
  NULL, &conv2d_13_layer, AI_STATIC, 
  .value = &conv2d_13_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_12_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_11_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_12_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_12_weights, &conv2d_12_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_12_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_12_layer, 12,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_12_chain,
  NULL, &conv2d_13_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  concat_11_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &eltwise_9_output, &nl_10_nl_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &concat_11_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  concat_11_layer, 11,
  CONCAT_TYPE, 0x0, NULL,
  concat, forward_concat,
  &concat_11_chain,
  NULL, &conv2d_12_layer, AI_STATIC, 
  .axis = AI_SHAPE_CHANNEL, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  eltwise_9_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 2, &conv2d_5_output, &conv2d_8_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &eltwise_9_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  eltwise_9_layer, 9,
  ELTWISE_INTEGER_TYPE, 0x0, NULL,
  eltwise_integer, forward_eltwise_integer_INT8,
  &eltwise_9_chain,
  NULL, &concat_11_layer, AI_STATIC, 
  .operation = ai_sum_f32, 
  .buffer_operation = ai_sum_buffer_INT8, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_8_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_7_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_8_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_8_weights, &conv2d_8_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_8_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_8_layer, 8,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_8_chain,
  NULL, &eltwise_9_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_7_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_7_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_7_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_7_weights, &conv2d_7_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_7_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_7_layer, 7,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_7_chain,
  NULL, &conv2d_8_layer, AI_STATIC, 
  .groups = 16, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_7_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_7_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_7_pad_before_value_data, conv2d_7_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_7_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_6_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_7_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_7_pad_before_layer, 7,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_7_pad_before_chain,
  NULL, &conv2d_7_layer, AI_STATIC, 
  .value = &conv2d_7_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_6_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_5_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_6_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_6_weights, &conv2d_6_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_6_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_6_layer, 6,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_6_chain,
  NULL, &conv2d_7_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_5_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_4_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_5_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_5_weights, &conv2d_5_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_5_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_5_layer, 5,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_5_chain,
  NULL, &conv2d_6_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 nl_10_nl_nl_params_data[] = { -128, 0 };
AI_ARRAY_OBJ_DECLARE(
    nl_10_nl_nl_params, AI_ARRAY_FORMAT_S8,
    nl_10_nl_nl_params_data, nl_10_nl_nl_params_data, 2, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  nl_10_nl_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_10_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &nl_10_nl_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  nl_10_nl_layer, 10,
  NL_TYPE, 0x0, NULL,
  nl, forward_clip_integer,
  &nl_10_nl_chain,
  NULL, &conv2d_5_layer, AI_STATIC, 
  .nl_params = &nl_10_nl_nl_params, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_10_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_4_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_10_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_10_weights, &conv2d_10_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_10_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_10_layer, 10,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_10_chain,
  NULL, &nl_10_nl_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_4_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_3_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_4_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_4_weights, &conv2d_4_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_4_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_4_layer, 4,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_pw_sssa8_ch,
  &conv2d_4_chain,
  NULL, &conv2d_10_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_3_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_3_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_3_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_3_weights, &conv2d_3_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_3_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_3_layer, 3,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_dw_3x3_sssa8_ch,
  &conv2d_3_chain,
  NULL, &conv2d_4_layer, AI_STATIC, 
  .groups = 16, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_3_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_3_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_3_pad_before_value_data, conv2d_3_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_3_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_2_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_3_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_3_pad_before_layer, 3,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_3_pad_before_chain,
  NULL, &conv2d_3_layer, AI_STATIC, 
  .value = &conv2d_3_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_2_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_2_pad_before_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_2_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_2_weights, &conv2d_2_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_2_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_2_layer, 2,
  CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_conv2d_deep_3x3_sssa8_ch,
  &conv2d_2_chain,
  NULL, &conv2d_3_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(1, 1), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 0, 0), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)


AI_STATIC_CONST ai_i8 conv2d_2_pad_before_value_data[] = { -128 };
AI_ARRAY_OBJ_DECLARE(
    conv2d_2_pad_before_value, AI_ARRAY_FORMAT_S8,
    conv2d_2_pad_before_value_data, conv2d_2_pad_before_value_data, 1, AI_STATIC_CONST)
AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_2_pad_before_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_1_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_2_pad_before_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conv2d_2_pad_before_layer, 2,
  PAD_TYPE, 0x0, NULL,
  pad, forward_pad,
  &conv2d_2_pad_before_chain,
  NULL, &conv2d_2_layer, AI_STATIC, 
  .value = &conv2d_2_pad_before_value, 
  .mode = AI_PAD_CONSTANT, 
  .pads = AI_SHAPE_INIT(4, 1, 1, 1, 1), 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conv2d_1_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conversion_0_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_1_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 3, &conv2d_1_weights, &conv2d_1_bias, NULL),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conv2d_1_scratch0)
)

AI_LAYER_OBJ_DECLARE(
  conv2d_1_layer, 1,
  OPTIMIZED_CONV2D_TYPE, 0x0, NULL,
  conv2d, forward_conv2d_rgb_sssa8_ch,
  &conv2d_1_chain,
  NULL, &conv2d_2_pad_before_layer, AI_STATIC, 
  .groups = 1, 
  .filter_stride = AI_SHAPE_2D_INIT(2, 2), 
  .dilation = AI_SHAPE_2D_INIT(1, 1), 
  .filter_pad = AI_SHAPE_INIT(4, 0, 0, 2, 2), 
  .in_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_SAME, 
  .out_ch_format = AI_LAYER_FORMAT_CHANNEL_LAST_VALID, 
)

AI_TENSOR_CHAIN_OBJ_DECLARE(
  conversion_0_chain, AI_STATIC_CONST, 4,
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &serving_default_input_10_output),
  AI_TENSOR_LIST_OBJ_INIT(AI_FLAG_NONE, 1, &conversion_0_output),
  AI_TENSOR_LIST_OBJ_EMPTY,
  AI_TENSOR_LIST_OBJ_EMPTY
)

AI_LAYER_OBJ_DECLARE(
  conversion_0_layer, 0,
  NL_TYPE, 0x0, NULL,
  nl, node_convert_integer,
  &conversion_0_chain,
  NULL, &conv2d_1_layer, AI_STATIC, 
)


#if (AI_TOOLS_API_VERSION < AI_TOOLS_API_VERSION_1_5)

AI_NETWORK_OBJ_DECLARE(
  AI_NET_OBJ_INSTANCE, AI_STATIC,
  AI_BUFFER_INIT(AI_FLAG_NONE,  AI_BUFFER_FORMAT_U8,
    AI_BUFFER_SHAPE_INIT(AI_SHAPE_BCWH, 4, 1, 912776, 1, 1),
    912776, NULL, NULL),
  AI_BUFFER_INIT(AI_FLAG_NONE,  AI_BUFFER_FORMAT_U8,
    AI_BUFFER_SHAPE_INIT(AI_SHAPE_BCWH, 4, 1, 328192, 1, 1),
    328192, NULL, NULL),
  AI_TENSOR_LIST_IO_OBJ_INIT(AI_FLAG_NONE, AI_WILDLIFE_NETWORK_IN_NUM, &serving_default_input_10_output),
  AI_TENSOR_LIST_IO_OBJ_INIT(AI_FLAG_NONE, AI_WILDLIFE_NETWORK_OUT_NUM, &conversion_97_output, &conversion_145_output, &conversion_121_output),
  &conversion_0_layer, 0x8c3e881a, NULL)

#else

AI_NETWORK_OBJ_DECLARE(
  AI_NET_OBJ_INSTANCE, AI_STATIC,
  AI_BUFFER_ARRAY_OBJ_INIT_STATIC(
  	AI_FLAG_NONE, 1,
    AI_BUFFER_INIT(AI_FLAG_NONE,  AI_BUFFER_FORMAT_U8,
      AI_BUFFER_SHAPE_INIT(AI_SHAPE_BCWH, 4, 1, 912776, 1, 1),
      912776, NULL, NULL)
  ),
  AI_BUFFER_ARRAY_OBJ_INIT_STATIC(
  	AI_FLAG_NONE, 1,
    AI_BUFFER_INIT(AI_FLAG_NONE,  AI_BUFFER_FORMAT_U8,
      AI_BUFFER_SHAPE_INIT(AI_SHAPE_BCWH, 4, 1, 328192, 1, 1),
      328192, NULL, NULL)
  ),
  AI_TENSOR_LIST_IO_OBJ_INIT(AI_FLAG_NONE, AI_WILDLIFE_NETWORK_IN_NUM, &serving_default_input_10_output),
  AI_TENSOR_LIST_IO_OBJ_INIT(AI_FLAG_NONE, AI_WILDLIFE_NETWORK_OUT_NUM, &conversion_97_output, &conversion_145_output, &conversion_121_output),
  &conversion_0_layer, 0x8c3e881a, NULL)

#endif	/*(AI_TOOLS_API_VERSION < AI_TOOLS_API_VERSION_1_5)*/



/******************************************************************************/
AI_DECLARE_STATIC
ai_bool wildlife_network_configure_activations(
  ai_network* net_ctx, const ai_network_params* params)
{
  AI_ASSERT(net_ctx)

  if (ai_platform_get_activations_map(g_wildlife_network_activations_map, 1, params)) {
    /* Updating activations (byte) offsets */
    
    serving_default_input_10_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 81536);
    serving_default_input_10_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 81536);
    conversion_0_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 81532);
    conversion_0_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 81532);
    conv2d_1_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 278144);
    conv2d_1_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 278144);
    conv2d_1_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 79984);
    conv2d_1_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 79984);
    conv2d_2_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 73792);
    conv2d_2_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 73792);
    conv2d_2_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 277792);
    conv2d_2_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 277792);
    conv2d_2_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9280);
    conv2d_2_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9280);
    conv2d_3_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_3_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_3_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 273776);
    conv2d_3_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 273776);
    conv2d_3_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_3_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_4_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65536);
    conv2d_4_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65536);
    conv2d_4_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_4_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_10_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_10_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_10_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    conv2d_10_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    nl_10_nl_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 196864);
    nl_10_nl_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 196864);
    conv2d_5_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_5_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_5_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    conv2d_5_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    conv2d_6_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_6_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_6_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131328);
    conv2d_6_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131328);
    conv2d_7_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 127168);
    conv2d_7_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 127168);
    conv2d_7_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65664);
    conv2d_7_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65664);
    conv2d_7_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 126144);
    conv2d_7_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 126144);
    conv2d_8_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_8_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_8_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 125120);
    conv2d_8_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 125120);
    eltwise_9_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    eltwise_9_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 128);
    concat_11_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65664);
    concat_11_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65664);
    conv2d_12_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_12_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_12_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 63616);
    conv2d_12_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 63616);
    conv2d_13_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 55296);
    conv2d_13_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 55296);
    conv2d_13_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_13_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_13_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4720);
    conv2d_13_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4720);
    conv2d_14_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_14_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_14_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 37488);
    conv2d_14_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 37488);
    conv2d_28_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_28_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_28_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    conv2d_28_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    nl_28_nl_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 103024);
    nl_28_nl_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 103024);
    conv2d_15_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_15_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_15_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    conv2d_15_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    conv2d_16_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_16_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_16_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_16_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_17_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_17_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_17_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_17_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_17_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_17_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_18_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_18_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_18_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_18_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    eltwise_19_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    eltwise_19_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_20_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_20_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_20_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    conv2d_20_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 256);
    conv2d_21_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_21_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_21_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_21_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_21_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4720);
    conv2d_21_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4720);
    conv2d_22_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_22_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_22_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_22_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    eltwise_23_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    eltwise_23_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_24_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_24_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_24_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_24_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_25_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_25_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    conv2d_25_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_25_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_25_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_25_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 135792);
    conv2d_26_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_26_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_26_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    conv2d_26_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33024);
    eltwise_27_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    eltwise_27_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65792);
    concat_29_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    concat_29_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_30_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 65536);
    conv2d_30_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 65536);
    conv2d_30_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_30_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_31_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_31_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_31_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_31_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_31_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4976);
    conv2d_31_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4976);
    conv2d_32_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_32_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_32_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 21360);
    conv2d_32_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 21360);
    conv2d_46_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_46_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_46_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_46_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    nl_46_nl_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    nl_46_nl_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_33_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_33_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_33_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_33_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_34_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_34_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_34_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_34_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_35_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    conv2d_35_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    conv2d_35_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_35_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_35_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_35_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_36_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_36_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_36_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_36_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    eltwise_37_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    eltwise_37_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    conv2d_38_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_38_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_38_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_38_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_39_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_39_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_39_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_39_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_39_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4976);
    conv2d_39_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4976);
    conv2d_40_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_40_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_40_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 49664);
    conv2d_40_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 49664);
    eltwise_41_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    eltwise_41_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_42_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_42_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_42_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_42_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_43_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    conv2d_43_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    conv2d_43_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_43_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_43_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_43_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 147968);
    conv2d_44_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_44_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_44_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    conv2d_44_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16896);
    eltwise_45_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    eltwise_45_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 33280);
    concat_47_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    concat_47_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_48_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_48_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 32768);
    conv2d_48_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_48_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_49_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_49_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_49_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41472);
    conv2d_49_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41472);
    conv2d_49_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 46960);
    conv2d_49_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 46960);
    conv2d_50_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_50_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_50_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2048);
    conv2d_50_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2048);
    conv2d_51_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_51_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_51_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    conv2d_51_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    pool_54_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    pool_54_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    pool_53_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 8192);
    pool_53_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 8192);
    pool_52_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    pool_52_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    concat_55_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 164352);
    concat_55_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 164352);
    conv2d_56_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_56_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_56_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2048);
    conv2d_56_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2048);
    conv2d_61_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_61_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_61_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    conv2d_61_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    conv2d_57_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_57_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_57_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    conv2d_57_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    conv2d_58_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_58_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_58_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_58_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_59_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    conv2d_59_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    conv2d_59_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_59_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_59_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 5488);
    conv2d_59_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 5488);
    conv2d_60_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_60_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_60_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    conv2d_60_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 26624);
    concat_62_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    concat_62_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_63_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_63_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16384);
    conv2d_63_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    conv2d_63_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 18432);
    conv2d_64_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_64_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_64_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_64_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    resize_65_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    resize_65_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    concat_66_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 164352);
    concat_66_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 164352);
    conv2d_71_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_71_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_71_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_71_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_67_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_67_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_67_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_67_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_68_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_68_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_68_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_68_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_69_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_69_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_69_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_69_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_69_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    conv2d_69_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    conv2d_70_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_70_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_70_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_70_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_72_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 245600);
    concat_72_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 245600);
    conv2d_73_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 278368);
    conv2d_73_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 278368);
    conv2d_73_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 243552);
    conv2d_73_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 243552);
    conv2d_74_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 278880);
    conv2d_74_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 278880);
    conv2d_74_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 49664);
    conv2d_74_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 49664);
    resize_75_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    resize_75_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_76_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    concat_76_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_81_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_81_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_81_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_81_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_77_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_77_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_77_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_77_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_78_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_78_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_78_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 98816);
    conv2d_78_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 98816);
    conv2d_79_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_79_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_79_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_79_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_79_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_79_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_80_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_80_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_80_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 98816);
    conv2d_80_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 98816);
    concat_82_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_82_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_83_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_83_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_83_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_83_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 66048);
    conv2d_98_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_98_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_98_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_98_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_98_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 14192);
    conv2d_98_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 14192);
    conv2d_99_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_99_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_99_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    conv2d_99_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    concat_100_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_100_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_105_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_105_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_105_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_105_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_101_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_101_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_101_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_101_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_102_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_102_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_102_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_102_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_103_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_103_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_103_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_103_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 25600);
    conv2d_103_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    conv2d_103_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 30576);
    conv2d_104_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_104_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_104_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 46960);
    conv2d_104_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 46960);
    concat_106_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_106_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_107_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_107_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_107_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_107_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 9216);
    conv2d_122_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_122_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_122_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_122_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_122_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 47472);
    conv2d_122_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 47472);
    conv2d_123_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_123_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_123_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 55664);
    conv2d_123_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 55664);
    concat_124_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_124_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_129_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_129_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_129_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_129_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 1024);
    conv2d_125_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_125_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_125_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_125_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_126_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_126_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_126_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 50176);
    conv2d_126_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 50176);
    conv2d_127_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_127_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_127_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_127_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_127_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 47472);
    conv2d_127_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 47472);
    conv2d_128_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_128_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_128_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 55664);
    conv2d_128_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 55664);
    concat_130_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    concat_130_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_131_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_131_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_131_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_131_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_132_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_132_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_132_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_132_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 512);
    conv2d_133_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_133_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_133_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 48384);
    conv2d_133_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 48384);
    conv2d_133_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4608);
    conv2d_133_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4608);
    conv2d_134_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_134_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_134_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_134_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_135_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 46080);
    conv2d_135_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 46080);
    conv2d_135_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 52480);
    conv2d_135_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 52480);
    conv2d_135_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4608);
    conv2d_135_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4608);
    conv2d_136_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_136_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_136_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_136_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_137_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_137_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_137_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16);
    conv2d_137_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16);
    conv2d_138_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_138_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_138_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_138_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_138_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 5120);
    conv2d_138_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 5120);
    conv2d_139_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_139_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_139_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 656);
    conv2d_139_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 656);
    conv2d_140_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_140_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_140_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_140_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_140_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 5120);
    conv2d_140_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 5120);
    conv2d_141_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_141_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_141_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 656);
    conv2d_141_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 656);
    conv2d_143_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_143_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 144);
    conv2d_143_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 176);
    conv2d_143_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 176);
    conv2d_142_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4752);
    conv2d_142_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4752);
    conv2d_142_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 432);
    conv2d_142_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 432);
    concat_144_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 496);
    concat_144_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 496);
    conversion_145_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 944);
    conversion_145_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 944);
    conv2d_108_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_108_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_108_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_108_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 41984);
    conv2d_109_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_109_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_109_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 23472);
    conv2d_109_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 23472);
    conv2d_109_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_109_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_110_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_110_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_110_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_110_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_111_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 19120);
    conv2d_111_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 19120);
    conv2d_111_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_111_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_111_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_111_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_112_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_112_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_112_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_112_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_113_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_113_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_113_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16);
    conv2d_113_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16);
    conv2d_114_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_114_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_114_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 23472);
    conv2d_114_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 23472);
    conv2d_114_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 28448);
    conv2d_114_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 28448);
    conv2d_115_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_115_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_115_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 3248);
    conv2d_115_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 3248);
    conv2d_116_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 19632);
    conv2d_116_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 19632);
    conv2d_116_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_116_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_116_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 40368);
    conv2d_116_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 40368);
    conv2d_117_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_117_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_117_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 3248);
    conv2d_117_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 3248);
    conv2d_119_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 528);
    conv2d_119_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 528);
    conv2d_119_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 19632);
    conv2d_119_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 19632);
    conv2d_118_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 528);
    conv2d_118_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 528);
    conv2d_118_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_118_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    concat_120_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2992);
    concat_120_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2992);
    conversion_121_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 4784);
    conversion_121_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 4784);
    conv2d_84_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_84_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_84_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_84_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 131584);
    conv2d_85_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_85_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_85_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 85936);
    conv2d_85_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 85936);
    conv2d_85_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_85_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_86_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_86_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_86_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_86_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_87_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_87_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_87_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_87_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_87_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 16928);
    conv2d_87_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 16928);
    conv2d_88_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_88_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_88_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_88_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 197120);
    conv2d_89_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_89_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_89_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_89_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 2736);
    conv2d_90_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_90_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_90_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 85936);
    conv2d_90_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 85936);
    conv2d_90_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 90912);
    conv2d_90_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 90912);
    conv2d_91_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_91_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_91_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_91_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_92_pad_before_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 77488);
    conv2d_92_pad_before_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 77488);
    conv2d_92_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_92_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_92_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 151472);
    conv2d_92_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 151472);
    conv2d_93_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_93_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_93_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_93_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conv2d_95_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_95_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_95_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 77488);
    conv2d_95_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 77488);
    conv2d_94_scratch0_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_94_scratch0_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 0);
    conv2d_94_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 81584);
    conv2d_94_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 81584);
    concat_96_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    concat_96_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 11952);
    conversion_97_output_array.data = AI_PTR(g_wildlife_network_activations_map[0] + 19120);
    conversion_97_output_array.data_start = AI_PTR(g_wildlife_network_activations_map[0] + 19120);
    return true;
  }
  AI_ERROR_TRAP(net_ctx, INIT_FAILED, NETWORK_ACTIVATIONS);
  return false;
}




/******************************************************************************/
AI_DECLARE_STATIC
ai_bool wildlife_network_configure_weights(
  ai_network* net_ctx, const ai_network_params* params)
{
  AI_ASSERT(net_ctx)

  if (ai_platform_get_weights_map(g_wildlife_network_weights_map, 1, params)) {
    /* Updating weights (byte) offsets */
    
    conv2d_1_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_1_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 0);
    conv2d_1_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 0);
    conv2d_1_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_1_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 324);
    conv2d_1_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 324);
    conv2d_2_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_2_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 372);
    conv2d_2_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 372);
    conv2d_2_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_2_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 2100);
    conv2d_2_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 2100);
    conv2d_3_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_3_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 2164);
    conv2d_3_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 2164);
    conv2d_3_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_3_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 2308);
    conv2d_3_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 2308);
    conv2d_4_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_4_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 2372);
    conv2d_4_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 2372);
    conv2d_4_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_4_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 2884);
    conv2d_4_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 2884);
    conv2d_10_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_10_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 3012);
    conv2d_10_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 3012);
    conv2d_10_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_10_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 3524);
    conv2d_10_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 3524);
    conv2d_5_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_5_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 3588);
    conv2d_5_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 3588);
    conv2d_5_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_5_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4100);
    conv2d_5_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4100);
    conv2d_6_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_6_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4164);
    conv2d_6_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4164);
    conv2d_6_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_6_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4420);
    conv2d_6_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4420);
    conv2d_7_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_7_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4484);
    conv2d_7_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4484);
    conv2d_7_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_7_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4628);
    conv2d_7_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4628);
    conv2d_8_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_8_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4692);
    conv2d_8_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4692);
    conv2d_8_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_8_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 4948);
    conv2d_8_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 4948);
    conv2d_12_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_12_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 5012);
    conv2d_12_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 5012);
    conv2d_12_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_12_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 6036);
    conv2d_12_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 6036);
    conv2d_13_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_13_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 6164);
    conv2d_13_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 6164);
    conv2d_13_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_13_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 6452);
    conv2d_13_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 6452);
    conv2d_14_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_14_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 6580);
    conv2d_14_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 6580);
    conv2d_14_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_14_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 8628);
    conv2d_14_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 8628);
    conv2d_28_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_28_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 8884);
    conv2d_28_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 8884);
    conv2d_28_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_28_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 10932);
    conv2d_28_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 10932);
    conv2d_15_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_15_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 11060);
    conv2d_15_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 11060);
    conv2d_15_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_15_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 13108);
    conv2d_15_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 13108);
    conv2d_16_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_16_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 13236);
    conv2d_16_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 13236);
    conv2d_16_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_16_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 14260);
    conv2d_16_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 14260);
    conv2d_17_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_17_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 14388);
    conv2d_17_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 14388);
    conv2d_17_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_17_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 14676);
    conv2d_17_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 14676);
    conv2d_18_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_18_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 14804);
    conv2d_18_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 14804);
    conv2d_18_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_18_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 15828);
    conv2d_18_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 15828);
    conv2d_20_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_20_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 15956);
    conv2d_20_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 15956);
    conv2d_20_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_20_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 16980);
    conv2d_20_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 16980);
    conv2d_21_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_21_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 17108);
    conv2d_21_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 17108);
    conv2d_21_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_21_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 17396);
    conv2d_21_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 17396);
    conv2d_22_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_22_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 17524);
    conv2d_22_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 17524);
    conv2d_22_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_22_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 18548);
    conv2d_22_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 18548);
    conv2d_24_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_24_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 18676);
    conv2d_24_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 18676);
    conv2d_24_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_24_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 19700);
    conv2d_24_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 19700);
    conv2d_25_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_25_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 19828);
    conv2d_25_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 19828);
    conv2d_25_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_25_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 20116);
    conv2d_25_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 20116);
    conv2d_26_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_26_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 20244);
    conv2d_26_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 20244);
    conv2d_26_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_26_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 21268);
    conv2d_26_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 21268);
    conv2d_30_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_30_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 21396);
    conv2d_30_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 21396);
    conv2d_30_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_30_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 25492);
    conv2d_30_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 25492);
    conv2d_31_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_31_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 25748);
    conv2d_31_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 25748);
    conv2d_31_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_31_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 26324);
    conv2d_31_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 26324);
    conv2d_32_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_32_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 26580);
    conv2d_32_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 26580);
    conv2d_32_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_32_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 34772);
    conv2d_32_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 34772);
    conv2d_46_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_46_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 35284);
    conv2d_46_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 35284);
    conv2d_46_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_46_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 43476);
    conv2d_46_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 43476);
    conv2d_33_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_33_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 43732);
    conv2d_33_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 43732);
    conv2d_33_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_33_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 51924);
    conv2d_33_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 51924);
    conv2d_34_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_34_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 52180);
    conv2d_34_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 52180);
    conv2d_34_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_34_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 56276);
    conv2d_34_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 56276);
    conv2d_35_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_35_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 56532);
    conv2d_35_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 56532);
    conv2d_35_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_35_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 57108);
    conv2d_35_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 57108);
    conv2d_36_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_36_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 57364);
    conv2d_36_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 57364);
    conv2d_36_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_36_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 61460);
    conv2d_36_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 61460);
    conv2d_38_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_38_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 61716);
    conv2d_38_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 61716);
    conv2d_38_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_38_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 65812);
    conv2d_38_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 65812);
    conv2d_39_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_39_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 66068);
    conv2d_39_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 66068);
    conv2d_39_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_39_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 66644);
    conv2d_39_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 66644);
    conv2d_40_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_40_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 66900);
    conv2d_40_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 66900);
    conv2d_40_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_40_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 70996);
    conv2d_40_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 70996);
    conv2d_42_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_42_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 71252);
    conv2d_42_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 71252);
    conv2d_42_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_42_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 75348);
    conv2d_42_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 75348);
    conv2d_43_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_43_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 75604);
    conv2d_43_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 75604);
    conv2d_43_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_43_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 76180);
    conv2d_43_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 76180);
    conv2d_44_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_44_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 76436);
    conv2d_44_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 76436);
    conv2d_44_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_44_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 80532);
    conv2d_44_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 80532);
    conv2d_48_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_48_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 80788);
    conv2d_48_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 80788);
    conv2d_48_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_48_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 97172);
    conv2d_48_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 97172);
    conv2d_49_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_49_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 97684);
    conv2d_49_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 97684);
    conv2d_49_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_49_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 98836);
    conv2d_49_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 98836);
    conv2d_50_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_50_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 99348);
    conv2d_50_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 99348);
    conv2d_50_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_50_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 132116);
    conv2d_50_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 132116);
    conv2d_51_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_51_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 133140);
    conv2d_51_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 133140);
    conv2d_51_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_51_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 165908);
    conv2d_51_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 165908);
    conv2d_56_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_56_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 166420);
    conv2d_56_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 166420);
    conv2d_56_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_56_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 297492);
    conv2d_56_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 297492);
    conv2d_61_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_61_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 298516);
    conv2d_61_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 298516);
    conv2d_61_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_61_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 331284);
    conv2d_61_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 331284);
    conv2d_57_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_57_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 331796);
    conv2d_57_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 331796);
    conv2d_57_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_57_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 364564);
    conv2d_57_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 364564);
    conv2d_58_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_58_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 365076);
    conv2d_58_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 365076);
    conv2d_58_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_58_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 381460);
    conv2d_58_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 381460);
    conv2d_59_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_59_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 381972);
    conv2d_59_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 381972);
    conv2d_59_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_59_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 383124);
    conv2d_59_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 383124);
    conv2d_60_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_60_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 383636);
    conv2d_60_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 383636);
    conv2d_60_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_60_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 400020);
    conv2d_60_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 400020);
    conv2d_63_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_63_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 400532);
    conv2d_63_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 400532);
    conv2d_63_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_63_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 466068);
    conv2d_63_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 466068);
    conv2d_64_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_64_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 467092);
    conv2d_64_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 467092);
    conv2d_64_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_64_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 499860);
    conv2d_64_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 499860);
    conv2d_71_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_71_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 500372);
    conv2d_71_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 500372);
    conv2d_71_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_71_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 516756);
    conv2d_71_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 516756);
    conv2d_67_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_67_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 517012);
    conv2d_67_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 517012);
    conv2d_67_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_67_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 533396);
    conv2d_67_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 533396);
    conv2d_68_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_68_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 533652);
    conv2d_68_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 533652);
    conv2d_68_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_68_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 537748);
    conv2d_68_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 537748);
    conv2d_69_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_69_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 538004);
    conv2d_69_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 538004);
    conv2d_69_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_69_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 538580);
    conv2d_69_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 538580);
    conv2d_70_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_70_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 538836);
    conv2d_70_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 538836);
    conv2d_70_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_70_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 542932);
    conv2d_70_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 542932);
    conv2d_73_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_73_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 543188);
    conv2d_73_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 543188);
    conv2d_73_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_73_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 559572);
    conv2d_73_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 559572);
    conv2d_74_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_74_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 560084);
    conv2d_74_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 560084);
    conv2d_74_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_74_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 568276);
    conv2d_74_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 568276);
    conv2d_81_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_81_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 568532);
    conv2d_81_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 568532);
    conv2d_81_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_81_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 572628);
    conv2d_81_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 572628);
    conv2d_77_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_77_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 572756);
    conv2d_77_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 572756);
    conv2d_77_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_77_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 576852);
    conv2d_77_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 576852);
    conv2d_78_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_78_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 576980);
    conv2d_78_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 576980);
    conv2d_78_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_78_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 578004);
    conv2d_78_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 578004);
    conv2d_79_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_79_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 578132);
    conv2d_79_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 578132);
    conv2d_79_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_79_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 578420);
    conv2d_79_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 578420);
    conv2d_80_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_80_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 578548);
    conv2d_80_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 578548);
    conv2d_80_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_80_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 579572);
    conv2d_80_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 579572);
    conv2d_83_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_83_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 579700);
    conv2d_83_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 579700);
    conv2d_83_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_83_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 583796);
    conv2d_83_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 583796);
    conv2d_98_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_98_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 584052);
    conv2d_98_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 584052);
    conv2d_98_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_98_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 584628);
    conv2d_98_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 584628);
    conv2d_99_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_99_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 584884);
    conv2d_99_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 584884);
    conv2d_99_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_99_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 588980);
    conv2d_99_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 588980);
    conv2d_105_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_105_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 589236);
    conv2d_105_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 589236);
    conv2d_105_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_105_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 597428);
    conv2d_105_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 597428);
    conv2d_101_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_101_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 597684);
    conv2d_101_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 597684);
    conv2d_101_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_101_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 605876);
    conv2d_101_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 605876);
    conv2d_102_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_102_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 606132);
    conv2d_102_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 606132);
    conv2d_102_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_102_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 610228);
    conv2d_102_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 610228);
    conv2d_103_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_103_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 610484);
    conv2d_103_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 610484);
    conv2d_103_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_103_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 611060);
    conv2d_103_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 611060);
    conv2d_104_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_104_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 611316);
    conv2d_104_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 611316);
    conv2d_104_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_104_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 615412);
    conv2d_104_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 615412);
    conv2d_107_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_107_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 615668);
    conv2d_107_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 615668);
    conv2d_107_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_107_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 632052);
    conv2d_107_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 632052);
    conv2d_122_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_122_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 632564);
    conv2d_122_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 632564);
    conv2d_122_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_122_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 633716);
    conv2d_122_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 633716);
    conv2d_123_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_123_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 634228);
    conv2d_123_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 634228);
    conv2d_123_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_123_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 650612);
    conv2d_123_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 650612);
    conv2d_129_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_129_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 651124);
    conv2d_129_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 651124);
    conv2d_129_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_129_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 683892);
    conv2d_129_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 683892);
    conv2d_125_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_125_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 684404);
    conv2d_125_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 684404);
    conv2d_125_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_125_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 717172);
    conv2d_125_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 717172);
    conv2d_126_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_126_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 717684);
    conv2d_126_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 717684);
    conv2d_126_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_126_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 734068);
    conv2d_126_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 734068);
    conv2d_127_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_127_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 734580);
    conv2d_127_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 734580);
    conv2d_127_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_127_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 735732);
    conv2d_127_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 735732);
    conv2d_128_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_128_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 736244);
    conv2d_128_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 736244);
    conv2d_128_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_128_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 752628);
    conv2d_128_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 752628);
    conv2d_131_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_131_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 753140);
    conv2d_131_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 753140);
    conv2d_131_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_131_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 818676);
    conv2d_131_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 818676);
    conv2d_132_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_132_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 819700);
    conv2d_132_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 819700);
    conv2d_132_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_132_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 836084);
    conv2d_132_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 836084);
    conv2d_133_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_133_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 836340);
    conv2d_133_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 836340);
    conv2d_133_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_133_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 836916);
    conv2d_133_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 836916);
    conv2d_134_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_134_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 837172);
    conv2d_134_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 837172);
    conv2d_134_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_134_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 841268);
    conv2d_134_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 841268);
    conv2d_135_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_135_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 841524);
    conv2d_135_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 841524);
    conv2d_135_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_135_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 842100);
    conv2d_135_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 842100);
    conv2d_136_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_136_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 842356);
    conv2d_136_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 842356);
    conv2d_136_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_136_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 846452);
    conv2d_136_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 846452);
    conv2d_137_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_137_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 846708);
    conv2d_137_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 846708);
    conv2d_137_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_137_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 846836);
    conv2d_137_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 846836);
    conv2d_138_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_138_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 846844);
    conv2d_138_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 846844);
    conv2d_138_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_138_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 847420);
    conv2d_138_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 847420);
    conv2d_139_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_139_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 847676);
    conv2d_139_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 847676);
    conv2d_139_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_139_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 851772);
    conv2d_139_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 851772);
    conv2d_140_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_140_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 852028);
    conv2d_140_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 852028);
    conv2d_140_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_140_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 852604);
    conv2d_140_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 852604);
    conv2d_141_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_141_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 852860);
    conv2d_141_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 852860);
    conv2d_141_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_141_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 856956);
    conv2d_141_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 856956);
    conv2d_143_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_143_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 857212);
    conv2d_143_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 857212);
    conv2d_143_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_143_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 857468);
    conv2d_143_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 857468);
    conv2d_142_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_142_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 857484);
    conv2d_142_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 857484);
    conv2d_142_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_142_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 857548);
    conv2d_142_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 857548);
    conv2d_108_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_108_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 857552);
    conv2d_108_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 857552);
    conv2d_108_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_108_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 865744);
    conv2d_108_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 865744);
    conv2d_109_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_109_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 866000);
    conv2d_109_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 866000);
    conv2d_109_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_109_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 866576);
    conv2d_109_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 866576);
    conv2d_110_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_110_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 866832);
    conv2d_110_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 866832);
    conv2d_110_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_110_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 870928);
    conv2d_110_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 870928);
    conv2d_111_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_111_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 871184);
    conv2d_111_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 871184);
    conv2d_111_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_111_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 871760);
    conv2d_111_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 871760);
    conv2d_112_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_112_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 872016);
    conv2d_112_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 872016);
    conv2d_112_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_112_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 876112);
    conv2d_112_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 876112);
    conv2d_113_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_113_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 876368);
    conv2d_113_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 876368);
    conv2d_113_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_113_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 876496);
    conv2d_113_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 876496);
    conv2d_114_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_114_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 876504);
    conv2d_114_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 876504);
    conv2d_114_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_114_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 877080);
    conv2d_114_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 877080);
    conv2d_115_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_115_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 877336);
    conv2d_115_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 877336);
    conv2d_115_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_115_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 881432);
    conv2d_115_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 881432);
    conv2d_116_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_116_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 881688);
    conv2d_116_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 881688);
    conv2d_116_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_116_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 882264);
    conv2d_116_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 882264);
    conv2d_117_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_117_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 882520);
    conv2d_117_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 882520);
    conv2d_117_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_117_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 886616);
    conv2d_117_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 886616);
    conv2d_119_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_119_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 886872);
    conv2d_119_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 886872);
    conv2d_119_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_119_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 887128);
    conv2d_119_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 887128);
    conv2d_118_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_118_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 887144);
    conv2d_118_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 887144);
    conv2d_118_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_118_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 887208);
    conv2d_118_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 887208);
    conv2d_84_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_84_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 887212);
    conv2d_84_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 887212);
    conv2d_84_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_84_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 891308);
    conv2d_84_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 891308);
    conv2d_85_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_85_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 891564);
    conv2d_85_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 891564);
    conv2d_85_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_85_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 892140);
    conv2d_85_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 892140);
    conv2d_86_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_86_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 892396);
    conv2d_86_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 892396);
    conv2d_86_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_86_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 896492);
    conv2d_86_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 896492);
    conv2d_87_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_87_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 896748);
    conv2d_87_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 896748);
    conv2d_87_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_87_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 897324);
    conv2d_87_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 897324);
    conv2d_88_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_88_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 897580);
    conv2d_88_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 897580);
    conv2d_88_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_88_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 901676);
    conv2d_88_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 901676);
    conv2d_89_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_89_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 901932);
    conv2d_89_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 901932);
    conv2d_89_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_89_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 902060);
    conv2d_89_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 902060);
    conv2d_90_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_90_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 902068);
    conv2d_90_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 902068);
    conv2d_90_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_90_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 902644);
    conv2d_90_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 902644);
    conv2d_91_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_91_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 902900);
    conv2d_91_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 902900);
    conv2d_91_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_91_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 906996);
    conv2d_91_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 906996);
    conv2d_92_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_92_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 907252);
    conv2d_92_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 907252);
    conv2d_92_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_92_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 907828);
    conv2d_92_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 907828);
    conv2d_93_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_93_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 908084);
    conv2d_93_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 908084);
    conv2d_93_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_93_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 912180);
    conv2d_93_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 912180);
    conv2d_95_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_95_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 912436);
    conv2d_95_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 912436);
    conv2d_95_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_95_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 912692);
    conv2d_95_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 912692);
    conv2d_94_weights_array.format |= AI_FMT_FLAG_CONST;
    conv2d_94_weights_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 912708);
    conv2d_94_weights_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 912708);
    conv2d_94_bias_array.format |= AI_FMT_FLAG_CONST;
    conv2d_94_bias_array.data = AI_PTR(g_wildlife_network_weights_map[0] + 912772);
    conv2d_94_bias_array.data_start = AI_PTR(g_wildlife_network_weights_map[0] + 912772);
    return true;
  }
  AI_ERROR_TRAP(net_ctx, INIT_FAILED, NETWORK_WEIGHTS);
  return false;
}


/**  PUBLIC APIs SECTION  *****************************************************/



AI_DEPRECATED
AI_API_ENTRY
ai_bool ai_wildlife_network_get_info(
  ai_handle network, ai_network_report* report)
{
  ai_network* net_ctx = AI_NETWORK_ACQUIRE_CTX(network);

  if (report && net_ctx)
  {
    ai_network_report r = {
      .model_name        = AI_WILDLIFE_NETWORK_MODEL_NAME,
      .model_signature   = AI_WILDLIFE_NETWORK_MODEL_SIGNATURE,
      .model_datetime    = AI_TOOLS_DATE_TIME,
      
      .compile_datetime  = AI_TOOLS_COMPILE_TIME,
      
      .runtime_revision  = ai_platform_runtime_get_revision(),
      .runtime_version   = ai_platform_runtime_get_version(),

      .tool_revision     = AI_TOOLS_REVISION_ID,
      .tool_version      = {AI_TOOLS_VERSION_MAJOR, AI_TOOLS_VERSION_MINOR,
                            AI_TOOLS_VERSION_MICRO, 0x0},
      .tool_api_version  = AI_STRUCT_INIT,

      .api_version            = ai_platform_api_get_version(),
      .interface_api_version  = ai_platform_interface_api_get_version(),
      
      .n_macc            = 199604145,
      .n_inputs          = 0,
      .inputs            = NULL,
      .n_outputs         = 0,
      .outputs           = NULL,
      .params            = AI_STRUCT_INIT,
      .activations       = AI_STRUCT_INIT,
      .n_nodes           = 0,
      .signature         = 0x8c3e881a,
    };

    if (!ai_platform_api_get_network_report(network, &r)) return false;

    *report = r;
    return true;
  }
  return false;
}



AI_API_ENTRY
ai_bool ai_wildlife_network_get_report(
  ai_handle network, ai_network_report* report)
{
  ai_network* net_ctx = AI_NETWORK_ACQUIRE_CTX(network);

  if (report && net_ctx)
  {
    ai_network_report r = {
      .model_name        = AI_WILDLIFE_NETWORK_MODEL_NAME,
      .model_signature   = AI_WILDLIFE_NETWORK_MODEL_SIGNATURE,
      .model_datetime    = AI_TOOLS_DATE_TIME,
      
      .compile_datetime  = AI_TOOLS_COMPILE_TIME,
      
      .runtime_revision  = ai_platform_runtime_get_revision(),
      .runtime_version   = ai_platform_runtime_get_version(),

      .tool_revision     = AI_TOOLS_REVISION_ID,
      .tool_version      = {AI_TOOLS_VERSION_MAJOR, AI_TOOLS_VERSION_MINOR,
                            AI_TOOLS_VERSION_MICRO, 0x0},
      .tool_api_version  = AI_STRUCT_INIT,

      .api_version            = ai_platform_api_get_version(),
      .interface_api_version  = ai_platform_interface_api_get_version(),
      
      .n_macc            = 199604145,
      .n_inputs          = 0,
      .inputs            = NULL,
      .n_outputs         = 0,
      .outputs           = NULL,
      .map_signature     = AI_MAGIC_SIGNATURE,
      .map_weights       = AI_STRUCT_INIT,
      .map_activations   = AI_STRUCT_INIT,
      .n_nodes           = 0,
      .signature         = 0x8c3e881a,
    };

    if (!ai_platform_api_get_network_report(network, &r)) return false;

    *report = r;
    return true;
  }
  return false;
}


AI_API_ENTRY
ai_error ai_wildlife_network_get_error(ai_handle network)
{
  return ai_platform_network_get_error(network);
}


AI_API_ENTRY
ai_error ai_wildlife_network_create(
  ai_handle* network, const ai_buffer* network_config)
{
  return ai_platform_network_create(
    network, network_config, 
    AI_CONTEXT_OBJ(&AI_NET_OBJ_INSTANCE),
    AI_TOOLS_API_VERSION_MAJOR, AI_TOOLS_API_VERSION_MINOR, AI_TOOLS_API_VERSION_MICRO);
}


AI_API_ENTRY
ai_error ai_wildlife_network_create_and_init(
  ai_handle* network, const ai_handle activations[], const ai_handle weights[])
{
  ai_error err;
  ai_network_params params;

  err = ai_wildlife_network_create(network, AI_WILDLIFE_NETWORK_DATA_CONFIG);
  if (err.type != AI_ERROR_NONE) {
    return err;
  }
  
  if (ai_wildlife_network_data_params_get(&params) != true) {
    err = ai_wildlife_network_get_error(*network);
    return err;
  }
#if defined(AI_WILDLIFE_NETWORK_DATA_ACTIVATIONS_COUNT)
  /* set the addresses of the activations buffers */
  for (ai_u16 idx=0; activations && idx<params.map_activations.size; idx++) {
    AI_BUFFER_ARRAY_ITEM_SET_ADDRESS(&params.map_activations, idx, activations[idx]);
  }
#endif
#if defined(AI_WILDLIFE_NETWORK_DATA_WEIGHTS_COUNT)
  /* set the addresses of the weight buffers */
  for (ai_u16 idx=0; weights && idx<params.map_weights.size; idx++) {
    AI_BUFFER_ARRAY_ITEM_SET_ADDRESS(&params.map_weights, idx, weights[idx]);
  }
#endif
  if (ai_wildlife_network_init(*network, &params) != true) {
    err = ai_wildlife_network_get_error(*network);
  }
  return err;
}


AI_API_ENTRY
ai_buffer* ai_wildlife_network_inputs_get(ai_handle network, ai_u16 *n_buffer)
{
  if (network == AI_HANDLE_NULL) {
    network = (ai_handle)&AI_NET_OBJ_INSTANCE;
    AI_NETWORK_OBJ(network)->magic = AI_MAGIC_CONTEXT_TOKEN;
  }
  return ai_platform_inputs_get(network, n_buffer);
}


AI_API_ENTRY
ai_buffer* ai_wildlife_network_outputs_get(ai_handle network, ai_u16 *n_buffer)
{
  if (network == AI_HANDLE_NULL) {
    network = (ai_handle)&AI_NET_OBJ_INSTANCE;
    AI_NETWORK_OBJ(network)->magic = AI_MAGIC_CONTEXT_TOKEN;
  }
  return ai_platform_outputs_get(network, n_buffer);
}


AI_API_ENTRY
ai_handle ai_wildlife_network_destroy(ai_handle network)
{
  return ai_platform_network_destroy(network);
}


AI_API_ENTRY
ai_bool ai_wildlife_network_init(
  ai_handle network, const ai_network_params* params)
{
  ai_network* net_ctx = AI_NETWORK_OBJ(ai_platform_network_init(network, params));
  ai_bool ok = true;

  if (!net_ctx) return false;
  ok &= wildlife_network_configure_weights(net_ctx, params);
  ok &= wildlife_network_configure_activations(net_ctx, params);

  ok &= ai_platform_network_post_init(network);

  return ok;
}


AI_API_ENTRY
ai_i32 ai_wildlife_network_run(
  ai_handle network, const ai_buffer* input, ai_buffer* output)
{
  return ai_platform_network_process(network, input, output);
}


AI_API_ENTRY
ai_i32 ai_wildlife_network_forward(ai_handle network, const ai_buffer* input)
{
  return ai_platform_network_process(network, input, NULL);
}



#undef AI_WILDLIFE_NETWORK_MODEL_SIGNATURE
#undef AI_NET_OBJ_INSTANCE
#undef AI_TOOLS_DATE_TIME
#undef AI_TOOLS_COMPILE_TIME

