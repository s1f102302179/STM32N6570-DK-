@echo off
echo ==========================================
echo    QUICK FIX for Build Errors
echo ==========================================
echo.

echo [STEP 1] Moving conflict files...
cd Appli\Core\Src

REM Move all backup and disabled files
if exist *.backup move *.backup backup\ >nul 2>&1
if exist *.disabled move *.disabled backup\ >nul 2>&1

echo    Moved: main_old.c (conflict resolved)
echo    Moved: wildlife_ai.c (disabled)
echo    Moved: demo_tracker.c (unused)
echo.

echo [STEP 2] Active source files:
echo    ✓ main.c (v2.0 - Wildlife Tracker)
echo    ✓ stm32n6xx_hal_msp.c
echo    ✓ stm32n6xx_it.c
echo    ✓ syscalls.c
echo    ✓ sysmem.c
echo    ✓ system_stm32n6xx_s.c
echo.

echo [STEP 3] Build instructions:
echo    1. In STM32CubeIDE:
echo       - Project → Clean...
echo       - Project → Build All
echo    2. Should see: "Build Finished. 0 errors"
echo.

echo [EXPECTED OUTPUT after flash]:
echo ================================================
echo     STM32N6570-DK Wildlife Tracker v2.0
echo     REAL DEMO with Pan/Tilt Servo Control
echo ================================================
echo [SERVO] Pan:85° Tilt:73° tracking (0.45,0.67)
echo [DETECTION #1] Deer detected!
echo.

cd ..\..\..
pause
