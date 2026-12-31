@echo off
cd /d "%~dp0"

gcc main.c player.c engine.c -I"..\include" -o ascii.exe -lncursesw
if errorlevel 1 (
    echo Build failed.
    pause
    exit /b 1
)

ascii.exe