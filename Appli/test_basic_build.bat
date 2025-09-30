@echo off
echo Testing basic build without AI...

set GCC=C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\plugins\com.st.stm32cube.ide.mcu.externaltools.gnu-tools-for-stm32.13.3.rel1.win32_1.0.200.202409201227\tools\bin

cd /d C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

echo Cleaning...
if exist Test_Build rd /s /q Test_Build
mkdir Test_Build

echo Compiling main.c only...
%GCC%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 ^
  -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx ^
  -ICore/Inc ^
  -I../Drivers/STM32N6xx_HAL_Driver/Inc ^
  -I../Drivers/CMSIS/Device/ST/STM32N6xx/Include ^
  -I../Drivers/CMSIS/Include ^
  -O0 -ffunction-sections -fdata-sections -Wall ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -c Core/Src/main.c -o Test_Build/main.o

if exist Test_Build\main.o (
  echo SUCCESS: main.c compiled without AI dependencies
  dir Test_Build\*.o
) else (
  echo FAILED: Compilation error
)

pause
