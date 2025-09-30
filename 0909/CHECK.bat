@echo off
echo ====================================================
echo    FINAL PROJECT STRUCTURE CHECK
echo ====================================================
echo.

echo Main source files...
echo.
echo Active C files in Core/Src:
dir /B Appli\Core\Src\*.c 2>nul | findstr /V ".backup .disabled"
echo.

echo Version in main.c...
findstr /C:"v2.0" Appli\Core\Src\main.c >nul
if %ERRORLEVEL%==0 (
    echo OK: main.c contains v2.0 - CORRECT
) else (
    echo ERROR: main.c DOES NOT contain v2.0 - WRONG!
)
echo.

echo Disabled folders...
if exist Appli\application_DISABLED (
    echo OK: application folder is disabled
) else if exist Appli\application (
    echo WARNING: application folder is STILL ACTIVE!
) else (
    echo OK: No application folder
)
echo.

echo Build output...
if exist Appli\Debug\0909_Appli.elf (
    echo ! Old ELF exists - needs rebuild
    del Appli\Debug\0909_Appli.elf
    echo   Deleted old ELF
) else (
    echo OK: No old ELF file
)
echo.

echo Project paths...
findstr /C:"C:/Users/amon/" Appli\.project >nul
if %ERRORLEVEL%==0 (
    echo ERROR: Project still has wrong user paths!
    powershell -Command "(Get-Content Appli\.project) -replace 'C:/Users/amon/', 'C:/Users/iniad/' | Set-Content Appli\.project"
    echo   Fixed paths.
) else (
    echo OK: Project paths are correct
)
echo.

echo ====================================================
echo    FINAL INSTRUCTIONS
echo ====================================================
echo.
echo 1. Run: FIX_V2.bat
echo.
echo 2. Open STM32CubeIDE
echo.
echo 3. Import ONLY "0909_Appli" project
echo.
echo 4. Clean and Build
echo.
echo 5. Debug and look for:
echo    "Wildlife Tracker v2.0 - FINAL"
echo.
echo If still showing v1.0:
echo    - Check Debug Configuration
echo    - Make sure using Debug\0909_Appli.elf
echo    - NOT any other .elf file!
echo.
echo ====================================================
pause