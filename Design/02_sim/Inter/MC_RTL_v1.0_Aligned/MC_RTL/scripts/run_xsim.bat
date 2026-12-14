@echo off
setlocal
cd /d "%~dp0\.."
call xvlog --sv -f rtl.f tb/TB_MC_FIR.sv tb/TB_MOTION_COMPENSATION_TOP.sv
if errorlevel 1 exit /b 1
for %%T in (TB_MC_FIR TB_MOTION_COMPENSATION_TOP) do (
  call xelab %%T -s %%T_sim --debug typical
  if errorlevel 1 exit /b 1
  call xsim %%T_sim -runall -log %%T.log
  if errorlevel 1 exit /b 1
  findstr /C:"PASS %%T:" %%T.log >nul
  if errorlevel 1 exit /b 1
)
