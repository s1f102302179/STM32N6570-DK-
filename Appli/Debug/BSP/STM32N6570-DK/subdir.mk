################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../BSP/STM32N6570-DK/stm32n6570_discovery.c 

OBJS += \
./BSP/STM32N6570-DK/stm32n6570_discovery.o 

C_DEPS += \
./BSP/STM32N6570-DK/stm32n6570_discovery.d 


# Each subdirectory must supply rules for building sources it contributes
BSP/STM32N6570-DK/%.o BSP/STM32N6570-DK/%.su BSP/STM32N6570-DK/%.cyclo: ../BSP/STM32N6570-DK/%.c BSP/STM32N6570-DK/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m55 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -c -I../Core/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc -I../../Drivers/STM32N6xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Device/ST/STM32N6xx/Include -I../../Drivers/CMSIS/Include -I../../Secure_nsclib -I../mtk3_bsp2/include -I../mtk3_bsp2/config -I../AI_Generated -I../Middlewares/AI_Runtime/Inc -I../BSP/STM32N6570-DK -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-BSP-2f-STM32N6570-2d-DK

clean-BSP-2f-STM32N6570-2d-DK:
	-$(RM) ./BSP/STM32N6570-DK/stm32n6570_discovery.cyclo ./BSP/STM32N6570-DK/stm32n6570_discovery.d ./BSP/STM32N6570-DK/stm32n6570_discovery.o ./BSP/STM32N6570-DK/stm32n6570_discovery.su

.PHONY: clean-BSP-2f-STM32N6570-2d-DK
