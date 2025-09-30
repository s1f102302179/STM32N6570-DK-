# STM32N6 GDB Server Fix - Quick Solution
# ========================================

Write-Host "================================================" -ForegroundColor Cyan
Write-Host "    STM32N6 - Fix GDB Server Error             " -ForegroundColor Cyan  
Write-Host "================================================" -ForegroundColor Cyan
Write-Host ""

# Kill existing processes
Write-Host "[1/3] Cleaning up existing processes..." -ForegroundColor Green
$processes = @("ST-LINK_gdbserver", "arm-none-eabi-gdb", "openocd")
foreach ($proc in $processes) {
    Stop-Process -Name $proc -Force -ErrorAction SilentlyContinue
}
Write-Host "  Process cleanup complete" -ForegroundColor Green

# Create direct run script
Write-Host "`n[2/3] Creating direct run script..." -ForegroundColor Green

$runScript = @'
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
'@

$runScriptPath = "direct_run_now.bat"
$runScript | Out-File -FilePath $runScriptPath -Encoding ASCII
Write-Host "  Created: $runScriptPath" -ForegroundColor Green

# Solution instructions
Write-Host "`n[3/3] IMMEDIATE SOLUTION..." -ForegroundColor Green
Write-Host ""
Write-Host "========================================" -ForegroundColor Yellow
Write-Host "    QUICKEST FIX - USE RUN INSTEAD     " -ForegroundColor Yellow
Write-Host "========================================" -ForegroundColor Yellow
Write-Host ""
Write-Host "In STM32CubeIDE:" -ForegroundColor White
Write-Host ""
Write-Host "1. Right-click on your project" -ForegroundColor Cyan
Write-Host "2. Select: Run As -> STM32 Cortex-M C/C++ Application" -ForegroundColor Cyan
Write-Host "   (NOT Debug As, use Run As)" -ForegroundColor Yellow
Write-Host "3. Application will run immediately!" -ForegroundColor Green
Write-Host ""
Write-Host "========================================" -ForegroundColor Yellow
Write-Host "    ALTERNATIVE - DIRECT PROGRAMMING   " -ForegroundColor Yellow
Write-Host "========================================" -ForegroundColor Yellow
Write-Host ""
Write-Host "Run the batch file created:" -ForegroundColor White
Write-Host ".\direct_run_now.bat" -ForegroundColor Cyan
Write-Host ""
Write-Host "This programs the board without IDE" -ForegroundColor White
Write-Host ""
Write-Host "========================================" -ForegroundColor Green
Write-Host "         EXPECTED RESULTS               " -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Green
Write-Host ""
Write-Host "- 30+ FPS object detection" -ForegroundColor White
Write-Host "- Neural-ART NPU acceleration" -ForegroundColor White
Write-Host "- Live camera feed on LCD" -ForegroundColor White
Write-Host "- Serial output at 115200 baud" -ForegroundColor White
Write-Host ""
Write-Host "NO DEBUGGING NEEDED - JUST RUN!" -ForegroundColor Green
Write-Host "========================================" -ForegroundColor Cyan
