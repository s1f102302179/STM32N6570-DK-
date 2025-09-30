@echo off
echo ============================================
echo    FORCE UPDATE - Wildlife Tracker v2.0
echo ============================================
echo.

echo [1] Finding the old binary...
cd Appli\Debug
if exist *.elf (
    echo Found: 0909_Appli.elf
    del *.elf
    del *.hex
    del *.bin
    echo    Old binaries deleted!
)

cd ..\Release  
if exist *.elf (
    del *.elf
    del *.hex
    del *.bin
    echo    Release binaries deleted!
)

cd ..\..

echo.
echo [2] Forcing rebuild...
echo.
echo CRITICAL: You MUST now:
echo.
echo   1. Open STM32CubeIDE
echo   2. Project menu → Clean...
echo   3. Select "0909_Appli" 
echo   4. Check "Start a build immediately"
echo   5. Click "Clean"
echo.
echo   6. After build completes:
echo      Run → Debug As → STM32 Application
echo.
echo [3] Verification checklist:
echo    ✓ Console shows: "Wildlife Tracker v2.0"
echo    ✓ NOT "FLASH Production System v1.0"
echo    ✓ Servo angles shown in logs
echo    ✓ FPS > 15
echo.

echo [4] If still showing v1.0:
echo    The DEBUG configuration is using wrong source!
echo    Check: Project Properties → C/C++ Build → Settings
echo           → Tool Settings → MCU GCC Compiler → Includes
echo    Remove any duplicate paths!
echo.

pause
