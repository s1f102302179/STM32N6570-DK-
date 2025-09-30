@echo off
REM Simple test build for I2C integration

echo ========================================
echo  Testing I2C HAL Build
echo ========================================

set GCC=C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\plugins\com.st.stm32cube.ide.mcu.externaltools.gnu-tools-for-stm32.13.3.rel1.win32_1.0.200.202409201227\tools\bin\arm-none-eabi-gcc

cd /d C:\Users\iniad\STM32CubeIDE\workspace_2\0909

echo Compiling I2C HAL...
%GCC% -mcpu=cortex-m55 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx ^
  -IAppli/Core/Inc ^
  -IDrivers/STM32N6xx_HAL_Driver/Inc ^
  -IDrivers/CMSIS/Device/ST/STM32N6xx/Include ^
  -IDrivers/CMSIS/Include ^
  -O0 -ffunction-sections -fdata-sections -Wall ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -c Drivers/STM32N6xx_HAL_Driver/Src/stm32n6xx_hal_i2c.c ^
  -o Appli/Debug/stm32n6xx_hal_i2c.o

if exist Appli\Debug\stm32n6xx_hal_i2c.o (
  echo SUCCESS: I2C HAL compiled
) else (
  echo FAILED: I2C HAL compilation failed
)

pause
