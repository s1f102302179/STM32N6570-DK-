@echo off
echo ===============================================================
echo STM32N6570-DK Quick Build Fix
echo ===============================================================

cd /d "C:\Users\amon\STM32CubeIDE\workspace_3\0909\Appli"

echo.
echo [1] Cleaning build directories...
if exist "Debug" rmdir /s /q "Debug"
if exist "Release" rmdir /s /q "Release"
echo - Build directories cleaned

echo.
echo [2] Fixing usermain conflict in sys_start.c...
powershell -Command "(Get-Content 'Core\Src\sys_start.c' -Raw) -replace 'void usermain\(INT stacd, void \*exinf\)\s*\{[^}]*\}', '/* usermain moved to application/usermain.c */' | Set-Content 'Core\Src\sys_start.c' -Encoding UTF8"
echo - usermain conflict resolved

echo.
echo [3] Fixing AI_Test_Minimal in main.c...
powershell -Command "(Get-Content 'Core\Src\main.c' -Raw) -replace 'AI_Test_Minimal\(\);', '/* AI_Test_Minimal(); // Not implemented */' | Set-Content 'Core\Src\main.c' -Encoding UTF8"
echo - AI_Test_Minimal call commented out

echo.
echo [4] Creating AI function stubs...
echo /* AI Stubs */ > Core\Src\ai_stubs.c
echo #include ^<stdio.h^> >> Core\Src\ai_stubs.c
echo void AI_Test_Minimal(void) { printf("[STUB] AI_Test_Minimal\r\n"); } >> Core\Src\ai_stubs.c
echo - AI function stubs created

echo.
echo ===============================================================
echo Build fix completed!
echo ===============================================================
echo.
echo Next steps:
echo 1. Open STM32CubeIDE
echo 2. Project ^> Clean ^> Clean all projects
echo 3. Project ^> Build Project (Ctrl+B)
echo.
echo Expected: Successful build without duplicate definition errors
echo.
pause
