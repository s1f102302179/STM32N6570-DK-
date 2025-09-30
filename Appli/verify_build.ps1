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
        Write-Host "  笞・・ CONFLICT DETECTED!" -ForegroundColor Red
    } else {
        Write-Host "  笨・No conflicts" -ForegroundColor Green
    }
    Write-Host ""
}
