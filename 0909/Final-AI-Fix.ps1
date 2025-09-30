# ===============================================================
# Final AI Platform Fix - STM32N6570-DK Project
# ===============================================================

Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "Final AI Platform API Fix" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

$AppliPath = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"
$CoreSrc = "$AppliPath\Core\Src"

Write-Host ""
Write-Host "[STEP 1] Cleaning build directories..." -ForegroundColor Yellow

# Clean build directories
$BuildDirs = @("$AppliPath\Debug", "$AppliPath\Release")
foreach ($Dir in $BuildDirs) {
    if (Test-Path $Dir) {
        Remove-Item $Dir -Recurse -Force
        Write-Host "  🧹 Cleaned: $(Split-Path $Dir -Leaf)" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "[STEP 2] Verifying wildlife_ai.c..." -ForegroundColor Yellow

$WildlifeFile = "$CoreSrc\wildlife_ai.c"
if (Test-Path $WildlifeFile) {
    $Content = Get-Content $WildlifeFile -Raw
    if ($Content -match "params\.map_activations" -and $Content -match "params\.map_weights") {
        Write-Host "  ✅ wildlife_ai.c uses correct legacy API" -ForegroundColor Green
    } else {
        Write-Host "  ❌ wildlife_ai.c API needs verification" -ForegroundColor Red
    }
} else {
    Write-Host "  ❌ wildlife_ai.c not found" -ForegroundColor Red
}

Write-Host ""
Write-Host "[STEP 3] Checking for conflicting files..." -ForegroundColor Yellow

$ConflictFiles = @(
    "$CoreSrc\wildlife_ai_fixed.c",
    "$CoreSrc\wildlife_ai_stub.c",
    "$CoreSrc\ai_wildlife_detection.c"
)

foreach ($File in $ConflictFiles) {
    if (Test-Path $File) {
        $BackupName = "$File.conflict_backup"
        Move-Item $File $BackupName -Force
        Write-Host "  🗑️ Moved conflicting file: $(Split-Path $File -Leaf)" -ForegroundColor Yellow
    }
}

Write-Host ""
Write-Host "[STEP 4] Creating compiler flag fixes..." -ForegroundColor Yellow

# Create a makefile append for fixing warnings
$MakefileAppend = @'

# Additional compiler flags to suppress warnings
CFLAGS += -Wno-array-bounds
CFLAGS += -Wno-unused-parameter
CFLAGS += -Wno-unused-variable

# AI Platform compatibility
CFLAGS += -DAI_PLATFORM_LEGACY_API
CFLAGS += -DAI_HANDLE_PTR_CAST

'@

$MakefileAppend | Out-File "$AppliPath\makefile_append.mk" -Encoding UTF8
Write-Host "  📝 Created makefile_append.mk" -ForegroundColor Green

Write-Host ""
Write-Host "[STEP 5] Project status summary..." -ForegroundColor Yellow

# Check essential files
$EssentialFiles = @(
    @{ Path = "$CoreSrc\main.c"; Name = "main.c" },
    @{ Path = "$CoreSrc\wildlife_ai.c"; Name = "wildlife_ai.c" },
    @{ Path = "$AppliPath\application\usermain.c"; Name = "usermain.c" },
    @{ Path = "$AppliPath\AI_Generated\wildlife_network.h"; Name = "wildlife_network.h" },
    @{ Path = "$AppliPath\AI_Generated\wildlife_network_data.h"; Name = "wildlife_network_data.h" }
)

$AllFilesPresent = $true
foreach ($FileInfo in $EssentialFiles) {
    if (Test-Path $FileInfo.Path) {
        Write-Host "  ✅ $($FileInfo.Name)" -ForegroundColor Green
    } else {
        Write-Host "  ❌ $($FileInfo.Name) - MISSING" -ForegroundColor Red
        $AllFilesPresent = $false
    }
}

Write-Host ""
Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "BUILD INSTRUCTIONS" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

Write-Host ""
Write-Host "🔧 In STM32CubeIDE:" -ForegroundColor White
Write-Host "   1. Project → Clean → Clean all projects" -ForegroundColor Cyan
Write-Host "   2. Project → Build Project (Ctrl+B)" -ForegroundColor Cyan
Write-Host "   3. Check Console for build results" -ForegroundColor Cyan

Write-Host ""
Write-Host "🔍 If build fails:" -ForegroundColor White
Write-Host "   - Check Problems tab for specific errors" -ForegroundColor Gray
Write-Host "   - Verify X-CUBE-AI version compatibility" -ForegroundColor Gray
Write-Host "   - Ensure AI models are properly generated" -ForegroundColor Gray

Write-Host ""
Write-Host "⚠️  Expected warnings (can be ignored):" -ForegroundColor White
Write-Host "   - USBX array bounds warnings" -ForegroundColor Yellow
Write-Host "   - Project encoding warnings" -ForegroundColor Yellow
Write-Host "   - RWX permissions warning" -ForegroundColor Yellow

if ($AllFilesPresent) {
    Write-Host ""
    Write-Host "===============================================================" -ForegroundColor Green
    Write-Host "✅ READY TO BUILD - All essential files present!" -ForegroundColor Green
    Write-Host "===============================================================" -ForegroundColor Green
} else {
    Write-Host ""
    Write-Host "===============================================================" -ForegroundColor Red
    Write-Host "❌ MISSING FILES - Check project configuration!" -ForegroundColor Red
    Write-Host "===============================================================" -ForegroundColor Red
}

Write-Host ""
Write-Host "Script completed. Try building the project now!" -ForegroundColor Cyan
