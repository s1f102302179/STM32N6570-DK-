@echo off
echo ============================================
echo    EMERGENCY FIX - Remove backup from build
echo ============================================
echo.

echo [1] Removing backup folder from build path...
cd Appli\Core\Src
if exist backup (
    ren backup EXCLUDED_backup
    echo    Renamed: backup -^> EXCLUDED_backup
)

cd ..\..\..
echo.

echo [2] Deleting old build files...
cd Appli
if exist Debug rd /s /q Debug
if exist Release rd /s /q Release
echo    Build folders cleaned.
cd ..

echo.
echo [3] Active source files only:
dir /B Appli\Core\Src\*.c
echo.

echo ============================================
echo    NOW IN STM32CUBEIDE:
echo ============================================
echo.
echo 1. Right-click on "0909_Appli" project
echo.
echo 2. Properties -^> C/C++ General -^> Paths and Symbols
echo.
echo 3. Source Location tab:
echo    - Remove any "backup" or "EXCLUDED_backup" folders
echo    - Should only have "Core/Src" (NOT Core/Src/backup)
echo.
echo 4. Includes tab:
echo    - Remove: C:\Users\iniad\STM32CubeIDE\workspace_3\0909\Appli\application
echo    - Remove: C:\Users\iniad\STM32CubeIDE\workspace_3\0909\Appli\Appli\Core\Inc
echo    - Keep only necessary includes
echo.
echo 5. Apply and Close
echo.
echo 6. Project -^> Clean...
echo.
echo 7. Project -^> Build All
echo.
echo ============================================
pause
