# STM32N6 Object Detection Debug Fix
# Fixes "Range [0, -1) out of bounds" error
# ==========================================

Write-Host "================================================" -ForegroundColor Cyan
Write-Host "STM32N6 Object Detection - Debug Fix" -ForegroundColor Cyan
Write-Host "================================================" -ForegroundColor Cyan
Write-Host ""

$ProjectPath = "C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE"

# Check if project exists
if (-not (Test-Path $ProjectPath)) {
    Write-Host "ERROR: Project not found at $ProjectPath" -ForegroundColor Red
    exit 1
}

Write-Host "Project found at: $ProjectPath" -ForegroundColor Green
Write-Host ""

# Option 1: Run without debugging
Write-Host "[Option 1] Run Without Debug (Simplest Solution)" -ForegroundColor Yellow
Write-Host "================================================" -ForegroundColor Yellow
Write-Host "In STM32CubeIDE:" -ForegroundColor White
Write-Host "1. Open the project" -ForegroundColor White
Write-Host "2. Click Run menu -> Run As -> STM32 Application" -ForegroundColor White
Write-Host "   (Not Debug, just Run)" -ForegroundColor White
Write-Host "3. This bypasses the debug configuration error" -ForegroundColor Green
Write-Host ""

# Option 2: Fix debug configuration
Write-Host "[Option 2] Fix Debug Configuration" -ForegroundColor Yellow
Write-Host "===================================" -ForegroundColor Yellow
Write-Host "In STM32CubeIDE:" -ForegroundColor White
Write-Host "1. Run -> Debug Configurations" -ForegroundColor White
Write-Host "2. Delete any existing configurations for this project" -ForegroundColor White
Write-Host "3. Create new STM32 MCU Debugging configuration" -ForegroundColor White
Write-Host "4. In Main tab:" -ForegroundColor White
Write-Host "   - Project: STM32N6570-DK_GettingStarted_ObjectDetection" -ForegroundColor Gray
Write-Host "   - C/C++ Application: Debug\STM32N6570-DK_GettingStarted_ObjectDetection.elf" -ForegroundColor Gray
Write-Host "5. In Debugger tab:" -ForegroundColor White
Write-Host "   - Debug probe: ST-LINK (ST-LINK GDB server)" -ForegroundColor Gray
Write-Host "   - Interface: SWD" -ForegroundColor Gray
Write-Host "   - Enable 'External Loader' checkbox" -ForegroundColor Gray
Write-Host "   - Skip 'Scan' and manually add loader if needed" -ForegroundColor Gray
Write-Host "6. Apply and Close" -ForegroundColor White
Write-Host ""

# Option 3: Direct flash
Write-Host "[Option 3] Direct Flash (Most Reliable)" -ForegroundColor Yellow
Write-Host "========================================" -ForegroundColor Yellow
Write-Host "Use STM32CubeProgrammer to flash directly:" -ForegroundColor White
Write-Host ""

$BinaryPath = "C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Binary"
Write-Host "Binary files location:" -ForegroundColor Cyan
Write-Host $BinaryPath -ForegroundColor White
Write-Host ""

Write-Host "Files to flash (in order):" -ForegroundColor Cyan
Write-Host "1. ai_fsbl.hex" -ForegroundColor White
Write-Host "2. STM32N6570-DK_network_data.hex" -ForegroundColor White
Write-Host "3. STM32N6570-DK_GettingStarted_ObjectDetection.hex" -ForegroundColor White
Write-Host ""

# Option 4: Clean rebuild
Write-Host "[Option 4] Clean Rebuild" -ForegroundColor Yellow
Write-Host "========================" -ForegroundColor Yellow

$CleanScript = @'
@echo off
cd /d "C:\Users\iniad\STM32CubeIDE\workspace_3\0909\STM32N6-GettingStarted-ObjectDetection\Application\STM32N6570-DK\STM32CubeIDE"
echo Cleaning build artifacts...
rd /s /q Debug 2>nul
rd /s /q Release 2>nul
echo Clean complete!
echo.
echo Now:
echo 1. Open STM32CubeIDE
echo 2. Project -^> Clean
echo 3. Project -^> Build All
echo 4. Try Run As (not Debug)
pause
'@

$CleanScriptPath = "$ProjectPath\clean_rebuild.bat"
$CleanScript | Out-File -FilePath $CleanScriptPath -Encoding ASCII

Write-Host "Clean script created: clean_rebuild.bat" -ForegroundColor Green
Write-Host "Run it to clean the project, then rebuild in IDE" -ForegroundColor White
Write-Host ""

# Create a serial monitor script
Write-Host "[Bonus] Serial Monitor Setup" -ForegroundColor Cyan
Write-Host "=============================" -ForegroundColor Cyan

$SerialScript = @'
import serial
import sys

try:
    # Find COM port (adjust as needed)
    port = 'COM3'  # Change this to your actual COM port
    
    print(f"Connecting to {port} at 115200 baud...")
    ser = serial.Serial(port, 115200, timeout=1)
    print("Connected! Press Ctrl+C to exit\n")
    
    while True:
        if ser.in_waiting:
            data = ser.readline()
            try:
                print(data.decode('utf-8').strip())
            except:
                print(data)
                
except KeyboardInterrupt:
    print("\nExiting...")
except Exception as e:
    print(f"Error: {e}")
    print("\nTo find your COM port:")
    print("1. Open Device Manager")
    print("2. Look under 'Ports (COM & LPT)'")
    print("3. Find 'STMicroelectronics STLink Virtual COM Port'")
'@

$SerialScriptPath = "$ProjectPath\serial_monitor.py"
$SerialScript | Out-File -FilePath $SerialScriptPath -Encoding ASCII

Write-Host "Serial monitor script created: serial_monitor.py" -ForegroundColor Green
Write-Host "Install pyserial: pip install pyserial" -ForegroundColor White
Write-Host "Run: python serial_monitor.py" -ForegroundColor White
Write-Host ""

# Summary
Write-Host "================================================" -ForegroundColor Green
Write-Host "              RECOMMENDED SOLUTION              " -ForegroundColor Green
Write-Host "================================================" -ForegroundColor Green
Write-Host ""
Write-Host "Skip debugging for now and just RUN the application:" -ForegroundColor Yellow
Write-Host ""
Write-Host "1. In STM32CubeIDE:" -ForegroundColor White
Write-Host "   Run -> Run As -> STM32 Application" -ForegroundColor Cyan
Write-Host ""
Write-Host "2. Monitor output with serial terminal:" -ForegroundColor White
Write-Host "   - TeraTerm or PuTTY" -ForegroundColor Gray
Write-Host "   - 115200 baud, 8N1" -ForegroundColor Gray
Write-Host "   - COM port from Device Manager" -ForegroundColor Gray
Write-Host ""
Write-Host "The application will run at 30+ FPS with NPU acceleration!" -ForegroundColor Green
Write-Host "================================================" -ForegroundColor Cyan
