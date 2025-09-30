@echo off
echo ================================================
echo    CRITICAL: WRONG PROJECT IS RUNNING!
echo ================================================
echo.
echo PROBLEM IDENTIFIED:
echo You are running the WRONG project!
echo.
echo Current output shows:
echo   "FLASH Production System v1.0"
echo.
echo This is coming from an OLD backup or
echo the STM32N6-GettingStarted-ObjectDetection project!
echo.
echo ================================================
echo    SOLUTION - RUN THE CORRECT PROJECT
echo ================================================
echo.
echo In STM32CubeIDE:
echo.
echo 1. CLOSE all projects except "0909_Appli"
echo    - Right-click other projects
echo    - Select "Close Project"
echo.
echo 2. Make sure ONLY "0909_Appli" is open
echo.
echo 3. Right-click "0909_Appli"
echo    - Clean Project
echo    - Build Project
echo.
echo 4. Debug Configuration:
echo    - Run → Debug Configurations...
echo    - Select "0909_Appli Debug"
echo    - Main tab → C/C++ Application:
echo      Should be: Debug\0909_Appli.elf
echo      NOT: STM32N6-GettingStarted-ObjectDetection
echo.
echo 5. Apply and Debug
echo.
echo ================================================
echo    EXPECTED OUTPUT after correct project:
echo ================================================
echo.
echo    STM32N6570-DK Wildlife Tracker v2.0
echo    REAL DEMO with Pan/Tilt Servo Control
echo    [SERVO] Pan:85° Tilt:73° tracking
echo.
echo ================================================
echo.
echo Press any key after fixing the project selection...
pause

echo.
echo Checking main.c content to confirm v2.0...
type Appli\Core\Src\main.c | findstr /C:"Wildlife Tracker v2.0"
if %ERRORLEVEL%==0 (
    echo.
    echo ✓ main.c contains v2.0 code - GOOD!
    echo.
    echo Now you need to:
    echo 1. Build the 0909_Appli project
    echo 2. Debug the 0909_Appli.elf file
    echo 3. NOT any other project!
) else (
    echo.
    echo ✗ ERROR: main.c doesn't contain v2.0!
    echo   The file may have been overwritten!
)
echo.
pause
