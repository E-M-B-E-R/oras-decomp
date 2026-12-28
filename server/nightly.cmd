@echo off
rem one integration run (server/README.md, Integration): the tray icon starts it a few minutes
rem after a match was verified, and Windows Task Scheduler once a night in case the tray is off.
rem it works in this checkout, on the branch that is checked out (never master), and adds what it
rem did to build\server\nightly.log. settings of this PC only go in build\server\local.cmd:
rem set ORAS_GIT=... when the git on PATH cannot push, set ORAS_PYTHON=... for another python.
cd /d "%~dp0.."
if not exist build\server mkdir build\server
if exist build\server\local.cmd call build\server\local.cmd
if not defined ORAS_PYTHON set "ORAS_PYTHON=python"
echo ==== %DATE% %TIME% >> build\server\nightly.log
rem the server may hold its database for some seconds on a slow disk: then once more, up to 6 times
setlocal enabledelayedexpansion
set BUSY=1
for /l %%i in (1,1,6) do if !BUSY!==1 (
  set BUSY=0
  "%ORAS_PYTHON%" -m server integrate --commit --push > build\server\integrate.log 2>&1
  set CODE=!ERRORLEVEL!
  type build\server\integrate.log >> build\server\nightly.log
  if not !CODE!==0 (
    "%SystemRoot%\System32\findstr.exe" /c:"database is locked" build\server\integrate.log >nul && (
      set BUSY=1
      echo the database was busy, once more in 20 seconds >> build\server\nightly.log
      "%SystemRoot%\System32\ping.exe" -n 21 127.0.0.1 >nul
    )
  )
)
rem helpers' accounts, matches and sources, to ORAS_BACKUP (set it in local.cmd, on another drive)
"%ORAS_PYTHON%" -m server backup >> build\server\nightly.log 2>&1
echo exit %CODE% >> build\server\nightly.log
exit /b %CODE%
