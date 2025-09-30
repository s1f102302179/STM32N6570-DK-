# STM32N6570-DK AI Project Build Commands

# Method 1: Using STM32CubeIDE Command Line
& "C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\stm32cubeide.exe" -nosplash -application org.eclipse.cdt.managedbuilder.core.headlessbuild -build C:\Users\amon\STM32CubeIDE\workspace_3\0909/0909_Appli

# Method 2: Using make (if available)
Push-Location "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"
make clean
make -j8 CFLAGS="-O2 -g -Wall -Wno-array-bounds -DAI_PLATFORM_COMPAT"
Pop-Location

# Method 3: Manual compile steps (advanced)
# arm-none-eabi-gcc [compile options] -o output.elf [source files]
