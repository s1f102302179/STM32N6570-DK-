@echo off
REM STM32CubeIDE Project Configuration Update Script
REM This script helps configure the STM32CubeIDE project for AI integration

echo ========================================
echo  STM32CubeIDE AI Integration Setup
echo ========================================
echo.

echo This script will guide you through updating your STM32CubeIDE project settings.
echo.

echo STEP 1: Include Paths
echo ----------------------
echo Add the following include paths to your project:
echo.
echo 1. Project Properties -^> C/C++ Build -^> Settings -^> MCU GCC Compiler -^> Include paths
echo.
echo Add these paths:
echo   - ${workspace_loc:/${ProjName}/Middlewares/AI_Runtime/Inc}
echo   - ${workspace_loc:/${ProjName}/Middlewares/AI_Runtime/Npu/ll_aton}
echo   - ${workspace_loc:/${ProjName}/Middlewares/AI_Runtime/Npu/Devices/STM32N6XX}
echo   - ${workspace_loc:/${ProjName}/Middlewares/Camera_Middleware}
echo   - ${workspace_loc:/${ProjName}/Middlewares/Camera_Middleware/sensors}
echo   - ${workspace_loc:/${ProjName}/Middlewares/lib_vision_models_pp/lib_vision_models_pp/Inc}
echo   - ${workspace_loc:/${ProjName}/Middlewares/ai-postprocessing-wrapper}
echo.

echo STEP 2: Preprocessor Defines
echo -----------------------------
echo Add these defines to MCU GCC Compiler -^> Preprocessor:
echo.
echo   - USE_NPU_ACCELERATION
echo   - USE_DCACHE
echo   - POSTPROCESS_OD_ST_YOLOX_UI
echo   - NN_WIDTH=480
echo   - NN_HEIGHT=480
echo   - NN_BPP=3
echo   - STM32N657xx
echo.

echo STEP 3: Source Files
echo --------------------
echo Add these source files to your project:
echo.
echo Right-click on project -^> New -^> Source Folder
echo Create folders and add files:
echo.
echo   Core/Src/
echo     - ai_integration.c
echo     - camera_ai_interface.c
echo.
echo   application/
echo     - ai_task.c
echo.
echo   Middlewares/AI_Runtime/Npu/ll_aton/
echo     - ll_aton_rt_main.c
echo     - ll_aton.c
echo     - ll_aton_lib.c
echo     - ll_aton_runtime.c
echo     - ecloader.c
echo.
echo   Middlewares/AI_Runtime/Npu/Devices/STM32N6XX/
echo     - mcu_cache.c
echo     - npu_cache.c
echo.

echo STEP 4: Linker Settings
echo -----------------------
echo 1. Change linker script:
echo    Project Properties -^> C/C++ Build -^> Settings -^> MCU GCC Linker -^> General
echo    Change script to: STM32N657X0HXQ_LRUN_AI.ld
echo.
echo 2. Add library search paths:
echo    MCU GCC Linker -^> Libraries -^> Library search paths:
echo    - ${workspace_loc:/${ProjName}/Middlewares/AI_Runtime/Lib/GCC/StellarPG_R52}
echo.
echo 3. Add libraries:
echo    MCU GCC Linker -^> Libraries -^> Libraries (-l):
echo    - NetworkRuntime1020_CR52_GCC
echo    - m (math library)
echo.

echo STEP 5: Build Configuration
echo ---------------------------
echo 1. Set optimization level:
echo    MCU GCC Compiler -^> Optimization: -O2
echo.
echo 2. Enable floating point:
echo    MCU Settings -^> Floating-point unit: FPv5-SP-D16
echo    MCU Settings -^> Floating-point ABI: Hardware implementation
echo.

echo STEP 6: Exclude from Build
echo ---------------------------
echo Some files may need to be excluded from build if they conflict.
echo Right-click on file -^> Properties -^> C/C++ Build -^> Exclude from build
echo.

echo ========================================
echo  Manual Steps Required
echo ========================================
echo.
echo After completing the above steps in STM32CubeIDE:
echo.
echo 1. Clean the project: Project -^> Clean
echo 2. Refresh the project: F5
echo 3. Build the project: Project -^> Build All
echo.

pause
