@echo off
echo Deleting build directories...
if exist ".\Intermediate\" rmdir /s /q ".\Intermediate\"
if exist ".\Binaries\" rmdir /s /q ".\Binaries\"
if exist ".\Build\" rmdir /s /q ".\Build\"
for /d %%i in (".\Plugins\*") do (
    if exist "%%i\Intermediate\" rmdir /s /q "%%i\Intermediate\"
    if exist "%%i\Binaries\" rmdir /s /q "%%i\Binaries\"
    if exist "%%i\Build\" rmdir /s /q "%%i\Build\"
)
echo Deleted all build directories.
pause
