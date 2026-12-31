@echo off
cd /d "%~dp0"

gcc ascii.c -o ascii.exe -lncursesw
if errorlevel 1 (
    echo Build failed.
    pause
    exit /b 1
)

ascii.exe