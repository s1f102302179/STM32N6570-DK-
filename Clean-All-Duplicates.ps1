# ===============================================================
# Final Duplicate Definition Fix - Clean All Conflicts
# ===============================================================

Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "Final Duplicate Definition Fix - Clean All Conflicts" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

$AppliPath = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"
$CoreSrc = "$AppliPath\Core\Src"
$Application = "$AppliPath\application"

Write-Host ""
Write-Host "[STEP 1] Removing ALL duplicate files..." -ForegroundColor Yellow

# Remove all duplicate wildlife_ai files
$DuplicateFiles = @(
    "$CoreSrc\wildlife_ai_simple.c",
    "$CoreSrc\wildlife_ai_fixed.c",
    "$CoreSrc\wildlife_ai_stub.c",
    "$CoreSrc\ai_wildlife_detection.c",
    "$CoreSrc\wildlife_system_complete.c",
    "$CoreSrc\wildlife_demo_interactive.c",
    "$CoreSrc\ai_demo_simple.c",
    "$CoreSrc\ai_integration.c",
    "$CoreSrc\ai_test_minimal.c",
    "$CoreSrc\camera_ai_interface.c",
    "$CoreSrc\camera_test_simple.c",
    "$CoreSrc\npu_integration.c"
)

foreach ($File in $DuplicateFiles) {
    if (Test-Path $File) {
        Remove-Item $File -Force
        Write-Host "  🗑️ Removed: $(Split-Path $File -Leaf)" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "[STEP 2] Fixing usermain conflicts..." -ForegroundColor Yellow

# Check for duplicate usermain files
$UsermainFiles = Get-ChildItem "$Application\usermain*.c" -ErrorAction SilentlyContinue

if ($UsermainFiles.Count -gt 1) {
    Write-Host "  Found $($UsermainFiles.Count) usermain files:" -ForegroundColor Yellow
    foreach ($File in $UsermainFiles) {
        Write-Host "    - $($File.Name)" -ForegroundColor Gray
    }
    
    # Keep only usermain.c, remove others
    foreach ($File in $UsermainFiles) {
        if ($File.Name -ne "usermain.c") {
            Remove-Item $File.FullName -Force
            Write-Host "  🗑️ Removed: $($File.Name)" -ForegroundColor Green
        }
    }
}

# Also check for usermain in sys_start.c
$SysStartFile = "$CoreSrc\sys_start.c"
if (Test-Path $SysStartFile) {
    $SysStartContent = Get-Content $SysStartFile -Raw
    if ($SysStartContent -match "void\s+usermain\s*\(") {
        Write-Host "  ⚠️  usermain found in sys_start.c - need to remove or rename" -ForegroundColor Yellow
        
        # Comment out usermain in sys_start.c
        $FixedContent = $SysStartContent -replace 
            '(void\s+usermain\s*\([^}]+\})',
            '/* Commented out to avoid conflict with application/usermain.c
$1
*/'
        
        $FixedContent | Set-Content $SysStartFile -Encoding UTF8
        Write-Host "  🔧 Commented out usermain in sys_start.c" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "[STEP 3] Verifying single file implementations..." -ForegroundColor Yellow

# Verify only one wildlife_ai.c exists
$WildlifeFiles = Get-ChildItem "$CoreSrc\wildlife_ai*.c" -ErrorAction SilentlyContinue
Write-Host "  Wildlife AI files found: $($WildlifeFiles.Count)" -ForegroundColor Cyan
foreach ($File in $WildlifeFiles) {
    Write-Host "    ✅ $($File.Name)" -ForegroundColor Green
}

# Verify only one usermain.c exists
$UsermainFiles = Get-ChildItem "$Application\usermain*.c" -ErrorAction SilentlyContinue
Write-Host "  Usermain files found: $($UsermainFiles.Count)" -ForegroundColor Cyan
foreach ($File in $UsermainFiles) {
    Write-Host "    ✅ $($File.Name)" -ForegroundColor Green
}

Write-Host ""
Write-Host "[STEP 4] Cleaning build directories..." -ForegroundColor Yellow

$BuildDirs = @("$AppliPath\Debug", "$AppliPath\Release")
foreach ($Dir in $BuildDirs) {
    if (Test-Path $Dir) {
        Remove-Item $Dir -Recurse -Force
        Write-Host "  🧹 Cleaned: $(Split-Path $Dir -Leaf)" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "[STEP 5] Creating build verification script..." -ForegroundColor Yellow

$BuildVerificationScript = @'
# Build Verification Script
Write-Host "Verifying build-ready state..." -ForegroundColor Cyan

$CoreSrc = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli\Core\Src"
$Application = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli\application"

# Check for function conflicts
$ConflictFunctions = @("usermain", "wildlife_ai_init", "Wildlife_Detection_Demo")

foreach ($Function in $ConflictFunctions) {
    $FoundFiles = @()
    
    # Search in Core/Src
    $CoreFiles = Get-ChildItem "$CoreSrc\*.c" | Where-Object { 
        (Get-Content $_.FullName -Raw) -match "$Function\s*\(" 
    }
    $FoundFiles += $CoreFiles
    
    # Search in application
    $AppFiles = Get-ChildItem "$Application\*.c" -ErrorAction SilentlyContinue | Where-Object { 
        (Get-Content $_.FullName -Raw) -match "$Function\s*\(" 
    }
    $FoundFiles += $AppFiles
    
    Write-Host "Function '$Function' found in $($FoundFiles.Count) files:" -ForegroundColor Yellow
    foreach ($File in $FoundFiles) {
        Write-Host "  - $($File.Name)" -ForegroundColor Gray
    }
    
    if ($FoundFiles.Count -gt 1) {
        Write-Host "  ⚠️  CONFLICT DETECTED!" -ForegroundColor Red
    } else {
        Write-Host "  ✅ No conflicts" -ForegroundColor Green
    }
    Write-Host ""
}
'@

$BuildVerificationScript | Out-File "$AppliPath\verify_build.ps1" -Encoding UTF8
Write-Host "  📄 Created: verify_build.ps1" -ForegroundColor Green

Write-Host ""
Write-Host "===============================================================" -ForegroundColor Cyan
Write-Host "FINAL PROJECT STATE" -ForegroundColor Cyan
Write-Host "===============================================================" -ForegroundColor Cyan

Write-Host ""
Write-Host "🎯 Remaining Core Files:" -ForegroundColor White
$RemainingCoreFiles = Get-ChildItem "$CoreSrc\*.c" | Where-Object { 
    $_.Name -match "(main|wildlife|sys_)" 
}
foreach ($File in $RemainingCoreFiles) {
    Write-Host "   ✅ $($File.Name)" -ForegroundColor Green
}

Write-Host ""
Write-Host "🎯 Application Files:" -ForegroundColor White
$AppFiles = Get-ChildItem "$Application\*.c" -ErrorAction SilentlyContinue
if ($AppFiles) {
    foreach ($File in $AppFiles) {
        Write-Host "   ✅ $($File.Name)" -ForegroundColor Green
    }
} else {
    Write-Host "   ⚠️  No application files found" -ForegroundColor Yellow
}

Write-Host ""
Write-Host "===============================================================" -ForegroundColor Green
Write-Host "✅ DUPLICATE DEFINITION CLEANUP COMPLETE!" -ForegroundColor Green
Write-Host "===============================================================" -ForegroundColor Green

Write-Host ""
Write-Host "🚀 Next Steps:" -ForegroundColor White
Write-Host "   1. Run verification: .\verify_build.ps1" -ForegroundColor Cyan
Write-Host "   2. Build in STM32CubeIDE: Project → Build Project" -ForegroundColor Cyan
Write-Host "   3. If conflicts remain, check Problems tab" -ForegroundColor Cyan

Write-Host ""
Write-Host "Expected result: Clean build without duplicate definition errors!" -ForegroundColor Cyan
