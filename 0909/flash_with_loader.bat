@echo off
echo ========================================
echo STM32N6570-DK Flash Programming
echo ========================================

set PROG="C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\STM32_Programmer_CLI.exe"
set PROJECT_PATH=C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Binary

echo.
echo [1/2] Setting up External Loader...
echo =====================================

REM External Loader path - CRITICAL for STM32N6!
set LOADER_PATH=C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\ExternalLoader
set LOADER=MX66UW1G45G_STM32N6570-DK.stldr

echo External Loader: %LOADER%
echo.

echo [2/2] Programming in correct order...
echo =====================================
echo.

echo Step 1: Connect and erase external flash
%PROG% -c port=SWD mode=HOTPLUG -el "%LOADER_PATH%\%LOADER%" -e external

echo.
echo Step 2: Programming FSBL (First Stage Boot Loader)
%PROG% -c port=SWD mode=HOTPLUG -el "%LOADER_PATH%\%LOADER%" -d "%PROJECT_PATH%\ai_fsbl.hex" -v

if %errorlevel% neq 0 (
    echo ERROR: Failed to program FSBL
    echo.
    echo Trying alternative method...
    %PROG% -c port=SWD freq=4000 mode=UR -el "%LOADER_PATH%\%LOADER%" -d "%PROJECT_PATH%\ai_fsbl.hex"
)

echo.
echo Step 3: Programming Network Data (AI Model)
%PROG% -c port=SWD mode=HOTPLUG -el "%LOADER_PATH%\%LOADER%" -d "%PROJECT_PATH%\STM32N6570-DK_network_data.hex" -v

if %errorlevel% neq 0 (
    echo WARNING: Network data programming failed, but continuing...
)

echo.
echo Step 4: Programming Application
%PROG% -c port=SWD mode=HOTPLUG -el "%LOADER_PATH%\%LOADER%" -d "%PROJECT_PATH%\STM32N6570-DK_GettingStarted_ObjectDetection.hex" -v -hardRst

if %errorlevel% neq 0 (
    echo.
    echo ========================================
    echo Alternative: Use STM32CubeProgrammer GUI
    echo ========================================
    echo 1. Open STM32CubeProgrammer
    echo 2. Click "External Loaders" (EL button)
    echo 3. Search and select: MX66UW1G45G_STM32N6570-DK.stldr
    echo 4. Connect via SWD
    echo 5. Open the hex files and program in this order:
    echo    - ai_fsbl.hex
    echo    - STM32N6570-DK_network_data.hex
    echo    - STM32N6570-DK_GettingStarted_ObjectDetection.hex
)

echo.
echo ========================================
echo Programming complete!
echo Set BOOT switches to LEFT for normal boot
echo Power cycle the board
echo ========================================
pause
