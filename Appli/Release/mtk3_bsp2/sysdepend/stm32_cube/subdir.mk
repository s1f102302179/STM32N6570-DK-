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
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_I2C_STUB -DUSE_NPU_ACCELERATION -DPOSTPROCESS_OD_ST_YOLOX_UI -DSTM32N657xx -DTEST_CAMERA -DENABLE_CAMERA -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DENABLE_CAMERA_TEST -c -I../Core/Inc -I../AI_Generated -I../Middlewares/AI_Runtime/Inc -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Inc -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Npu/ll_aton -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/Camera_Middleware -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/lib_vision_models_pp/lib_vision_models_pp/Inc -I../../Secure_nsclib -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Include -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/config" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/include" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/mtkernel/kernel/knlinc" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/application" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/config" -Os -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube

clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube:
	-$(RM) ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.cyclo ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.d ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.o ./mtk3_bsp2/sysdepend/stm32_cube/device_stub.su ./mtk3_bsp2/sysdepend/stm32_cube/devinit.cyclo ./mtk3_bsp2/sysdepend/stm32_cube/devinit.d ./mtk3_bsp2/sysdepend/stm32_cube/devinit.o ./mtk3_bsp2/sysdepend/stm32_cube/devinit.su

.PHONY: clean-mtk3_bsp2-2f-sysdepend-2f-stm32_cube

