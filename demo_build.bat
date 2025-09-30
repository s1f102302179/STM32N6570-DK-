@echo off
echo =====================================
echo Wildlife Tracking Demo - Quick Build
echo =====================================
echo.

REM Clean previous build
echo Cleaning previous build...
if exist Debug\*.o del /Q Debug\*.o
if exist Debug\*.d del /Q Debug\*.d

REM Set STM32CubeIDE path
set IDE_PATH="C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE"

REM Build project
echo Building project...
%IDE_PATH%\stm32cubeide.exe --launcher.suppressErrors -nosplash -application org.eclipse.cdt.managedbuilder.core.headlessbuild -data . -build 0909_Appli/Debug

if %ERRORLEVEL% NEQ 0 (
    echo.
    echo [ERROR] Build failed!
    echo.
    echo Try these steps:
    echo 1. Open project in STM32CubeIDE
    echo 2. Right-click project -^> Build Project
    echo 3. Check for missing includes or defines
    pause
    exit /b 1
)

echo.
echo [SUCCESS] Build completed successfully!
echo.
echo Output files:
dir Debug\*.elf 2>nul
dir Debug\*.hex 2>nul
dir Debug\*.bin 2>nul

echo.
echo Next steps:
echo 1. Connect ST-LINK to the board
echo 2. Run: Debug\0909_Appli.elf
echo 3. Open serial terminal (115200 baud)
echo.
pause
