################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../mtk3_bsp2/sysdepend/stm32_cube/device_stub.c \
../mtk3_bsp2/sysdepend/stm32_cube/devinit.c 

OBJS += \
./mtk3_bsp2/sysdepend/stm32_cube/device_stub.o \
./mtk3_bsp2/sysdepend/stm32_cube/devinit.o 

C_DEPS += \
./mtk3_bsp2/sysdepend/stm32_cube/device_stub.d \
./mtk3_bsp2/sysdepend/stm32_cube/devinit.d 


# Each subdirectory must supply rules for building sources it contributes
mtk3_bsp2/sysdepend/stm32_cube/%.o mtk3_bsp2/sysdepend/stm32_cube/%.su mtk3_bsp2/sysdepend/stm32_cube/%.cyclo: ../mtk3_bsp2/sysdepend/stm32_cube/%.c mtk3_bsp2/sysdepend/stm32_cube/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -g3 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_I2C_STUB -DUSE_NPU_ACCELERATION -DPOSTPROCESS_OD_ST_YOLOX_UI -DSTM32N657xx -DTEST_CAMERA -DENABLE_CAMERA -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DENABLE_CAMERA_TEST -DWILDLIFE_PRODUCTION_MODE=1 -DWILDLIFE_USE_NEURAL_ART_NPU=1 -DUSE_STM32N6_NPU=1 -DENABLE_REAL_DETECTION=1 -DUSE_MTKERNEL -DMTKERNEL_VERSION=0x03000 -DCPU_STM32N6 -DUSE_FUNC_TK_CRE_TSK -DUSE_FUNC_TK_STA_TSK -DUSE_FUNC_TK_DLY_TSK -DUSE_FUNC_TK_CRE_SEM -DUSE_FUNC_TK_CRE_MTX -DUSE_FUNC_TK_CRE_MBF -DUSE_FUNC_TM_PRINTF -c -I../Core/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/CMSIS/Include -I../../Secure_nsclib -I../mtk3_bsp2/include -I../mtk3_bsp2/config -I../AI_Generated -I../Middlewares/AI_Runtime/Inc -I../BSP/STM32N6570-DK -I../Core/Inc -I../AI_Generated -I../Middlewares/Camera_Middleware/sensors -I../../../0909mt-kenel_backup/mtk3_bsp2/include/sys -I../../../0909mt-kenel_backup/mtk3_bsp2/include/tk -I../../../0909mt-kenel_backup/mtk3_bsp2/include/tm -I../../../0909mt-kenel_backup/mtk3_bsp2/mtkernel/include -I../../../0909mt-kenel_backup/application -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube

clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube:
	-$(RM) ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.cyclo ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.d ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.o ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.su ./mtk3_bsp2/sysdepend/stm32_cube/devinit.cyclo ./mtk3_bsp2/sysdepend/stm32_cube/devinit.d ./mtk3_bsp2/sysdepend/stm32_cube/devinit.o ./mtk3_bsp2/sysdepend/stm32_cube/devinit.su

.PHONY: clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube

