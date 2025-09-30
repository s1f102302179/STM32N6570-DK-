@echo off
REM Direct Build Script for AI Stub Implementation

echo ==========================================
echo  Building 0909 Project with AI Stubs
echo ==========================================
echo.

set GCC_PATH=C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\plugins\com.st.stm32cube.ide.mcu.externaltools.gnu-tools-for-stm32.13.3.rel1.win32_1.0.200.202409201227\tools\bin
set PROJECT_ROOT=C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

cd /d %PROJECT_ROOT%

echo Step 1: Cleaning...
if not exist "Debug_Manual" mkdir Debug_Manual
cd Debug_Manual
del /Q *.o *.d *.elf *.map 2>nul
cd ..

echo.
echo Step 2: Compiling AI modules with stubs...

REM Compile ai_integration.c
%GCC_PATH%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 ^
  -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx -DUSE_NPU_ACCELERATION ^
  -ICore/Inc ^
  -IDrivers/STM32N6xx_HAL_Driver/Inc ^
  -IDrivers/CMSIS/Device/ST/STM32N6xx/Include ^
  -IDrivers/CMSIS/Include ^
  -O0 -ffunction-sections -fdata-sections -Wall ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -c Core/Src/ai_integration.c -o Debug_Manual/ai_integration.o

if not exist Debug_Manual\ai_integration.o (
  echo ERROR: Failed to compile ai_integration.c
  goto :error
)

REM Compile camera_ai_interface.c
%GCC_PATH%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 ^
  -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx ^
  -ICore/Inc ^
  -IDrivers/STM32N6xx_HAL_Driver/Inc ^
  -IDrivers/CMSIS/Device/ST/STM32N6xx/Include ^
  -IDrivers/CMSIS/Include ^
  -O0 -ffunction-sections -fdata-sections -Wall ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -c Core/Src/camera_ai_interface.c -o Debug_Manual/camera_ai_interface.o

if not exist Debug_Manual\camera_ai_interface.o (
  echo ERROR: Failed to compile camera_ai_interface.c
  goto :error
)

REM Compile ai_task.c
%GCC_PATH%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 ^
  -DDEBUG -DUSE_HAL_DRIVER -DSTM32N657xx ^
  -ICore/Inc ^
  -IDrivers/STM32N6xx_HAL_Driver/Inc ^
  -IDrivers/CMSIS/Device/ST/STM32N6xx/Include ^
  -IDrivers/CMSIS/Include ^
  -Imtk3_bsp2/include ^
  -Imtk3_bsp2/mtkernel/include ^
  -O0 -ffunction-sections -fdata-sections -Wall ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -c application/ai_task.c -o Debug_Manual/ai_task.o

if not exist Debug_Manual\ai_task.o (
  echo ERROR: Failed to compile ai_task.c
  goto :error
)

echo.
echo Step 3: Copying existing object files...
copy Debug\*.o Debug_Manual\ >nul 2>&1

echo.
echo Step 4: Linking...
cd Debug_Manual

REM Create objects list
dir /B *.o > objects.list

%GCC_PATH%\arm-none-eabi-gcc ^
  -mcpu=cortex-m55 ^
  @objects.list ^
  -T"../STM32N657X0HXQ_LRUN_AI.ld" ^
  --specs=nosys.specs ^
  -Wl,-Map="0909_Appli_AI.map" ^
  -Wl,--gc-sections ^
  -static ^
  --specs=nano.specs ^
  -mfpu=fpv5-sp-d16 ^
  -mfloat-abi=hard ^
  -mthumb ^
  -Wl,--start-group -lc -lm -Wl,--end-group ^
  -o 0909_Appli_AI.elf

if exist 0909_Appli_AI.elf (
  echo.
  echo ==========================================
  echo  BUILD SUCCESSFUL!
  echo ==========================================
  %GCC_PATH%\arm-none-eabi-size 0909_Appli_AI.elf
  echo.
  echo Output: Debug_Manual\0909_Appli_AI.elf
) else (
  echo.
  echo ==========================================
  echo  BUILD FAILED!
  echo ==========================================
)

cd ..
goto :end

:error
echo Build terminated due to errors.

:end
pause
