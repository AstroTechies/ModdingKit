@echo off
where repak >nul 2>&1
if %errorlevel% neq 0 (
    echo repak not found in PATH or current working directory; cannot proceed
    pause
    exit /b 1
)

setlocal enabledelayedexpansion
for /f "usebackq delims=" %%A in ("GameInstallDirectory.txt") do (
    echo repak unpack "%%~A\Astro\Content\Paks\pakchunk0-WindowsNoEditor.pak" -s "../../../Astro" -i "AssetRegistry.bin" -o "%~dp0."
    repak unpack "%%~A\Astro\Content\Paks\pakchunk0-WindowsNoEditor.pak" -s "../../../Astro" -i "AssetRegistry.bin" -o "%~dp0."
)
pause

