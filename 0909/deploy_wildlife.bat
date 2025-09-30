@echo off
echo ================================================
echo Wildlife Detection Model Deployment
echo Model: Deer and Boar Detection
echo Target: STM32N6570-DK
echo ================================================

set PROG="C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\STM32_Programmer_CLI.exe"
set PROJECT=C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Binary

echo.
echo The trained wildlife model has been copied to:
echo   %PROJECT%\wildlife_model.tflite
echo.
echo To use this model:
echo.
echo 1. Flash the standard Object Detection demo:
echo    - ai_fsbl.hex
echo    - STM32N6570-DK_network_data.hex  
echo    - STM32N6570-DK_GettingStarted_ObjectDetection.hex
echo.
echo 2. The model will detect:
echo    - Deer (shown as "person" on LCD)
echo    - Boar (shown as "car" on LCD)
echo.
echo Note: Class names on LCD may show COCO labels,
echo       but the model is trained for deer/boar
echo.
pause

echo Programming with wildlife model...
%PROG% -c port=SWD mode=HOTPLUG -el MX66UW1G45G_STM32N6570-DK.stldr -d "%PROJECT%\ai_fsbl.hex"
%PROG% -c port=SWD mode=HOTPLUG -el MX66UW1G45G_STM32N6570-DK.stldr -d "%PROJECT%\STM32N6570-DK_network_data.hex"
%PROG% -c port=SWD mode=HOTPLUG -el MX66UW1G45G_STM32N6570-DK.stldr -d "%PROJECT%\STM32N6570-DK_GettingStarted_ObjectDetection.hex"

echo.
echo Deployment complete!
pause
