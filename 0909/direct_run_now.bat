@echo off
echo ========================================
echo Direct Run Without Debug
echo ========================================

set PROJECT_PATH=C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection
set HEX_FILE=%PROJECT_PATH%\Binary\STM32N6570-DK_GettingStarted_ObjectDetection.hex

if not exist "%HEX_FILE%" (
    echo ERROR: HEX file not found!
    pause
    exit /b 1
)

echo Programming board...
"C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\STM32_Programmer_CLI.exe" -c port=SWD mode=HOTPLUG -w "%HEX_FILE%" -v -rst

echo.
echo Programming complete! Application is running.
echo Use serial terminal at 115200 baud to see output.
pause
