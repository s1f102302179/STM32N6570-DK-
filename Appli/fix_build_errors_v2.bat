@echo off
echo ==============================================
echo STM32N6570-DK AI Project Build Fix Script
echo ==============================================

cd /d "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"

echo.
echo [STEP 1] Backing up original wildlife_ai.c...
if exist "Core\Src\wildlife_ai.c" (
    copy "Core\Src\wildlife_ai.c" "Core\Src\wildlife_ai_backup.c"
    echo - Backup created: wildlife_ai_backup.c
)

echo.
echo [STEP 2] Replacing with fixed version...
if exist "Core\Src\wildlife_ai_fixed.c" (
    copy "Core\Src\wildlife_ai_fixed.c" "Core\Src\wildlife_ai.c"
    echo - Fixed version applied
) else (
    echo - ERROR: wildlife_ai_fixed.c not found
    pause
    exit /b 1
)

echo.
echo [STEP 3] Cleaning project...
if exist "Debug" (
    rmdir /s /q "Debug"
    echo - Debug folder cleaned
)

echo.
echo [STEP 4] Creating AI compatibility header...
echo #ifndef AI_PLATFORM_COMPAT_H > Core\Inc\ai_platform_compat.h
echo #define AI_PLATFORM_COMPAT_H >> Core\Inc\ai_platform_compat.h
echo. >> Core\Inc\ai_platform_compat.h
echo /* Compatibility fixes for X-CUBE-AI */ >> Core\Inc\ai_platform_compat.h
echo #ifdef __cplusplus >> Core\Inc\ai_platform_compat.h
echo extern "C" { >> Core\Inc\ai_platform_compat.h
echo #endif >> Core\Inc\ai_platform_compat.h
echo. >> Core\Inc\ai_platform_compat.h
echo /* Fix for ai_buffer_array assignment issue */ >> Core\Inc\ai_platform_compat.h
echo #ifndef AI_BUFFER_ARRAY_INIT >> Core\Inc\ai_platform_compat.h
echo #define AI_BUFFER_ARRAY_INIT(buffers, count) {{ buffers, count }} >> Core\Inc\ai_platform_compat.h
echo #endif >> Core\Inc\ai_platform_compat.h
echo. >> Core\Inc\ai_platform_compat.h
echo #ifdef __cplusplus >> Core\Inc\ai_platform_compat.h
echo } >> Core\Inc\ai_platform_compat.h
echo #endif >> Core\Inc\ai_platform_compat.h
echo #endif >> Core\Inc\ai_platform_compat.h
echo - AI compatibility header created

echo.
echo [STEP 5] Checking for required files...
set MISSING_FILES=0

if not exist "AI_Generated\wildlife_network.h" (
    echo - WARNING: wildlife_network.h not found
    set MISSING_FILES=1
)

if not exist "AI_Generated\wildlife_network_data.h" (
    echo - WARNING: wildlife_network_data.h not found  
    set MISSING_FILES=1
)

if not exist "Core\Inc\main.h" (
    echo - WARNING: main.h not found
    set MISSING_FILES=1
)

if %MISSING_FILES%==0 (
    echo - All required files present
) else (
    echo - Some files are missing, build may fail
)

echo.
echo [STEP 6] Build settings verification...
echo - Project: STM32N6570-DK AI Wildlife Detection
echo - RTOS: μT-Kernel 3.0 BSP2  
echo - AI: X-CUBE-AI with NPU acceleration
echo - Target: STM32N657X0HXQ

echo.
echo ==============================================
echo Build fix script completed!
echo ==============================================
echo.
echo Next steps:
echo 1. Clean project in STM32CubeIDE (Project ^> Clean)
echo 2. Build project (Project ^> Build Project)  
echo 3. Check for remaining compiler errors
echo.
echo If errors persist:
echo - Check AI library version compatibility
echo - Verify μT-Kernel integration
echo - Review linker script configuration
echo.
pause
