Write-Host "Directory Path Discovery" -ForegroundColor Cyan

Write-Host "=== Searching for STM32 AI ModelZoo ===" -ForegroundColor Green

# Check common STM32 installation paths
$searchPaths = @(
    "C:\ST",
    "C:\Program Files\STMicroelectronics", 
    "C:\Program Files (x86)\STMicroelectronics",
    "C:\Users\$env:USERNAME\STMicroelectronics",
    "D:\ST",
    "E:\ST"
)

$foundPaths = @()

foreach ($basePath in $searchPaths) {
    if (Test-Path $basePath) {
        Write-Host "Checking: $basePath" -ForegroundColor Yellow
        
        # Look for STM32AI_ModelZoo
        $modelZooPath = Get-ChildItem -Path $basePath -Recurse -Directory -Name "*modelzoo*" -ErrorAction SilentlyContinue
        if ($modelZooPath) {
            foreach ($path in $modelZooPath) {
                $fullPath = Join-Path $basePath $path
                Write-Host "  Found: $fullPath" -ForegroundColor Green
                $foundPaths += $fullPath
            }
        }
        
        # Look for STEdgeAI
        $edgeAIPath = Get-ChildItem -Path $basePath -Recurse -Directory -Name "*edge*" -ErrorAction SilentlyContinue
        if ($edgeAIPath) {
            foreach ($path in $edgeAIPath) {
                $fullPath = Join-Path $basePath $path
                Write-Host "  Found: $fullPath" -ForegroundColor Green
            }
        }
    }
}

Write-Host ""
Write-Host "=== Current Workspace Structure ===" -ForegroundColor Green

$workspacePaths = @(
    "C:\Users\amon\STM32CubeIDE\workspace_1.19.0",
    "C:\Users\amon\STM32CubeIDE\workspace_2", 
    "C:\Users\amon\STM32CubeIDE\workspace_3"
)

foreach ($workspace in $workspacePaths) {
    if (Test-Path $workspace) {
        Write-Host "Workspace: $workspace" -ForegroundColor Yellow
        Get-ChildItem $workspace | ForEach-Object {
            Write-Host "  - $($_.Name)" -ForegroundColor White
        }
    }
}

Write-Host ""
Write-Host "=== Dataset Location ===" -ForegroundColor Green

$datasetPaths = @(
    "C:\Users\amon\Documents\Yolo",
    "C:\Users\amon\Desktop\Yolo",
    "C:\Users\amon\Downloads\*yolo*",
    "C:\Users\amon\Documents\*dataset*"
)

foreach ($path in $datasetPaths) {
    if (Test-Path $path) {
        Write-Host "Dataset path: $path" -ForegroundColor Green
        if ($path -like "*Documents\Yolo*") {
            Get-ChildItem $path | ForEach-Object {
                Write-Host "  - $($_.Name)" -ForegroundColor White
            }
        }
    }
}

Write-Host ""
Write-Host "=== STM32CubeIDE Location ===" -ForegroundColor Green

$cubeIDEPaths = @(
    "C:\ST\STM32CubeIDE_1.19.0",
    "C:\Program Files\STMicroelectronics\STM32CubeIDE_*",
    "C:\ST\STM32CubeIDE*"
)

foreach ($path in $cubeIDEPaths) {
    $expandedPaths = Get-ChildItem (Split-Path $path -Parent) -Directory -Filter (Split-Path $path -Leaf) -ErrorAction SilentlyContinue
    foreach ($found in $expandedPaths) {
        Write-Host "STM32CubeIDE: $($found.FullName)" -ForegroundColor Green
    }
}

Write-Host ""
Write-Host "Path discovery complete" -ForegroundColor Cyan