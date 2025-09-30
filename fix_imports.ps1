Write-Host "ModelZoo Import Fix" -ForegroundColor Cyan

$targetFile = "C:\ST\STM32AI_ModelZoo\stm32ai-modelzoo-services\common\utils\models_utils.py"

Write-Host "Backing up original file..." -ForegroundColor Yellow
Copy-Item $targetFile "$targetFile.backup" -Force

Write-Host "Reading original file..." -ForegroundColor Yellow
$content = Get-Content $targetFile -Raw

Write-Host "Original import line:" -ForegroundColor Yellow
$content | Select-String -Pattern "from keras.utils.layer_utils import count_params"

Write-Host "Applying fix..." -ForegroundColor Green
# Fix the import statement
$newContent = $content -replace "from keras\.utils\.layer_utils import count_params", "try:`n    from keras.utils.layer_utils import count_params`nexcept ImportError:`n    from tensorflow.keras.utils import count_params"

Write-Host "Writing fixed file..." -ForegroundColor Yellow
Set-Content $targetFile $newContent -Encoding UTF8

Write-Host "Fix applied. Original backed up as models_utils.py.backup" -ForegroundColor Green
Write-Host "You can now retry the training process." -ForegroundColor Cyan