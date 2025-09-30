@echo off
REM 緊急削除バッチ - Windows用
REM 36個のゴミスクリプトを一掃する

echo ===================================
echo 緊急クリーンアップ実行中...
echo ===================================

REM バッチファイル削除
del /F /Q *.bat 2>nul
del /F /Q *.ps1 2>nul
del /F /Q FIX*.* 2>nul
del /F /Q Fix*.* 2>nul
del /F /Q ULTIMATE*.* 2>nul
del /F /Q FINAL*.* 2>nul
del /F /Q CHECK*.bat 2>nul
del /F /Q QUICK*.bat 2>nul

REM ゴミフォルダ削除
rmdir /S /Q BACKUP_FILES 2>nul
rmdir /S /Q TRASH 2>nul
rmdir /S /Q Wildlife_Tracker_Clean 2>nul
rmdir /S /Q STM32N6-GettingStarted-ObjectDetection 2>nul

REM バックアップフォルダ削除
for /D %%d in (backup_*) do rmdir /S /Q "%%d" 2>nul

echo.
echo クリーンアップ完了！
echo.
pause
