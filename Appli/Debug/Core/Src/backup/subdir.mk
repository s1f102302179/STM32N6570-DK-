################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/backup/ai_camera_stubs.c \
../Core/Src/backup/camera_imx335_detect.c \
../Core/Src/backup/demo_tracker.c \
../Core/Src/backup/i2c_test.c \
../Core/Src/backup/imx335_capture.c \
../Core/Src/backup/main_old.c 

OBJS += \
./Core/Src/backup/ai_camera_stubs.o \
./Core/Src/backup/camera_imx335_detect.o \
./Core/Src/backup/demo_tracker.o \
./Core/Src/backup/i2c_test.o \
./Core/Src/backup/imx335_capture.o \
./Core/Src/backup/main_old.o 

C_DEPS += \
./Core/Src/backup/ai_camera_stubs.d \
./Core/Src/backup/camera_imx335_detect.d \
./Core/Src/backup/demo_tracker.d \
./Core/Src/backup/i2c_test.d \
./Core/Src/backup/imx335_capture.d \
./Core/Src/backup/main_old.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/backup/%.o Core/Src/backup/%.su Core/Src/backup/%.cyclo: ../Core/Src/backup/%.c Core/Src/backup/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -g3 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_I2C_STUB -DUSE_NPU_ACCELERATION -DPOSTPROCESS_OD_ST_YOLOX_UI -DSTM32N657xx -DTEST_CAMERA -DENABLE_CAMERA -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DENABLE_CAMERA_TEST -DWILDLIFE_PRODUCTION_MODE=1 -DWILDLIFE_USE_NEURAL_ART_NPU=1 -DUSE_STM32N6_NPU=1 -DENABLE_REAL_DETECTION=1 -c -I../Core/Inc -I../AI_Generated -I../Appli/Core/Inc -I../Middlewares/AI_Runtime/Inc -IC:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Inc -IC:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/AI_Runtime/Npu/ll_aton -IC:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/Camera_Middleware -IC:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/Middlewares/lib_vision_models_pp/lib_vision_models_pp/Inc -I../../Secure_nsclib -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Include -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/config" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/include" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/mtkernel/kernel/knlinc" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/application" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/config" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src-2f-backup

clean-Core-2f-Src-2f-backup:
	-$(RM) ./Core/Src/backup/ai_camera_stubs.cyclo ./Core/Src/backup/ai_camera_stubs.d ./Core/Src/backup/ai_camera_stubs.o ./Core/Src/backup/ai_camera_stubs.su ./Core/Src/backup/camera_imx335_detect.cyclo ./Core/Src/backup/camera_imx335_detect.d ./Core/Src/backup/camera_imx335_detect.o ./Core/Src/backup/camera_imx335_detect.su ./Core/Src/backup/demo_tracker.cyclo ./Core/Src/backup/demo_tracker.d ./Core/Src/backup/demo_tracker.o ./Core/Src/backup/demo_tracker.su ./Core/Src/backup/i2c_test.cyclo ./Core/Src/backup/i2c_test.d ./Core/Src/backup/i2c_test.o ./Core/Src/backup/i2c_test.su ./Core/Src/backup/imx335_capture.cyclo ./Core/Src/backup/imx335_capture.d ./Core/Src/backup/imx335_capture.o ./Core/Src/backup/imx335_capture.su ./Core/Src/backup/main_old.cyclo ./Core/Src/backup/main_old.d ./Core/Src/backup/main_old.o ./Core/Src/backup/main_old.su

.PHONY: clean-Core-2f-Src-2f-backup

