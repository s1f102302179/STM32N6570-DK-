@echo off
echo ========================================
echo    CLEAN BUILD for Wildlife Tracker v2.0
echo ========================================
echo.

REM Step 1: Clean all old objects
echo [1/4] Cleaning old build files...
cd Appli
if exist Debug rd /s /q Debug
if exist Release rd /s /q Release
mkdir Debug
echo    Clean complete.
echo.

REM Step 2: List active source files
echo [2/4] Active source files:
echo    - main.c (NEW v2.0)
echo    - stm32n6xx_hal_msp.c
echo    - stm32n6xx_it.c
echo    - syscalls.c
echo    - sysmem.c
echo    - system_stm32n6xx_s.c
echo.
echo    Disabled files:
echo    - wildlife_ai.c (DISABLED)
echo    - wildlife_ai_system.c (DISABLED)
echo    - demo_tracker.c (NOT USED)
echo.

REM Step 3: Build with STM32CubeIDE
echo [3/4] Building project...
echo.
echo Please use STM32CubeIDE to build:
echo    1. Open STM32CubeIDE
echo    2. Right-click on project
echo    3. Clean Project
echo    4. Build Project
echo.

REM Step 4: Flash instructions
echo [4/4] To flash the board:
echo    1. Connect ST-LINK
echo    2. Run As -^> STM32 Application
echo    3. Open serial monitor (115200 baud)
echo.

echo ========================================
echo Expected output after flash:
echo.
echo    STM32N6570-DK Wildlife Tracker v2.0
echo    REAL DEMO with Pan/Tilt Servo Control
echo    
echo    [DETECTION #1] Deer detected!
echo    Position: (0.45, 0.67)
echo    [SERVO] Pan:85° Tilt:73° tracking
echo ========================================
echo.
pause
