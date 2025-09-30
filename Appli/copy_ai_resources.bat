@echo off
REM AI Integration Copy Script for 0909 Project
REM Run this script from C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

echo ============================================
echo  AI Resources Copy Script for 0909 Project
echo ============================================
echo.

cd /d C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

echo Creating directories...
if not exist "Middlewares" mkdir Middlewares
if not exist "Model" mkdir Model

echo.
echo Copying AI Runtime...
xcopy /E /I /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\AI_Runtime" "Middlewares\AI_Runtime"

echo Copying AI Postprocessing Wrapper...
xcopy /E /I /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\ai-postprocessing-wrapper" "Middlewares\ai-postprocessing-wrapper"

echo Copying Camera Middleware...
xcopy /E /I /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\Camera_Middleware" "Middlewares\Camera_Middleware"

echo Copying Vision Models PP...
xcopy /E /I /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\lib_vision_models_pp" "Middlewares\lib_vision_models_pp"

echo.
echo Copying YOLOX Model...
copy /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Model\st_yolo_x_nano_480_1.0_0.25_3_st_int8.tflite" "Model\"

echo Copying other models (if needed)...
copy /Y "..\..\STM32N6-GettingStarted-ObjectDetection\Model\quantized_tiny_yolo_v2_224_.tflite" "Model\" 2>nul

echo.
echo ============================================
echo  Copy Complete!
echo ============================================
echo.
echo Copied resources:
dir /B Middlewares
echo.
echo Models:
dir /B Model

pause
