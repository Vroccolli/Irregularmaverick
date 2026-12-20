@echo off
setlocal
cd /d "%~dp0build"
if not defined VCToolsInstallDir exit /b 1

rc /nologo image.rc || exit /b 1
cl /nologo /MT /O2 /std:c11 /I..\toolkit\include /Igenerated ..\host.c ..\toolkit\src\cpu.c ..\toolkit\src\mem.c ..\toolkit\src\dispatch.c ..\mhx_vfpu.c @units.rsp mhx_imports.obj mhx_register.obj image.res user32.lib gdi32.lib /Fe:MaverickHunterX.exe /link /STACK:16777216 || exit /b 1
MaverickHunterX.exe --check || exit /b 1

