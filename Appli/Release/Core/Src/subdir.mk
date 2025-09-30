################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/ai_camera_stubs.c \
../Core/Src/camera_imx335_detect.c \
../Core/Src/i2c_test.c \
../Core/Src/imx335_capture.c \
../Core/Src/main.c \
../Core/Src/secure_nsc.c \
../Core/Src/stm32n6xx_hal_i2c.c \
../Core/Src/stm32n6xx_hal_i2c_ex.c \
../Core/Src/stm32n6xx_hal_msp.c \
../Core/Src/stm32n6xx_it.c \
../Core/Src/sys_start.c \
../Core/Src/syscalls.c \
../Core/Src/sysmem.c \
../Core/Src/system_stm32n6xx_s.c \
../Core/Src/wildlife_ai.c \
../Core/Src/wildlife_ai_system.c 

OBJS += \
./Core/Src/ai_camera_stubs.o \
./Core/Src/camera_imx335_detect.o \
./Core/Src/i2c_test.o \
./Core/Src/imx335_capture.o \
./Core/Src/main.o \
./Core/Src/secure_nsc.o \
./Core/Src/stm32n6xx_hal_i2c.o \
./Core/Src/stm32n6xx_hal_i2c_ex.o \
./Core/Src/stm32n6xx_hal_msp.o \
./Core/Src/stm32n6xx_it.o \
./Core/Src/sys_start.o \
./Core/Src/syscalls.o \
./Core/Src/sysmem.o \
./Core/Src/system_stm32n6xx_s.o \
./Core/Src/wildlife_ai.o \
./Core/Src/wildlife_ai_system.o 

C_DEPS += \
./Core/Src/ai_camera_stubs.d \
./Core/Src/camera_imx335_detect.d \
./Core/Src/i2c_test.d \
./Core/Src/imx335_capture.d \
./Core/Src/main.d \
./Core/Src/secure_nsc.d \
./Core/Src/stm32n6xx_hal_i2c.d \
./Core/Src/stm32n6xx_hal_i2c_ex.d \
./Core/Src/stm32n6xx_hal_msp.d \
./Core/Src/stm32n6xx_it.d \
./Core/Src/sys_start.d \
./Core/Src/syscalls.d \
./Core/Src/sysmem.d \
./Core/Src/system_stm32n6xx_s.d \
./Core/Src/wildlife_ai.d \
./Core/Src/wildlife_ai_system.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o Core/Src/%.su Core/Src/%.cyclo: ../Core/Src/%.c Core/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_I2C_STUB -DUSE_NPU_ACCELERATION -DPOSTPROCESS_OD_ST_YOLOX_UI -DSTM32N657xx -DTEST_CAMERA -DENABLE_CAMERA -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DENABLE_CAMERA_TEST -c -I../Core/Inc -I../AI_Generated -I../Middlewares/AI_Runtime/Inc -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Inc -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Npu/ll_aton -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/Camera_Middleware -IC:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/lib_vision_models_pp/lib_vision_models_pp/Inc -I../../Secure_nsclib -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Include -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/config" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/include" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/mtkernel/kernel/knlinc" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/application" -I"C:/Users/amon/STM32CubeIDE/workspace_3/0909/Appli/config" -Os -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src

clean-Core-2f-Src:
	-$(RM) ./Core/Src/ai_camera_stubs.cyclo ./Core/Src/ai_camera_stubs.d ./Core/Src/ai_camera_stubs.o ./Core/Src/ai_camera_stubs.su ./Core/Src/camera_imx335_detect.cyclo ./Core/Src/camera_imx335_detect.d ./Core/Src/camera_imx335_detect.o ./Core/Src/camera_imx335_detect.su ./Core/Src/i2c_test.cyclo ./Core/Src/i2c_test.d ./Core/Src/i2c_test.o ./Core/Src/i2c_test.su ./Core/Src/imx335_capture.cyclo ./Core/Src/imx335_capture.d ./Core/Src/imx335_capture.o ./Core/Src/imx335_capture.su ./Core/Src/main.cyclo ./Core/Src/main.d ./Core/Src/main.o ./Core/Src/main.su ./Core/Src/secure_nsc.cyclo ./Core/Src/secure_nsc.d ./Core/Src/secure_nsc.o ./Core/Src/secure_nsc.su ./Core/Src/stm32n6xx_hal_i2c.cyclo ./Core/Src/stm32n6xx_hal_i2c.d ./Core/Src/stm32n6xx_hal_i2c.o ./Core/Src/stm32n6xx_hal_i2c.su ./Core/Src/stm32n6xx_hal_i2c_ex.cyclo ./Core/Src/stm32n6xx_hal_i2c_ex.d ./Core/Src/stm32n6xx_hal_i2c_ex.o ./Core/Src/stm32n6xx_hal_i2c_ex.su ./Core/Src/stm32n6xx_hal_msp.cyclo ./Core/Src/stm32n6xx_hal_msp.d ./Core/Src/stm32n6xx_hal_msp.o ./Core/Src/stm32n6xx_hal_msp.su ./Core/Src/stm32n6xx_it.cyclo ./Core/Src/stm32n6xx_it.d ./Core/Src/stm32n6xx_it.o ./Core/Src/stm32n6xx_it.su ./Core/Src/sys_start.cyclo ./Core/Src/sys_start.d ./Core/Src/sys_start.o ./Core/Src/sys_start.su ./Core/Src/syscalls.cyclo ./Core/Src/syscalls.d ./Core/Src/syscalls.o ./Core/Src/syscalls.su ./Core/Src/sysmem.cyclo ./Core/Src/sysmem.d ./Core/Src/sysmem.o ./Core/Src/sysmem.su ./Core/Src/system_stm32n6xx_s.cyclo ./Core/Src/system_stm32n6xx_s.d ./Core/Src/system_stm32n6xx_s.o ./Core/Src/system_stm32n6xx_s.su ./Core/Src/wildlife_ai.cyclo ./Core/Src/wildlife_ai.d ./Core/Src/wildlife_ai.o ./Core/Src/wildlife_ai.su ./Core/Src/wildlife_ai_system.cyclo ./Core/Src/wildlife_ai_system.d ./Core/Src/wildlife_ai_system.o ./Core/Src/wildlife_ai_system.su

.PHONY: clean-Core-2f-Src

