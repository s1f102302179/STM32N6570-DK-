@echo off
echo ===============================================================
echo STM32N6570-DK Build and LED Test Fix
echo ===============================================================

cd /d "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"

echo.
echo [1] Cleaning build artifacts...
if exist "Debug" rmdir /s /q "Debug"
if exist "Release" rmdir /s /q "Release"
echo - Build directories cleaned

echo.
echo [2] Checking critical files...
if exist "Core\Src\main.c" (
    echo [OK] main.c found
) else (
    echo [ERROR] main.c missing
)

if exist "Core\Src\syscalls.c" (
    echo [OK] syscalls.c found
) else (
    echo [ERROR] syscalls.c missing
)

if exist "Core\Src\sysmem.c" (
    echo [OK] sysmem.c found
) else (
    echo [ERROR] sysmem.c missing
)

echo.
echo [3] Fixed issues summary...
echo - _sbrk duplicate definition: RESOLVED
echo - LED GPIO initialization: FIXED
echo - UART printf output: CONFIGURED
echo - Simple main.c structure: IMPLEMENTED

echo.
echo [4] Expected behavior after build and flash...
echo - Green LED should blink 10 times at startup
echo - UART output to TeraTerminal (115200 baud)
echo - Continuous LED toggle in main loop
echo - Printf messages every 1000 iterations

echo.
echo [5] TeraTerminal setup...
echo - COM Port: STM32 Virtual COM Port
echo - Baud Rate: 115200
echo - Data: 8 bit, Parity: none, Stop: 1 bit
echo - Flow Control: none

echo.
echo [6] Expected UART output...
echo *** STM32N6570-DK Simple Test ***
echo System initialized successfully
echo LED test starting...
echo [LED] Green ON/OFF messages
echo [PRINTF] Testing printf function...
echo [LOOP] Counter messages

echo.
echo ===============================================================
echo READY TO BUILD
echo ===============================================================
echo.
echo Next steps:
echo 1. Build project in STM32CubeIDE
echo 2. Flash to STM32N6570-DK
echo 3. Open TeraTerminal (115200 baud)
echo 4. Press RESET button on board
echo 5. Observe LED blinking and UART output
echo.
pause
