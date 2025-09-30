@echo off
echo ================================================
echo    REMOVE MTK3_BSP2 FROM BUILD
echo ================================================
echo.

echo [1] Disabling mtk3_bsp2 folder...
cd Appli
if exist mtk3_bsp2 (
    ren mtk3_bsp2 DISABLED_mtk3_bsp2
    echo    Renamed: mtk3_bsp2 -^> DISABLED_mtk3_bsp2
)
cd ..

echo.
echo [2] Clean build folders...
cd Appli
if exist Debug rd /s /q Debug
if exist Release rd /s /q Release
echo    Cleaned.
cd ..

echo.
echo ================================================
echo    CRITICAL: STM32CubeIDE SETTINGS
echo ================================================
echo.
echo 1. Project Properties -^> C/C++ General -^> Paths and Symbols
echo.
echo 2. SOURCE LOCATION tab - REMOVE:
echo    - mtk3_bsp2
echo    - application
echo    - Any "backup" folders
echo.
echo 3. INCLUDES tab - REMOVE ALL mtk3_bsp2 paths:
echo    - ${workspace_loc:/${ProjName}/mtk3_bsp2}
echo    - ${workspace_loc:/${ProjName}/mtk3_bsp2/config}
echo    - ${workspace_loc:/${ProjName}/mtk3_bsp2/include}
echo    - ${workspace_loc:/${ProjName}/mtk3_bsp2/mtkernel/kernel/knlinc}
echo    - ${workspace_loc:/${ProjName}/application}
echo    - ${workspace_loc:/${ProjName}/config}
echo    - ../Appli/Core/Inc
echo.
echo 4. Keep ONLY these includes:
echo    - ../Core/Inc
echo    - ../../Drivers/STM32N6xx_HAL_Driver/Inc
echo    - ../../Drivers/CMSIS/Device/ST/STM32N6xx/Include
echo    - ../../Drivers/CMSIS/Include
echo    - ../../Secure_nsclib
echo.
echo 5. Apply and Close
echo.
echo 6. Project -^> Clean...
echo.
echo 7. Project -^> Build All
echo.
echo ================================================
pause
