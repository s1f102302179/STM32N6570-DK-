@echo off
cd /d "C:\Users\iniad\STM32CubeIDE\workspace_3\0909\Appli\Debug"
echo Building with uT-Kernel...
make clean
make all C_DEFS="-DUSE_MTKERNEL"
pause
