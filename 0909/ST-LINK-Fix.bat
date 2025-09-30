@echo off
echo ===============================================================
echo STM32N6570-DK ST-LINK Connection Troubleshooting
echo ===============================================================

echo.
echo [1] Checking ST-LINK connection...

echo.
echo Please verify the following:
echo - STM32N6570-DK board is connected via USB
echo - Power LED on board is ON
echo - USB cable supports data transfer (not just power)
echo - Windows has recognized the ST-LINK device

echo.
echo [2] ST-LINK device should appear in Device Manager as:
echo - "STMicroelectronics STLink dongle" under "Universal Serial Bus controllers"
echo - If not visible, driver installation may be required

echo.
echo [3] Boot pin configuration:
echo - BOOT0 = L (Low)
echo - BOOT1 = L (Low)
echo - Normal operation mode

echo.
echo [4] Recommended solutions:

echo Solution A: Reset ST-LINK connection
echo 1. Disconnect USB cable from STM32N6570-DK
echo 2. Wait 5 seconds
echo 3. Reconnect USB cable
echo 4. Wait for Windows to recognize device
echo 5. Try debugging again

echo.
echo Solution B: Power cycle board
echo 1. Press and hold RESET button on board
echo 2. Release RESET button
echo 3. Board should restart
echo 4. Try debugging again

echo.
echo Solution C: ST-LINK Utility refresh
echo 1. Download and install STM32 ST-LINK Utility if not installed
echo 2. Run ST-LINK Utility
echo 3. Connect to target
echo 4. If successful, close utility and try STM32CubeIDE again

echo.
echo Solution D: Change debug configuration
echo 1. In STM32CubeIDE: Run menu -^> Debug Configurations
echo 2. Select "0909_Appli Debug" configuration
echo 3. Debugger tab -^> Reset Mode: Change to "Hardware reset"
echo 4. Connection tab -^> Mode: Change to "Normal" if set to "Hot Plug"
echo 5. Apply and try debugging again

echo.
echo Solution E: Alternative debug probe
echo 1. Right-click project -^> Debug As -^> Debug Configurations
echo 2. Debugger tab -^> Debug probe: Select different ST-LINK if multiple available
echo 3. Interface: Try both SWD and JTAG
echo 4. Apply and debug

echo.
echo [5] If still not working, try programming without debugging:
echo 1. Right-click project -^> Run As -^> STM32 C/C++ Application
echo 2. This will flash the program without debugging
echo 3. Use TeraTerminal to see UART output

echo.
echo ===============================================================
echo After trying solutions, build and run the project
echo Expected TeraTerminal output should show camera system status
echo ===============================================================

pause
