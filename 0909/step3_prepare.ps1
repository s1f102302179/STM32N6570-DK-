Write-Host "STM32N6 AI Training and Quantization - Step 3" -ForegroundColor Cyan

$modelZooPath = "C:\ST\STM32AI_ModelZoo\stm32ai-modelzoo-services\object_detection"
$configPath = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\AI_ObjectDetection\config_final.yaml"
$workDir = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\AI_ObjectDetection"

Write-Host "=== Pre-execution Check ===" -ForegroundColor Green

# Check paths
Write-Host "ModelZoo Path:" -ForegroundColor Yellow
if (Test-Path $modelZooPath) {
    Write-Host "✅ FOUND: $modelZooPath" -ForegroundColor Green
} else {
    Write-Host "❌ NOT FOUND: $modelZooPath" -ForegroundColor Red
    exit 1
}

Write-Host "Config File:" -ForegroundColor Yellow
if (Test-Path $configPath) {
    Write-Host "✅ FOUND: $configPath" -ForegroundColor Green
} else {
    Write-Host "❌ NOT FOUND: $configPath" -ForegroundColor Red
    exit 1
}

Write-Host "STEdgeAI Tool:" -ForegroundColor Yellow
$stedgeaiPath = "C:\ST\STEdgeAI\2.2\Utilities\windows\stedgeai.exe"
if (Test-Path $stedgeaiPath) {
    Write-Host "✅ FOUND: $stedgeaiPath" -ForegroundColor Green
} else {
    Write-Host "❌ NOT FOUND: $stedgeaiPath" -ForegroundColor Red
    exit 1
}

Write-Host "Python Check:" -ForegroundColor Yellow
try {
    $pythonVersion = python --version 2>&1
    Write-Host "✅ Python: $pythonVersion" -ForegroundColor Green
} catch {
    Write-Host "❌ Python not available" -ForegroundColor Red
    exit 1
}

Write-Host ""
Write-Host "=== Ready to Execute ===" -ForegroundColor Cyan
Write-Host "Command to run:" -ForegroundColor Yellow
Write-Host "cd `"$modelZooPath`"" -ForegroundColor White
Write-Host "python stm32ai_main.py --config-path `"$workDir`" --config-name config_final.yaml" -ForegroundColor White

Write-Host ""
Write-Host "This will:" -ForegroundColor Green
Write-Host "  1. Train YOLO model on deer/boar dataset (1006 train + 289 val images)" -ForegroundColor White
Write-Host "  2. Quantize model to INT8 for STM32N6" -ForegroundColor White
Write-Host "  3. Generate STM32CubeIDE project" -ForegroundColor White
Write-Host "  4. Benchmark on STM32N6570-DK" -ForegroundColor White

Write-Host ""
Write-Host "Estimated time: 30-60 minutes (depending on hardware)" -ForegroundColor Yellow
Write-Host ""
Write-Host "Execute manually or create run script? (M/S):" -ForegroundColor Cyan