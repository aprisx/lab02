@echo off
chcp 65001 >nul
setlocal
echo Checking Git installation...
where git >nul 2>nul
if errorlevel 1 (
  echo Git is not installed. Download: https://git-scm.com/downloads/win
  pause
  exit /b 1
)
git --version
echo.
echo Checking Git repository and history...
if exist lab02_windows_check\.git (
  cd /d lab02_windows_check
  git pull --ff-only origin main
) else (
  git clone https://github.com/aprisx/lab02.git lab02_windows_check
  if errorlevel 1 (
    echo Failed to clone repository.
    pause
    exit /b 1
  )
  cd /d lab02_windows_check
)
echo.
git status
git branch -a
git log --oneline -12
echo.
echo Open the folder lab02_windows_check to inspect files.
pause
