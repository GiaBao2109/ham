@echo off
cd /d "%~dp0"
git add .
git commit -m "Update code: %date% %time%"
git push
pause