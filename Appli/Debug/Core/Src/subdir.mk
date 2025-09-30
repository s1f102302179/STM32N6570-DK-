################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/camera_task.c \
../Core/Src/main.c \
../Core/Src/npu_inference.c \
../Core/Src/secure_nsc.c \
../Core/Src/stm32n6xx_hal_i2c.c \
../Core/Src/stm32n6xx_hal_i2c_ex.c \
../Core/Src/stm32n6xx_hal_msp.c \
../Core/Src/stm32n6xx_it.c \
../Core/Src/sys_start.c \
../Core/Src/syscalls.c \
../Core/Src/sysmem.c \
../Core/Src/system_stm32n6xx_s.c \
../Core/Src/usermain.c 

OBJS += \
./Core/Src/camera_task.o \
./Core/Src/main.o \
./Core/Src/npu_inference.o \
./Core/Src/secure_nsc.o \
./Core/Src/stm32n6xx_hal_i2c.o \
./Core/Src/stm32n6xx_hal_i2c_ex.o \
./Core/Src/stm32n6xx_hal_msp.o \
./Core/Src/stm32n6xx_it.o \
./Core/Src/sys_start.o \
./Core/Src/syscalls.o \
./Core/Src/sysmem.o \
./Core/Src/system_stm32n6xx_s.o \
./Core/Src/usermain.o 

C_DEPS += \
./Core/Src/camera_task.d \
./Core/Src/main.d \
./Core/Src/npu_inference.d \
./Core/Src/secure_nsc.d \
./Core/Src/stm32n6xx_hal_i2c.d \
./Core/Src/stm32n6xx_hal_i2c_ex.d \
./Core/Src/stm32n6xx_hal_msp.d \
./Core/Src/stm32n6xx_it.d \
./Core/Src/sys_start.d \
./Core/Src/syscalls.d \
./Core/Src/sysmem.d \
./Core/Src/system_stm32n6xx_s.d \
./Core/Src/usermain.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o Core/Src/%.su Core/Src/%.cyclo: ../Core/Src/%.c Core/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -g3 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_I2C_STUB -DUSE_NPU_ACCELERATION -DPOSTPROCESS_OD_ST_YOLOX_UI -DSTM32N657xx -DTEST_CAMERA -DENABLE_CAMERA -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DENABLE_CAMERA_TEST -DWILDLIFE_PRODUCTION_MODE=1 -DWILDLIFE_USE_NEURAL_ART_NPU=1 -DUSE_STM32N6_NPU=1 -DENABLE_REAL_DETECTION=1 -DUSE_MTKERNEL -DMTKERNEL_VERSION=0x03000 -DCPU_STM32N6 -DUSE_FUNC_TK_CRE_TSK -DUSE_FUNC_TK_STA_TSK -DUSE_FUNC_TK_DLY_TSK -DUSE_FUNC_TK_CRE_SEM -DUSE_FUNC_TK_CRE_MTX -DUSE_FUNC_TK_CRE_MBF -DUSE_FUNC_TM_PRINTF -c -I../Core/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/CMSIS/Include -I../../Secure_nsclib -I../mtk3_bsp2/include -I../mtk3_bsp2/config -I../AI_Generated -I../Middlewares/AI_Runtime/Inc -I../BSP/STM32N6570-DK -I../Core/Inc -I../AI_Generated -I../Middlewares/Camera_Middleware/sensors -I../../../0909mt-kenel_backup/mtk3_bsp2/include/sys -I../../../0909mt-kenel_backup/mtk3_bsp2/include/tk -I../../../0909mt-kenel_backup/mtk3_bsp2/include/tm -I../../../0909mt-kenel_backup/mtk3_bsp2/mtkernel/include -I../../../0909mt-kenel_backup/application -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src

clean-Core-2f-Src:
	-$(RM) ./Core/Src/camera_task.cyclo ./Core/Src/camera_task.d ./Core/Src/camera_task.o ./Core/Src/camera_task.su ./Core/Src/main.cyclo ./Core/Src/main.d ./Core/Src/main.o ./Core/Src/main.su ./Core/Src/npu_inference.cyclo ./Core/Src/npu_inference.d ./Core/Src/npu_inference.o ./Core/Src/npu_inference.su ./Core/Src/secure_nsc.cyclo ./Core/Src/secure_nsc.d ./Core/Src/secure_nsc.o ./Core/Src/secure_nsc.su ./Core/Src/stm32n6xx_hal_i2c.cyclo ./Core/Src/stm32n6xx_hal_i2c.d ./Core/Src/stm32n6xx_hal_i2c.o ./Core/Src/stm32n6xx_hal_i2c.su ./Core/Src/stm32n6xx_hal_i2c_ex.cyclo ./Core/Src/stm32n6xx_hal_i2c_ex.d ./Core/Src/stm32n6xx_hal_i2c_ex.o ./Core/Src/stm32n6xx_hal_i2c_ex.su ./Core/Src/stm32n6xx_hal_msp.cyclo ./Core/Src/stm32n6xx_hal_msp.d ./Core/Src/stm32n6xx_hal_msp.o ./Core/Src/stm32n6xx_hal_msp.su ./Core/Src/stm32n6xx_it.cyclo ./Core/Src/stm32n6xx_it.d ./Core/Src/stm32n6xx_it.o ./Core/Src/stm32n6xx_it.su ./Core/Src/sys_start.cyclo ./Core/Src/sys_start.d ./Core/Src/sys_start.o ./Core/Src/sys_start.su ./Core/Src/syscalls.cyclo ./Core/Src/syscalls.d ./Core/Src/syscalls.o ./Core/Src/syscalls.su ./Core/Src/sysmem.cyclo ./Core/Src/sysmem.d ./Core/Src/sysmem.o ./Core/Src/sysmem.su ./Core/Src/system_stm32n6xx_s.cyclo ./Core/Src/system_stm32n6xx_s.d ./Core/Src/system_stm32n6xx_s.o ./Core/Src/system_stm32n6xx_s.su ./Core/Src/usermain.cyclo ./Core/Src/usermain.d ./Core/Src/usermain.o ./Core/Src/usermain.su

.PHONY: clean-Core-2f-Src

