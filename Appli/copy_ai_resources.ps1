# PowerShell script to copy AI resources
# Run from C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli

Write-Host "============================================" -ForegroundColor Cyan
Write-Host " AI Resources Copy Script for 0909 Project" -ForegroundColor Cyan
Write-Host "============================================" -ForegroundColor Cyan
Write-Host ""

# Set location
Set-Location -Path "C:\Users\iniad\STM32CubeIDE\workspace_2\0909\Appli"

# Create directories
Write-Host "Creating directories..." -ForegroundColor Yellow
New-Item -ItemType Directory -Force -Path ".\Middlewares" | Out-Null
New-Item -ItemType Directory -Force -Path ".\Model" | Out-Null

Write-Host ""
Write-Host "Copying AI Runtime..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\AI_Runtime" `
          -Destination ".\Middlewares\" -Recurse -Force

Write-Host "Copying AI Postprocessing Wrapper..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\ai-postprocessing-wrapper" `
          -Destination ".\Middlewares\" -Recurse -Force

Write-Host "Copying Camera Middleware..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\Camera_Middleware" `
          -Destination ".\Middlewares\" -Recurse -Force

Write-Host "Copying Vision Models PP..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Middlewares\lib_vision_models_pp" `
          -Destination ".\Middlewares\" -Recurse -Force

Write-Host ""
Write-Host "Copying YOLOX Model..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Model\st_yolo_x_nano_480_1.0_0.25_3_st_int8.tflite" `
          -Destination ".\Model\" -Force

Write-Host "Copying Tiny YOLO Model..." -ForegroundColor Yellow
Copy-Item -Path "..\..\STM32N6-GettingStarted-ObjectDetection\Model\quantized_tiny_yolo_v2_224_.tflite" `
          -Destination ".\Model\" -Force -ErrorAction SilentlyContinue

Write-Host ""
Write-Host "============================================" -ForegroundColor Green
Write-Host " Copy Complete!" -ForegroundColor Green
Write-Host "============================================" -ForegroundColor Green
Write-Host ""

Write-Host "Copied Middleware resources:" -ForegroundColor Cyan
Get-ChildItem -Path ".\Middlewares" -Directory | Select-Object -ExpandProperty Name

Write-Host ""
Write-Host "Copied Models:" -ForegroundColor Cyan
Get-ChildItem -Path ".\Model" -File | Select-Object -ExpandProperty Name

Write-Host ""
Write-Host "Press any key to continue..."
$null = $Host.UI.RawUI.ReadKey("NoEcho,IncludeKeyDown")
