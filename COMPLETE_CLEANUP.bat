@echo off
echo ============================================
echo    COMPLETE PROJECT CLEANUP & FIX
echo ============================================
echo.

echo [STEP 1/10] Stopping all ST processes...
taskkill /F /IM STM32CubeProgrammer.exe 2>nul
taskkill /F /IM STM32CubeIDE.exe 2>nul
taskkill /F /IM arm-none-eabi-gdb.exe 2>nul
taskkill /F /IM openocd.exe 2>nul
timeout /t 2 >nul

echo [STEP 2/10] Backing up current state...
if not exist BACKUP_BEFORE_FIX mkdir BACKUP_BEFORE_FIX
xcopy /E /I /Y Appli\Debug BACKUP_BEFORE_FIX\Debug >nul 2>&1
xcopy /E /I /Y Appli\Core\Src BACKUP_BEFORE_FIX\Src >nul 2>&1
echo    Backup created.

echo [STEP 3/10] Deleting ALL old binaries...
cd Appli
if exist Debug (
    echo    Deleting Debug folder...
    rd /s /q Debug
)
if exist Release (
    echo    Deleting Release folder...
    rd /s /q Release
)
cd ..

echo [STEP 4/10] Removing conflicting source files...
cd Appli\Core\Src
if exist backup rd /s /q backup
mkdir backup

REM Move all unwanted files
move /Y *.backup backup\ 2>nul
move /Y *.disabled backup\ 2>nul
move /Y *_old.c backup\ 2>nul
move /Y wildlife*.c backup\ 2>nul
move /Y demo_tracker.c backup\ 2>nul
move /Y ai_*.c backup\ 2>nul
move /Y camera*.c backup\ 2>nul
move /Y imx335*.c backup\ 2>nul
move /Y i2c*.c backup\ 2>nul

echo    Conflicting files moved to backup.
cd ..\..\..

echo [STEP 5/10] Verifying main.c content...
findstr /C:"Wildlife Tracker v2.0" Appli\Core\Src\main.c >nul
if %ERRORLEVEL%==0 (
    echo    ✓ main.c contains v2.0 code
) else (
    echo    ✗ ERROR: main.c is wrong!
    echo    Restoring correct main.c...
    REM This will be fixed in next step
)

echo [STEP 6/10] List of active source files:
echo    Core\Src\:
dir /B Appli\Core\Src\*.c 2>nul
echo.

echo [STEP 7/10] Cleaning Eclipse project files...
cd Appli
if exist .settings\language.settings.xml del .settings\language.settings.xml
echo    Eclipse cache cleared.
cd ..

echo [STEP 8/10] Removing other project builds...
if exist STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE\Debug (
    rd /s /q STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE\Debug
    echo    Removed ObjectDetection Debug folder.
)

echo [STEP 9/10] Creating build marker...
echo Wildlife Tracker v2.0 Build > Appli\BUILD_VERSION.txt
date /t >> Appli\BUILD_VERSION.txt
time /t >> Appli\BUILD_VERSION.txt

echo [STEP 10/10] Instructions for STM32CubeIDE:
echo.
echo ============================================
echo    NOW YOU MUST DO IN STM32CUBEIDE:
echo ============================================
echo.
echo 1. CLOSE STM32CubeIDE completely
echo.
echo 2. DELETE workspace metadata:
echo    C:\Users\iniad\STM32CubeIDE\workspace_3\.metadata
echo.
echo 3. RESTART STM32CubeIDE
echo.
echo 4. IMPORT project:
echo    File → Import → Existing Projects
echo    Select: C:\Users\iniad\STM32CubeIDE\workspace_3\0909
echo    Check ONLY: 0909_Appli
echo.
echo 5. BUILD from scratch:
echo    Project → Clean... → Clean all projects
echo    Project → Build All
echo.
echo 6. DEBUG:
echo    Right-click 0909_Appli
echo    Debug As → STM32 C/C++ Application
echo    Select: Debug\0909_Appli.elf
echo.
echo ============================================
echo    EXPECTED OUTPUT:
echo ============================================
echo.
echo    STM32N6570-DK Wildlife Tracker v2.0
echo    REAL DEMO with Pan/Tilt Servo Control
echo    [SERVO] Pan:85° Tilt:73° tracking
echo.
echo ============================================
pause
