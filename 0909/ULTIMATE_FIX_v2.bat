@echo off
echo ==================================================
echo    ULTIMATE FIX FOR WILDLIFE TRACKER v2.0
echo ==================================================
echo.

echo [1/7] Terminating all processes...
taskkill /F /IM STM32CubeIDE.exe 2>nul
taskkill /F /IM arm-none-eabi-gdb.exe 2>nul
timeout /t 3 >nul

echo [2/7] Moving conflicting files...
cd Appli

REM Rename application folder to disable it
if exist application (
    ren application application_DISABLED
    echo    Disabled: application folder
)

REM Move all conflicting source files
cd Core\Src
if not exist DISABLED mkdir DISABLED
move /Y wildlife*.c DISABLED\ 2>nul
move /Y ai_*.c DISABLED\ 2>nul
move /Y camera*.c DISABLED\ 2>nul
move /Y imx*.c DISABLED\ 2>nul
move /Y i2c*.c DISABLED\ 2>nul
move /Y demo*.c DISABLED\ 2>nul
move /Y *.backup DISABLED\ 2>nul
move /Y *.disabled DISABLED\ 2>nul
move /Y *_old.c DISABLED\ 2>nul

echo    Active source files:
for %%f in (*.c) do echo      - %%f

cd ..\..\..

echo.
echo [3/7] Cleaning ALL build outputs...
cd Appli
if exist Debug rd /s /q Debug
if exist Release rd /s /q Release
mkdir Debug
echo    Build folders cleaned.
cd ..

echo.
echo [4/7] Fixing project paths...
powershell -Command "(Get-Content Appli\.project) -replace 'C:/Users/amon/', 'C:/Users/iniad/' | Set-Content Appli\.project"
echo    Project paths corrected.

echo.
echo [5/7] Verifying main.c version...
findstr /C:"Wildlife Tracker v2.0" Appli\Core\Src\main.c >nul
if %ERRORLEVEL%==0 (
    echo    ✓ main.c is v2.0 - CORRECT!
) else (
    echo    ✗ main.c is WRONG - Fixing...
    copy /Y BACKUP_BEFORE_FIX\Src\main.c Appli\Core\Src\main.c 2>nul
)

echo.
echo [6/7] Creating verification file...
echo Wildlife Tracker v2.0 > Appli\VERSION.txt
echo Fixed on %date% %time% >> Appli\VERSION.txt

echo.
echo [7/7] Final cleanup...
if exist STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE\Debug (
    rd /s /q STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE\Debug
)

echo.
echo ==================================================
echo    CRITICAL INSTRUCTIONS
echo ==================================================
echo.
echo 1. START STM32CubeIDE fresh
echo.
echo 2. When prompted about workspace, use:
echo    C:\Users\iniad\STM32CubeIDE\workspace_3
echo.
echo 3. File → Import → Existing Projects
echo    Root: C:\Users\iniad\STM32CubeIDE\workspace_3\0909
echo    Select: 0909_Appli ONLY
echo    Uncheck all others!
echo.
echo 4. Project → Properties
echo    C/C++ Build → Settings
echo    Tool Settings → MCU Settings
echo    Verify: STM32N6570HXQ
echo.
echo 5. Project → Clean...
echo    Clean all projects
echo.
echo 6. Project → Build Project
echo.
echo 7. Run → Debug Configurations
echo    Create new STM32 C/C++ Application
echo    Name: Wildlife_v2
echo    Project: 0909_Appli
echo    C/C++ Application: Debug\0909_Appli.elf
echo.
echo 8. Apply and Debug
echo.
echo ==================================================
echo    SUCCESS CRITERIA:
echo ==================================================
echo.
echo Console MUST show:
echo    "STM32N6570-DK Wildlife Tracker v2.0"
echo    "REAL DEMO with Pan/Tilt Servo Control"
echo    "[SERVO] Pan:XX° Tilt:YY° tracking"
echo.
echo If you see "v1.0" or "FLASH Production System",
echo the old code is STILL running!
echo.
echo ==================================================
pause
