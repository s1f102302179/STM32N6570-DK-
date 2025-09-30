@echo off
echo =============================================
echo    FINAL BUILD FIX
echo =============================================
echo.

echo [1] Adding UART driver to project...
echo    Please do this in STM32CubeIDE:
echo.
echo    1. Right-click "0909_Appli"
echo    2. Properties
echo    3. C/C++ General -^> Paths and Symbols
echo    4. Source Location tab:
echo       Add Folder: Drivers/STM32N6xx_HAL_Driver
echo    5. Includes tab - REMOVE these invalid paths:
echo       - C:\Users\iniad\...\Appli\application
echo       - C:\Users\iniad\...\Appli\Appli\Core\Inc
echo    6. Libraries tab:
echo       Add: mtk3 (if not already present)
echo    7. Apply and Close
echo.

echo [2] Clean build folders...
cd Appli
if exist Debug rd /s /q Debug
if exist Release rd /s /q Release
echo    Cleaned.
cd ..

echo.
echo [3] In STM32CubeIDE:
echo    Project -^> Clean...
echo    Project -^> Build All
echo.
echo [4] Expected result:
echo    Build Finished. 0 errors
echo.
echo [5] Debug with new configuration:
echo    Run -^> Debug Configurations
echo    Create new: Wildlife_Final
echo    Select: Debug\0909_Appli.elf
echo.
pause
