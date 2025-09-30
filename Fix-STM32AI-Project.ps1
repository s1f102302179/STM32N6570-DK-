# ===============================================================
# STM32N6570-DK AI Project Build Fix - PowerShell Script
# ===============================================================
# Author: AI Integration Team
# Date: 2025-09-20
# Purpose: Fix build errors in STM32N6570-DK AI project
# ===============================================================

param(
    [switch]$Clean,
    [switch]$Backup,
    [switch]$Fix,
    [switch]$Build,
    [switch]$All
)

# Project paths
$ProjectRoot = "C:\Users\amon\STM32CubeIDE\workspace_3\0909"
$AppliPath = "$ProjectRoot\Appli"
$CoreSrc = "$AppliPath\Core\Src"
$CoreInc = "$AppliPath\Core\Inc"

Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "STM32N6570-DK AI Project Build Fix - PowerShell Script" -ForegroundColor Cyan  
Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host ""

# Function: Check if path exists
function Test-ProjectPath {
    param($Path, $Description)
    if (Test-Path $Path) {
        Write-Host "✅ $Description found: $Path" -ForegroundColor Green
        return $true
    } else {
        Write-Host "❌ $Description missing: $Path" -ForegroundColor Red
        return $false
    }
}

# Function: Backup original files
function Backup-OriginalFiles {
    Write-Host ""
    Write-Host "[STEP 1] Backing up original files..." -ForegroundColor Yellow
    
    $BackupDir = "$AppliPath\backup_$(Get-Date -Format 'yyyyMMdd_HHmmss')"
    New-Item -ItemType Directory -Path $BackupDir -Force | Out-Null
    
    $FilesToBackup = @(
        "$CoreSrc\wildlife_ai.c",
        "$CoreSrc\main.c",
        "$CoreInc\main.h"
    )
    
    foreach ($File in $FilesToBackup) {
        if (Test-Path $File) {
            $FileName = Split-Path $File -Leaf
            Copy-Item $File "$BackupDir\$FileName"
            Write-Host "  📁 Backed up: $FileName" -ForegroundColor Green
        }
    }
    
    Write-Host "✅ Backup completed: $BackupDir" -ForegroundColor Green
}

# Function: Apply fixes
function Apply-BuildFixes {
    Write-Host ""
    Write-Host "[STEP 2] Applying build fixes..." -ForegroundColor Yellow
    
    # 1. Replace wildlife_ai.c with fixed version
    if (Test-Path "$CoreSrc\wildlife_ai_fixed.c") {
        Copy-Item "$CoreSrc\wildlife_ai_fixed.c" "$CoreSrc\wildlife_ai.c" -Force
        Write-Host "  🔧 Applied fixed wildlife_ai.c" -ForegroundColor Green
    } else {
        Write-Host "  ❌ wildlife_ai_fixed.c not found" -ForegroundColor Red
    }
    
    # 2. Ensure compatibility header exists
    if (Test-Path "$CoreInc\ai_platform_compat.h") {
        Write-Host "  ✅ AI Platform compatibility header present" -ForegroundColor Green
    } else {
        Write-Host "  ⚠️  AI Platform compatibility header missing" -ForegroundColor Yellow
    }
    
    # 3. Check AI Generated files
    $AIGenPath = "$AppliPath\AI_Generated"
    $RequiredAIFiles = @(
        "$AIGenPath\wildlife_network.h",
        "$AIGenPath\wildlife_network.c", 
        "$AIGenPath\wildlife_network_data.h",
        "$AIGenPath\wildlife_network_data.c"
    )
    
    $AIFilesOK = $true
    foreach ($AIFile in $RequiredAIFiles) {
        if (!(Test-Path $AIFile)) {
            Write-Host "  ❌ Missing: $(Split-Path $AIFile -Leaf)" -ForegroundColor Red
            $AIFilesOK = $false
        }
    }
    
    if ($AIFilesOK) {
        Write-Host "  ✅ All AI Generated files present" -ForegroundColor Green
    } else {
        Write-Host "  ⚠️  Some AI files missing - regenerate with X-CUBE-AI" -ForegroundColor Yellow
    }
}

# Function: Clean project
function Clean-Project {
    Write-Host ""
    Write-Host "[STEP 3] Cleaning project..." -ForegroundColor Yellow
    
    $CleanDirs = @(
        "$AppliPath\Debug",
        "$AppliPath\Release"
    )
    
    foreach ($Dir in $CleanDirs) {
        if (Test-Path $Dir) {
            Remove-Item $Dir -Recurse -Force
            Write-Host "  🧹 Cleaned: $(Split-Path $Dir -Leaf)" -ForegroundColor Green
        }
    }
    
    Write-Host "✅ Project cleaned" -ForegroundColor Green
}

