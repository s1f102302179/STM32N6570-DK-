# STM32N6 Wildlife Detection Deployment Script - Fixed Version
# ================================================

Write-Host "================================================" -ForegroundColor Cyan
Write-Host "STM32N6 Wildlife Detection - REAL Deployment" -ForegroundColor Cyan
Write-Host "================================================" -ForegroundColor Cyan
Write-Host ""

# Paths
$WorkspaceRoot = "C:\Users\iniad\STM32CubeIDE\workspace_3\0909"
$ProjectDir = "$WorkspaceRoot\STM32N6-GettingStarted-ObjectDetection"

# Navigate to project directory
Set-Location $ProjectDir
Write-Host "Working directory: $ProjectDir" -ForegroundColor Gray

# Step 1: Check available binaries
Write-Host "`n[1/3] Checking Available Files..." -ForegroundColor Green

$FSBL = "$ProjectDir\Binary\ai_fsbl.hex"
$NetworkData = "$ProjectDir\Binary\STM32N6570-DK_network_data.hex"
$Application = "$ProjectDir\Binary\STM32N6570-DK_GettingStarted_ObjectDetection.hex"

Write-Host "  Binary files found:" -ForegroundColor White
if (Test-Path $FSBL) {
    $size = (Get-Item $FSBL).Length / 1KB
    Write-Host ("  OK: ai_fsbl.hex ({0:N0} KB)" -f $size) -ForegroundColor Green
}
if (Test-Path $NetworkData) {
    $size = (Get-Item $NetworkData).Length / 1KB
    Write-Host ("  OK: STM32N6570-DK_network_data.hex ({0:N0} KB)" -f $size) -ForegroundColor Green
}
if (Test-Path $Application) {
    $size = (Get-Item $Application).Length / 1KB
    Write-Host ("  OK: STM32N6570-DK_GettingStarted_ObjectDetection.hex ({0:N0} KB)" -f $size) -ForegroundColor Green
}

# Step 2: Instructions for manual flashing
Write-Host "`n[2/3] Manual Flashing Instructions..." -ForegroundColor Green
Write-Host ""
Write-Host "Since the External Loader is not found, please use STM32CubeProgrammer GUI:" -ForegroundColor Yellow
Write-Host ""
Write-Host "  1. Open STM32CubeProgrammer" -ForegroundColor White
Write-Host "  2. Connect to the board (SWD interface)" -ForegroundColor White
Write-Host "  3. For STM32N6, select External Loader:" -ForegroundColor White
Write-Host "     -> Click 'External Loaders' button (EL)" -ForegroundColor Gray
Write-Host "     -> Search for 'MX66UW1G45G_STM32N6570-DK'" -ForegroundColor Gray
Write-Host "     -> Or 'MX25UM51245G' for external flash" -ForegroundColor Gray
Write-Host "  4. Flash these files IN ORDER:" -ForegroundColor White
Write-Host ""

# Display full paths for easy copy-paste
Write-Host "  File 1 - FSBL (First Stage Boot Loader):" -ForegroundColor Cyan
Write-Host "  $FSBL" -ForegroundColor White
Write-Host ""
Write-Host "  File 2 - Network Data (AI Model):" -ForegroundColor Cyan
Write-Host "  $NetworkData" -ForegroundColor White
Write-Host ""
Write-Host "  File 3 - Application:" -ForegroundColor Cyan
Write-Host "  $Application" -ForegroundColor White
Write-Host ""

# Step 3: Alternative - Direct memory programming
Write-Host "[3/3] Alternative Method - Direct Memory Programming..." -ForegroundColor Green
Write-Host ""
Write-Host "If External Loader doesn't work, try RAM loading (DEV mode):" -ForegroundColor Yellow
Write-Host ""
Write-Host "  1. Set both BOOT switches to the RIGHT (DEV mode)" -ForegroundColor White
Write-Host "  2. In STM32CubeProgrammer:" -ForegroundColor White
Write-Host "     -> Connect via SWD" -ForegroundColor Gray
Write-Host "     -> Go to 'Erasing & Programming' tab" -ForegroundColor Gray
Write-Host "     -> Load the application hex file" -ForegroundColor Gray
Write-Host "     -> Set Start address: 0x24000000 (RAM)" -ForegroundColor Gray
Write-Host "     -> Click 'Start Programming'" -ForegroundColor Gray
Write-Host ""

# Create batch file for STM32CubeProgrammer CLI
$batchContent = @"
@echo off
echo ========================================
echo STM32N6 Flash Script
echo ========================================

set PROG="C:\Program Files\STMicroelectronics\STM32Cube\STM32CubeProgrammer\bin\STM32_Programmer_CLI.exe"

echo Setting board to DEV mode...
echo Please set both BOOT switches to the RIGHT
pause

echo Connecting to board...
%PROG% -c port=SWD mode=HOTPLUG

echo Programming FSBL...
%PROG% -c port=SWD mode=HOTPLUG -w "$FSBL" 0x70000000

echo Programming Network Data...
%PROG% -c port=SWD mode=HOTPLUG -w "$NetworkData" 0x70100000

echo Programming Application...
%PROG% -c port=SWD mode=HOTPLUG -w "$Application" 0x70400000

echo Done!
echo Set BOOT switches to the LEFT for normal boot
pause
"@

$batchFile = "$ProjectDir\flash_stm32n6.bat"
$batchContent | Out-File -FilePath $batchFile -Encoding ASCII

Write-Host "Batch file created: flash_stm32n6.bat" -ForegroundColor Green
Write-Host "You can also try running this batch file directly." -ForegroundColor White
Write-Host ""

# Final instructions
Write-Host "========================================================" -ForegroundColor Green
Write-Host "           READY FOR DEPLOYMENT                        " -ForegroundColor Green
Write-Host "========================================================" -ForegroundColor Green
Write-Host ""
Write-Host "Boot Switch Settings:" -ForegroundColor Cyan
Write-Host "===================" -ForegroundColor Cyan
Write-Host ""
Write-Host "For Programming (DEV mode):" -ForegroundColor Yellow
Write-Host "  -> Both BOOT switches to the RIGHT" -ForegroundColor White
Write-Host ""
Write-Host "For Running (FLASH boot):" -ForegroundColor Yellow
Write-Host "  -> Both BOOT switches to the LEFT" -ForegroundColor White
Write-Host ""
Write-Host "Expected Results After Successful Deployment:" -ForegroundColor Cyan
Write-Host "=============================================" -ForegroundColor Cyan
Write-Host "  - Object detection at 30+ FPS" -ForegroundColor Green
Write-Host "  - Neural-ART NPU processing (600 GOPS)" -ForegroundColor Green
Write-Host "  - ST YOLO-X Nano model running" -ForegroundColor Green
Write-Host "  - 480x480 RGB camera input" -ForegroundColor Green
Write-Host "  - Real-time detections on LCD" -ForegroundColor Green
Write-Host ""
Write-Host "========================================================" -ForegroundColor Cyan
Write-Host "Use TeraTerm or PuTTY at 115200 baud to see output" -ForegroundColor White
Write-Host "========================================================" -ForegroundColor Cyan
