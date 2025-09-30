################################################################################
# uT-Kernel 3.0 Configuration for STM32N6570-DK
################################################################################

# uT-Kernel configuration flag
USE_MTKERNEL = 1

# Path to uT-Kernel BSP2 (relative to Appli directory)
MTK_PATH = ../../0909mt-kenel_backup/mtk3_bsp2

# uT-Kernel include paths
ifeq ($(USE_MTKERNEL),1)
MTKERNEL_INCLUDES = \
-I$(MTK_PATH)/include \
-I$(MTK_PATH)/include/sys \
-I$(MTK_PATH)/include/sys/sysdepend/stm32_cube \
-I$(MTK_PATH)/include/sys/sysdepend/stm32_cube/discovery_stm32n657 \
-I$(MTK_PATH)/include/tk \
-I$(MTK_PATH)/include/tm \
-I$(MTK_PATH)/mtkernel/include
endif

# uT-Kernel definitions
ifeq ($(USE_MTKERNEL),1)
MTKERNEL_CFLAGS = \
-DUSE_MTKERNEL \
-DMTKERNEL_VERSION=0x03000 \
-DCPU_STM32N6
endif

.PHONY: mtkernel-info
mtkernel-info:
	@echo "uT-Kernel 3.0 Configuration"
	@echo "USE_MTKERNEL: $(USE_MTKERNEL)"
	@echo "MTK_PATH: $(MTK_PATH)"
