@echo off
REM Manual Build Script for 0909 AI Project

echo ======================================
echo  Manual Build for AI Integration
echo ======================================
echo.

set ARM_GCC_PATH=C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\plugins\com.st.stm32cube.ide.mcu.externaltools.gnu-tools-for-stm32.13.3.rel1.win32_1.0.200.202409201227\tools\bin
set PROJECT_PATH=C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

cd /d %PROJECT_PATH%

echo Cleaning old build...
if exist Debug\*.o del /Q Debug\*.o
if exist Debug\0909_Appli.elf del /Q Debug\0909_Appli.elf

echo.
echo Compiling AI sources...

REM Compile AI Integration
%ARM_GCC_PATH%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 -DDEBUG -DUSE_NPU_ACCELERATION -DSTM32N657xx -c ^
  -I../Core/Inc ^
  -I../Middlewares/AI_Runtime/Inc ^
  -I../Middlewares/AI_Runtime/Npu/ll_aton ^
  -O2 -ffunction-sections -fdata-sections -Wall -fstack-usage ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -o Debug/ai_integration.o Core/Src/ai_integration.c

REM Compile Camera Interface
%ARM_GCC_PATH%\arm-none-eabi-gcc -mcpu=cortex-m55 -std=gnu11 -g3 -DDEBUG -DUSE_NPU_ACCELERATION -DSTM32N657xx -c ^
  -I../Core/Inc ^
  -I../Middlewares/Camera_Middleware ^
  -O2 -ffunction-sections -fdata-sections -Wall -fstack-usage ^
  -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb ^
  -o Debug/camera_ai_interface.o Core/Src/camera_ai_interface.c

echo.
echo Linking...
cd Debug
%ARM_GCC_PATH%\arm-none-eabi-gcc ^
  -o "0909_Appli.elf" ^
  @"objects.list" ^
  ai_integration.o ^
  camera_ai_interface.o ^
  -mcpu=cortex-m55 ^
  -T"../STM32N657X0HXQ_LRUN_AI.ld" ^
  --specs=nosys.specs ^
  -Wl,-Map="0909_Appli.map" ^
  -Wl,--gc-sections ^
  -static ^
  --specs=nano.specs ^
  -mfpu=fpv5-sp-d16 ^
  -mfloat-abi=hard ^
  -mthumb ^
  -Wl,--start-group -lc -lm -Wl,--end-group

if exist 0909_Appli.elf (
  echo.
  echo Build successful!
  %ARM_GCC_PATH%\arm-none-eabi-size 0909_Appli.elf
) else (
  echo.
  echo Build failed!
)

cd ..
pause
