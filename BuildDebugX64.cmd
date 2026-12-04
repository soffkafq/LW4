@echo off
setlocal DisableDelayedExpansion

where MSBuild.exe >nul 2>&1
if errorlevel 1 (
    echo MSBuild.exe was not found. Run this script from the Visual Studio Developer Command Prompt.
    exit /b 1
)

MSBuild.exe "%~dp0DLL_3\DLL_3.sln" /t:Rebuild /p:Configuration=Debug /p:Platform=x64 /nologo || exit /b 1
MSBuild.exe "%~dp0DLL_LWtest\DLL_LWtest.sln" /t:Rebuild /p:Configuration=Debug /p:Platform=x64 /nologo || exit /b 1

if not exist "%~dp0DLL_3\x64\Debug\DLL_3.dll" (
    echo DLL_3.dll was not found in DLL_3\x64\Debug.
    exit /b 1
)
if not exist "%~dp0DLL_LWtest\x64\Debug\DLL_LWtest.dll" (
    echo DLL_LWtest.dll was not found in DLL_LWtest\x64\Debug.
    exit /b 1
)

MSBuild.exe "%~dp0LW3_test\LW3_test.sln" /t:Rebuild /p:Configuration=Debug /p:Platform=x64 /nologo
exit /b %errorlevel%
