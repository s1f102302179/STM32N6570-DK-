Write-Host "Clean Project Start - Basic Check" -ForegroundColor Cyan

Write-Host "=== Environment Check ===" -ForegroundColor Green

# データセット確認
$datasetPath = "C:\Users\amon\Documents\Yolo\integrated_dataset"
if (Test-Path $datasetPath) {
    $trainFiles = (Get-ChildItem "$datasetPath\train" -Recurse -File).Count
    $valFiles = (Get-ChildItem "$datasetPath\val" -Recurse -File).Count
    Write-Host "Dataset: $trainFiles train + $valFiles val images" -ForegroundColor Green
} else {
    Write-Host "Dataset: NOT FOUND" -ForegroundColor Red
}

# ModelZoo確認
$modelZooPath = "C:\ST\STM32AI_ModelZoo\stm32ai-modelzoo-services\object_detection"
if (Test-Path $modelZooPath) {
    Write-Host "ModelZoo: Found" -ForegroundColor Green
} else {
    Write-Host "ModelZoo: NOT FOUND" -ForegroundColor Red
}

# Python環境確認
Write-Host "Python: $(python --version)" -ForegroundColor Green
Write-Host "TensorFlow: " -NoNewline
python -c "import tensorflow as tf; print(tf.__version__)" 2>$null

Write-Host ""
Write-Host "Ready for clean restart" -ForegroundColor Cyan
Write-Host "Next: Use original ModelZoo workflow" -ForegroundColor Yellow