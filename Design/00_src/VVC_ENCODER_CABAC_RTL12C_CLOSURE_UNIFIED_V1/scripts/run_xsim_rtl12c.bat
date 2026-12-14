@echo off
setlocal
cd /d "%~dp0.."
set PYTHONDONTWRITEBYTECODE=1
set "MODE=%~1"
if "%MODE%"=="" set "MODE=all"
if /I not "%MODE%"=="prep" if /I not "%MODE%"=="smoke" if /I not "%MODE%"=="all" exit /b 2
python scripts\preflight12c.py || exit /b 1
if /I "%MODE%"=="smoke" goto smoke_compile
if /I "%MODE%"=="all" goto full_compile
call xvlog -sv -f scripts/prep12c.f tb/TB_CABAC_REFERENCE_12C.sv tb/TB_CABAC_SYNTAX_PREPARATION_12C.sv -log docs/rtl12c_xvlog.log || exit /b 1
goto prep_run
:full_compile
call xvlog -sv -f encoder.f tb/TB_CABAC_REFERENCE_12C.sv tb/TB_CABAC_SYNTAX_PREPARATION_12C.sv tb/TB_VVC_ENCODER_TOP_12C_SMOKE.sv -log docs/rtl12c_xvlog.log || exit /b 1
goto prep_run
:smoke_compile
call xvlog -sv -f encoder.f tb/TB_VVC_ENCODER_TOP_12C_SMOKE.sv -log docs/rtl12c_xvlog.log || exit /b 1
goto smoke_run
:prep_run
call :run TB_CABAC_REFERENCE_12C CABAC_RTL12C_REFERENCE_PASS || exit /b 1
call :run TB_CABAC_SYNTAX_PREPARATION_12C CABAC_RTL12C_PREP_PASS || exit /b 1
if /I "%MODE%"=="prep" (
  echo CABAC_RTL12C_PREP_TESTS_PASS
  exit /b 0
)
:smoke_run
call :run TB_VVC_ENCODER_TOP_12C_SMOKE CABAC_RTL12C_ENCODER_SMOKE_PASS || exit /b 1
if /I "%MODE%"=="all" echo CABAC_RTL12C_CANDIDATE_TESTS_PASS
echo NOTE: Actual profile authority, pixel-driven AXI regression and VTM signoff are open.
exit /b 0
:run
if exist docs\%1.log del /q docs\%1.log
call xelab %1 -mt off -O 0 -debug off -s %1_SIM -log docs/%1_elab.log || exit /b 1
call xsim %1_SIM -runall -log docs/%1.log || exit /b 1
findstr /C:"%2" docs\%1.log >nul || exit /b 1
findstr /I /C:"Fatal:" /C:"ERROR:" docs\%1.log >nul && exit /b 1
exit /b 0
