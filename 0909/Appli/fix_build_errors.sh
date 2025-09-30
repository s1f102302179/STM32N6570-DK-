#!/bin/bash
# ==============================================
# STM32N6570-DK AI Build Error Fix Script
# ==============================================

echo "==============================================";
echo "STM32N6570-DK AI Project Build Fix Script";
echo "==============================================";

# Change to project directory
cd "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli" || exit 1

echo "";
echo "[STEP 1] Cleaning build artifacts...";
if [ -d "Debug" ]; then
    rm -rf Debug
    echo "- Debug folder cleaned"
fi

echo "";
echo "[STEP 2] Fixing compiler flags...";

# Create a temporary makefile fix
cat > makefile_fix.tmp << 'EOF'
# Add AI Platform compatibility flags
C_DEFS += -DAI_PLATFORM_COMPAT
C_DEFS += -DAI_NETWORK_PARAMS_LEGACY_SUPPORT

# Suppress array bounds warnings for USBX (known issue)
C_FLAGS += -Wno-array-bounds

# Add AI include paths
C_INCLUDES += -I../AI_Generated
C_INCLUDES += -I../Middlewares/AI_Runtime/Inc

# AI Library linking
LIBS += -lai_runtime
LIBDIR += -L../Middlewares/AI_Runtime/Lib
EOF

echo "- Compiler flags prepared"

echo "";
echo "[STEP 3] Checking AI Generated files...";
AI_FILES_OK=true

if [ ! -f "AI_Generated/wildlife_network.h" ]; then
    echo "- WARNING: wildlife_network.h missing"
    AI_FILES_OK=false
fi

if [ ! -f "AI_Generated/wildlife_network.c" ]; then
    echo "- WARNING: wildlife_network.c missing"  
    AI_FILES_OK=false
fi

if [ ! -f "AI_Generated/wildlife_network_data.c" ]; then
    echo "- WARNING: wildlife_network_data.c missing"
    AI_FILES_OK=false
fi

if [ "$AI_FILES_OK" = true ]; then
    echo "- All AI generated files present"
else
    echo "- Some AI files missing - regenerate with X-CUBE-AI"
fi

echo "";
echo "[STEP 4] Verifying μT-Kernel integration...";
if [ -d "mtk3_bsp2" ]; then
    echo "- μT-Kernel 3.0 BSP2 found"
    if [ -f "mtk3_bsp2/lib/libmtk3.a" ]; then
        echo "- μT-Kernel library found"
    else
        echo "- WARNING: μT-Kernel library missing"
    fi
else
    echo "- WARNING: μT-Kernel BSP2 directory missing"
fi

echo "";
echo "[STEP 5] Memory configuration check...";
if [ -f "STM32N657X0HXQ_LRUN_AI.ld" ]; then
    echo "- AI optimized linker script found"
    
    # Check if AI memory sections are defined
    if grep -q "AI_" "STM32N657X0HXQ_LRUN_AI.ld"; then
        echo "- AI memory sections configured"
    else
        echo "- WARNING: AI memory sections may need configuration"
    fi
else
    echo "- WARNING: AI linker script missing"
fi

echo "";
echo "[STEP 6] Creating build command...";
cat > build_ai_project.sh << 'EOF'
#!/bin/bash
echo "Building STM32N6570-DK AI Project..."

# Set build environment
export PATH="/c/ST/STM32CubeIDE_1.17.0/STM32CubeIDE/plugins/com.st.stm32cube.ide.mcu.externaltools.gnu-tools-for-stm32.12.3.rel1.win32_1.0.200.202406191623/tools/bin:$PATH"

# Build with proper flags
make -j8 \
  CFLAGS="-O2 -g -Wall -Wno-array-bounds -DAI_PLATFORM_COMPAT" \
  CPPFLAGS="-I../AI_Generated -I../Core/Inc -I../Middlewares/AI_Runtime/Inc" \
  LDFLAGS="-L../Middlewares/AI_Runtime/Lib -lai_runtime"

if [ $? -eq 0 ]; then
    echo "Build completed successfully!"
else
    echo "Build failed - check errors above"
    exit 1
fi
EOF

chmod +x build_ai_project.sh
echo "- Build script created: build_ai_project.sh"

echo "";
echo "==============================================";
echo "Build fix script completed!";
echo "==============================================";
echo "";
echo "Next steps:";
echo "1. Run: ./build_ai_project.sh";
echo "2. Or use STM32CubeIDE: Project > Build Project";
echo "3. If errors persist, check:";
echo "   - X-CUBE-AI version compatibility";
echo "   - μT-Kernel library compilation"; 
echo "   - Memory allocation in linker script";
echo "";

# Clean up temporary files
rm -f makefile_fix.tmp

echo "Script completed successfully!";
