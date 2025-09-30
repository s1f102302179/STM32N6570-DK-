# ===============================================================
# μT-Kernel Library Fix Script
# ===============================================================

Write-Host "Checking μT-Kernel 3.0 BSP2 library status..." -ForegroundColor Yellow

$MTKPath = "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli\mtk3_bsp2"
$LibPath = "$MTKPath\lib"

# Create lib directory if it doesn't exist
if (!(Test-Path $LibPath)) {
    New-Item -ItemType Directory -Path $LibPath -Force
    Write-Host "Created lib directory: $LibPath" -ForegroundColor Green
}

# Check for library files
$LibFiles = @(
    "$LibPath\libmtk3.a",
    "$LibPath\libmtk3_bsp2.a"
)

Write-Host "`nChecking library files:" -ForegroundColor Cyan
foreach ($LibFile in $LibFiles) {
    if (Test-Path $LibFile) {
        $Size = (Get-Item $LibFile).Length
        Write-Host "  ✅ Found: $(Split-Path $LibFile -Leaf) ($Size bytes)" -ForegroundColor Green
    } else {
        Write-Host "  ❌ Missing: $(Split-Path $LibFile -Leaf)" -ForegroundColor Red
    }
}

# Check source files for compilation
$SrcPath = "$MTKPath\sysdepend\cpu\stm32n6\*.c"
$SourceFiles = Get-ChildItem $SrcPath -ErrorAction SilentlyContinue

if ($SourceFiles) {
    Write-Host "`n📁 μT-Kernel source files found: $($SourceFiles.Count)" -ForegroundColor Green
    Write-Host "Library can be compiled from source if needed" -ForegroundColor Yellow
} else {
    Write-Host "`n❌ μT-Kernel source files not found" -ForegroundColor Red
}

# Build instructions
Write-Host "`n🔧 To build μT-Kernel library:" -ForegroundColor Cyan
Write-Host "1. Open Terminal in: $MTKPath" -ForegroundColor White
Write-Host "2. Run: make clean && make" -ForegroundColor White
Write-Host "3. Check lib/ directory for generated .a file" -ForegroundColor White

# Alternative: Check if pre-built library exists elsewhere
$SearchPaths = @(
    "C:\Users\amon\STM32CubeIDE\workspace_3\0909\mtk3_bsp2\lib",
    "C:\Users\amon\STM32CubeIDE\workspace_2\0909\mtk3_bsp2\lib"
)

Write-Host "`n🔍 Searching for pre-built libraries..." -ForegroundColor Yellow
foreach ($SearchPath in $SearchPaths) {
    if (Test-Path "$SearchPath\*.a") {
        $FoundLibs = Get-ChildItem "$SearchPath\*.a"
        Write-Host "  ✅ Found libraries in: $SearchPath" -ForegroundColor Green
        foreach ($Lib in $FoundLibs) {
            Write-Host "    - $($Lib.Name)" -ForegroundColor Cyan
        }
    }
}

Write-Host "`n===============================================================" -ForegroundColor Green
Write-Host "μT-Kernel Library Check Complete" -ForegroundColor Green
Write-Host "===============================================================" -ForegroundColor Green
