################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
C:/Users/iniad/STM32CubeIDE/workspace_3/0909/application/usermain.c 

OBJS += \
./application/usermain.o 

C_DEPS += \
./application/usermain.d 


# Each subdirectory must supply rules for building sources it contributes
application/usermain.o: C:/Users/iniad/STM32CubeIDE/workspace_3/0909/application/usermain.c application/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -g3 -D_STM32CUBE_DISCOVERY_N657_ -DUSE_MTKERNEL -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -c -I../Core/Inc -I../../Secure_nsclib -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Include -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/config" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/Appli/mtk3_bsp2/include" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/application" -I"C:/Users/iniad/STM32CubeIDE/workspace_3/0909/servo_control" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -mcmse -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-application

clean-application:
	-$(RM) ./application/usermain.cyclo ./application/usermain.d ./application/usermain.o ./application/usermain.su

.PHONY: clean-application

