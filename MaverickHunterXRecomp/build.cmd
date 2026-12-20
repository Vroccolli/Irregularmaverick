@echo off
setlocal
rem Windows preview, from a Visual Studio x64 developer prompt.
python "%~dp0rebuild.py" --generate-only %* || exit /b 1
cd /d "%~dp0build" || exit /b 1
cl /nologo /MT /Od /MP6 /bigobj /std:c11 /I..\toolkit\include /Igenerated /c @sources.rsp || exit /b 1
call ..\link.cmd
