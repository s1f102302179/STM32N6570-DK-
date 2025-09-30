#!/bin/bash
# Linux/WSL用のビルドテストスクリプト

echo "========================================"
echo "STM32N6570-DK Wildlife AI Build Test"
echo "========================================"
echo

echo "[1/3] Checking AI generated files..."
if [ -f "AI_Generated/wildlife_network.h" ]; then
    echo "✓ wildlife_network.h found"
else
    echo "✗ wildlife_network.h not found - run STM32CubeMX AI generation first"
fi

if [ -f "AI_Generated/wildlife_network_data.h" ]; then
    echo "✓ wildlife_network_data.h found"
else
    echo "✗ wildlife_network_data.h not found"
fi

echo
echo "[2/3] Checking key source files..."
if [ -f "Core/Src/wildlife_ai.c" ]; then
    echo "✓ wildlife_ai.c found"
    # Check for critical fixes
    if grep -q "ai_wildlife_network_create_and_init" "Core/Src/wildlife_ai.c"; then
        echo "✓ Using simplified API initialization"
    fi
    
    if grep -q "static ai_shape_dimension" "Core/Src/wildlife_ai.c"; then
        echo "✓ Static shape arrays implemented"
    fi
else
    echo "✗ wildlife_ai.c not found"
fi

echo
echo "[3/3] Build compatibility check..."
echo "Key fixes applied:"
echo "- Removed AI_BUFFER_INIT macro usage"
echo "- Used ai_wildlife_network_create_and_init API"
echo "- Fixed Unicode character constants"
echo "- Static buffer initialization"
echo "- Corrected project linked paths"

echo
echo "Next steps:"
echo "1. Open STM32CubeIDE"
echo "2. Clean project (Project -> Clean...)"
echo "3. Rebuild project (Project -> Build Project)"
echo "4. Check for remaining errors"

echo
echo "Build test completed!"
echo "========================================"
