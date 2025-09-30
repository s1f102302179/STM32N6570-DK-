# Quick Fix Script to add UART support
cd /d C:\Users\iniad\STM32CubeIDE\workspace_3\0909\Appli\Core\Src

# Copy UART HAL driver from Drivers directory
copy ..\..\Drivers\STM32N6xx_HAL_Driver\Src\stm32n6xx_hal_uart.c . /Y
copy ..\..\Drivers\STM32N6xx_HAL_Driver\Src\stm32n6xx_hal_uart_ex.c . /Y

echo UART drivers copied successfully
pause