Write-Host "STM32N6 Project Reset - Checking Modified Files" -ForegroundColor Cyan

Write-Host "=== Checking for backup files ===" -ForegroundColor Green

$modelZooFile = "C:\ST\STM32AI_ModelZoo\stm32ai-modelzoo-services\common\utils\models_utils.py"
$backupFile = "$modelZooFile.backup"

if (Test-Path $backupFile) {
    Write-Host "Found backup file: $backupFile" -ForegroundColor Green
    Write-Host "Restoring original ModelZoo file..." -ForegroundColor Yellow
    Copy-Item $backupFile $modelZooFile -Force
    Write-Host "Original file restored" -ForegroundColor Green
} else {
    Write-Host "No backup file found - ModelZoo file may be original" -ForegroundColor Yellow
}

Write-Host ""
Write-Host "=== Cleaning workspace files ===" -ForegroundColor Green

$workspaceDir = "C:\Users\amon\STM32CubeIDE\workspace_3\0909"

# List generated PowerShell scripts and configs
$generatedFiles = @(
    "check_dataset.ps1",
    "check_dataset_fixed.ps1", 
    "check_simple.ps1",
    "step1_prepare.ps1",
    "step1_prepare_fixed.ps1",
    "setup_simple.ps1",
    "deer_boar_config_updated.yaml",
    "find_tools.ps1",
    "deep_search.ps1",
    "create_alternatives.ps1", 
    "keras3_fix.ps1",
    "keras3_patch.txt",
    "apply_keras3_fix.bat",
    "comprehensive_fix.bat",
    "deep_keras_check.ps1",
    "final_keras3_fix.bat",
    "count_params_impl.py",
    "test_count_params.ps1",
    "apply_fix.ps1",
    "install_dependencies.ps1",
    "install_all_deps.ps1",
    "final_deps.ps1",
    "monitor_progress.ps1",
    "fix_onnx.ps1",
    "minimal_config.ps1",
    "run_training.bat"
)

Write-Host "Generated files to clean:" -ForegroundColor Yellow
foreach ($file in $generatedFiles) {
    $fullPath = Join-Path $workspaceDir $file
    if (Test-Path $fullPath) {
        Write-Host "  - $file" -ForegroundColor White
        Remove-Item $fullPath -Force
    }
}

Write-Host ""
Write-Host "=== Checking AI_ObjectDetection directory ===" -ForegroundColor Green

$aiDir = "$workspaceDir\AI_ObjectDetection"
if (Test-Path $aiDir) {
    Write-Host "AI_ObjectDetection directory exists" -ForegroundColor Yellow
    Write-Host "Contents:" -ForegroundColor Gray
    Get-ChildItem $aiDir | ForEach-Object {
        Write-Host "  $($_.Name)" -ForegroundColor Gray
    }
    
    $response = Read-Host "Remove AI_ObjectDetection directory? (y/n)"
    if ($response -eq 'y') {
        Remove-Item $aiDir -Recurse -Force
        Write-Host "AI_ObjectDetection directory removed" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "=== Reset Complete ===" -ForegroundColor Cyan
Write-Host "Ready for clean restart" -ForegroundColor Green