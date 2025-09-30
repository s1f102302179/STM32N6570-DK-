@echo off
echo ========================================
echo STM32N6 RAM Loading (DEV Mode)
echo ========================================
echo.
echo IMPORTANT: Set BOOT switches to RIGHT (DEV mode)
echo.
pause

set PROG="C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\STM32_Programmer_CLI.exe"
set ELF_PATH=C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE\Debug

echo.
echo Loading to RAM (no external flash needed)...
echo ============================================

REM Try loading ELF directly to RAM
if exist "%ELF_PATH%\STM32N6570-DK_GettingStarted_ObjectDetection.elf" (
    echo Found ELF file, loading to RAM...
    %PROG% -c port=SWD mode=HOTPLUG -w "%ELF_PATH%\STM32N6570-DK_GettingStarted_ObjectDetection.elf" 0x24000000 -s 0x24000000
) else (
    echo ELF not found, trying binary...
    %PROG% -c port=SWD mode=HOTPLUG -w "%ELF_PATH%\STM32N6570-DK_GettingStarted_ObjectDetection.bin" 0x24000000 -s 0x24000000
)

echo.
echo ========================================
echo RAM loading complete!
echo Application should be running now.
echo Note: This is temporary - power off will erase
echo ========================================
pause