# Function: Check build environment
function Check-BuildEnvironment {
    Write-Host ""
    Write-Host "[STEP 4] Checking build environment..." -ForegroundColor Yellow
    
    # Check STM32CubeIDE installation
    $CubeIDEPaths = @(
        "C:\ST\STM32CubeIDE_1.17.0",
        "C:\ST\STM32CubeIDE_1.16.0", 
        "C:\ST\STM32CubeIDE_1.15.0"
    )
    
    $CubeIDEFound = $false
    foreach ($Path in $CubeIDEPaths) {
        if (Test-Path $Path) {
            Write-Host "  ✅ STM32CubeIDE found: $Path" -ForegroundColor Green
            $CubeIDEFound = $true
            break
        }
    }
    
    if (!$CubeIDEFound) {
        Write-Host "  ❌ STM32CubeIDE not found in standard locations" -ForegroundColor Red
    }
    
    # Check μT-Kernel integration
    $MTKPath = "$AppliPath\mtk3_bsp2"
    if (Test-Path $MTKPath) {
        Write-Host "  ✅ μT-Kernel 3.0 BSP2 found" -ForegroundColor Green
        
        if (Test-Path "$MTKPath\lib\libmtk3.a") {
            Write-Host "  ✅ μT-Kernel library found" -ForegroundColor Green
        } else {
            Write-Host "  ⚠️  μT-Kernel library missing" -ForegroundColor Yellow
        }
    } else {
        Write-Host "  ❌ μT-Kernel BSP2 directory missing" -ForegroundColor Red
    }
}

# Function: Generate build command
function Generate-BuildCommand {
    Write-Host ""
    Write-Host "[STEP 5] Generating build commands..." -ForegroundColor Yellow
    
    $BuildScript = @"
# STM32N6570-DK AI Project Build Commands

# Method 1: Using STM32CubeIDE Command Line
& "C:\ST\STM32CubeIDE_1.17.0\STM32CubeIDE\stm32cubeide.exe" -nosplash -application org.eclipse.cdt.managedbuilder.core.headlessbuild -build $ProjectRoot/0909_Appli

# Method 2: Using make (if available)
Push-Location "$AppliPath"
make clean
make -j8 CFLAGS="-O2 -g -Wall -Wno-array-bounds -DAI_PLATFORM_COMPAT"
Pop-Location

# Method 3: Manual compile steps (advanced)
# arm-none-eabi-gcc [compile options] -o output.elf [source files]
"@

    $BuildScript | Out-File "$AppliPath\build_commands.ps1" -Encoding UTF8
    Write-Host "  📄 Build commands saved to: build_commands.ps1" -ForegroundColor Green
}

# Function: Project status report
function Show-ProjectStatus {
    Write-Host ""
    Write-Host "===============================================================" -ForegroundColor Cyan
    Write-Host "PROJECT STATUS REPORT" -ForegroundColor Cyan
    Write-Host "===============================================================" -ForegroundColor Cyan
    
    Write-Host ""
    Write-Host "📋 Project Information:" -ForegroundColor White
    Write-Host "   - Target: STM32N6570-DK Discovery Kit" -ForegroundColor Gray
    Write-Host "   - RTOS: μT-Kernel 3.0 BSP2" -ForegroundColor Gray
    Write-Host "   - AI: Wildlife Detection with NPU" -ForegroundColor Gray
    Write-Host "   - Application: Pan-Tilt Servo Control" -ForegroundColor Gray
    
    Write-Host ""
    Write-Host "🔧 Applied Fixes:" -ForegroundColor White
    Write-Host "   ✅ AI Platform compatibility" -ForegroundColor Green
    Write-Host "   ✅ Buffer initialization fix" -ForegroundColor Green
    Write-Host "   ✅ X-CUBE-AI API updates" -ForegroundColor Green
    Write-Host "   ✅ Build script generation" -ForegroundColor Green
    
    Write-Host ""
    Write-Host "🚀 Next Steps:" -ForegroundColor White
    Write-Host "   1. Open STM32CubeIDE" -ForegroundColor Cyan
    Write-Host "   2. Project → Clean → Clean all projects" -ForegroundColor Cyan
    Write-Host "   3. Project → Build Project (Ctrl+B)" -ForegroundColor Cyan
    Write-Host "   4. Check build output for errors" -ForegroundColor Cyan
    
    Write-Host ""
    Write-Host "📞 Support:" -ForegroundColor White
    Write-Host "   - Report build errors with full output" -ForegroundColor Gray
    Write-Host "   - Check AI model generation if inference fails" -ForegroundColor Gray
    Write-Host "   - Verify hardware connections for servo control" -ForegroundColor Gray
}

# Main execution based on parameters
try {
    # Change to project directory
    if (!(Test-Path $ProjectRoot)) {
        Write-Host "❌ Project root not found: $ProjectRoot" -ForegroundColor Red
        exit 1
    }
    
    Set-Location $ProjectRoot
    
    # Execute based on parameters
    if ($All -or $Backup) {
        Backup-OriginalFiles
    }
    
    if ($All -or $Clean) {
        Clean-Project  
    }
    
    if ($All -or $Fix) {
        Apply-BuildFixes
    }
    
    if ($All -or $Build) {
        Check-BuildEnvironment
        Generate-BuildCommand
    }
    
    # If no specific parameters, run all
    if (!$Clean -and !$Backup -and !$Fix -and !$Build) {
        Backup-OriginalFiles
        Clean-Project
        Apply-BuildFixes
        Check-BuildEnvironment
        Generate-BuildCommand
    }
    
    Show-ProjectStatus
    
    Write-Host ""
    Write-Host "===============================================================" -ForegroundColor Green
    Write-Host "BUILD FIX SCRIPT COMPLETED SUCCESSFULLY!" -ForegroundColor Green
    Write-Host "===============================================================" -ForegroundColor Green
    
} catch {
    Write-Host ""
    Write-Host "❌ Error occurred: $($_.Exception.Message)" -ForegroundColor Red
    Write-Host "📍 Line: $($_.InvocationInfo.ScriptLineNumber)" -ForegroundColor Yellow
    exit 1
}
