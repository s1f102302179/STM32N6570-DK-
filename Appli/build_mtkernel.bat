@echo off
echo ============================================
echo uT-Kernel 3.0 Build Script for STM32N6570-DK
echo ============================================
echo.

cd /d "C:\Users\iniad\STM32CubeIDE\workspace_3\0909\Appli"

echo Step 1: Creating main_mtkernel.c in Core\Src...
echo /* Placeholder for uT-Kernel main */ > Core\Src\main_mtkernel.c

echo Step 2: Clean previous build...
cd Debug
make clean

echo Step 3: Build project...
make all

echo.
echo ============================================
echo Build complete!
echo Output file: Debug\0909_Appli.elf
echo ============================================
pause
