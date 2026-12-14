@echo off
setlocal
cd /d "%~dp0.."
set PYTHONDONTWRITEBYTECODE=1
set "MODE=%~1"
if "%MODE%"=="" set "MODE=all"
if /I not "%MODE%"=="profile" if /I not "%MODE%"=="abort" if /I not "%MODE%"=="i" if /I not "%MODE%"=="sequence" if /I not "%MODE%"=="all" exit /b 2
python scripts\preflight12c.py || exit /b 1
python scripts\check_closure12c.py || exit /b 1
if /I "%MODE%"=="profile" goto profile
if /I "%MODE%"=="all" goto profile
 goto pixel
:profile
call xvlog -sv rtl/cabac/CABAC_PROFILE_AUTHORITY.sv tb/TB_CABAC_PROFILE_AUTHORITY_12C.sv -log docs/closure12c_profile_xvlog.log || exit /b 1
call xelab TB_CABAC_PROFILE_AUTHORITY_12C -mt off -O 0 -debug off -s CLOSURE_PROFILE_SIM -log docs/closure12c_profile_elab.log || exit /b 1
call :run CLOSURE_PROFILE_SIM closure12c_profile CABAC_RTL12C_PROFILE_PASS || exit /b 1
if /I "%MODE%"=="profile" exit /b 0
:pixel
call xvlog -sv -f encoder.f tb/TB_VVC_ENCODER_PIXEL_12C.sv -log docs/closure12c_pixel_xvlog.log || exit /b 1
call xelab TB_VVC_ENCODER_PIXEL_12C -mt off -O 0 -debug off -s CLOSURE_PIXEL_SIM -log docs/closure12c_pixel_elab.log || exit /b 1
if /I "%MODE%"=="i" (
  call :run CLOSURE_PIXEL_SIM closure12c_pixel_i CABAC_RTL12C_PIXEL_I_ONLY_PASS -testplusarg I_ONLY || exit /b 1
  exit /b 0
)
if /I "%MODE%"=="abort" (
  call :run CLOSURE_PIXEL_SIM closure12c_pixel_abort CABAC_RTL12C_PIXEL_ABORT_PASS -testplusarg ABORT_AXI || exit /b 1
  exit /b 0
)
if /I "%MODE%"=="all" (
  call :run CLOSURE_PIXEL_SIM closure12c_pixel_abort CABAC_RTL12C_PIXEL_ABORT_PASS -testplusarg ABORT_AXI || exit /b 1
)
set "YUV_OPT="
if not "%~2"=="" set YUV_OPT=-testplusarg "YUV_FILE=%~2"
call :run CLOSURE_PIXEL_SIM closure12c_pixel_sequence CABAC_RTL12C_PIXEL_SEQUENCE_PASS %YUV_OPT% || exit /b 1
if /I "%MODE%"=="all" echo CABAC_RTL12C_CLOSURE_CANDIDATE_TESTS_PASS
exit /b 0
:run
if exist docs\%2.log del /q docs\%2.log
call xsim %1 -runall -log docs/%2.log %4 %5 || exit /b 1
findstr /C:"%3" docs\%2.log >nul || exit /b 1
findstr /I /C:"Fatal:" /C:"ERROR:" docs\%2.log >nul && exit /b 1
exit /b 0
