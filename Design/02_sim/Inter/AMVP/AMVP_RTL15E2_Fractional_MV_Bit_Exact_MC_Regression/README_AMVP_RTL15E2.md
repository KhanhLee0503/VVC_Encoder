# AMVP-RTL-15E2 — Fractional MV & Bit-exact MC Regression

Status: REGRESSION_IMPLEMENTED — OFFLINE_ORACLE_PASS — XSIM_PENDING.
All 77 RTL sources are byte-identical to RTL-15E1 (which passed on the user's XSIM). No RTL modifications. Full actual INTER_PREDICTION_TOP instantiated. Not an MC-only test; no forced internal MV.

## Run in existing working Vivado project
1. Extract ZIP to `C:/amvp15e2/` (the directories rtl, tb, vectors must be immediately under that path). Keep existing 77 Design Sources. Add only `tb/TB_INTER_PREDICTION_FRACTIONAL.sv` to Simulation Sources. Disable old TB if desired. Do not add duplicate AMVP_PKG or RTL.
2. Default `PARA_VECTOR_DIR = "C:/amvp15e2/vectors"` in TB. Edit it if extracted elsewhere, or provide simulator plusarg `+VECTOR_DIR=<absolute directory>` to the simulation. Both vector files must exist. Forward slashes recommended on Windows.
3. Design top INTER_PREDICTION_TOP; simulation top TB_INTER_PREDICTION_FRACTIONAL. Reset simulation and Run Behavioral Simulation; Tcl `run -all`. Clock period 10 ns; watchdog 200000 cycles.
4. In a fresh empty project only, `source C:/amvp15e2/scripts/add_sources.tcl` imports the 77 RTL files and TB. The script does not change vector directory default.

Expected final console (cycles and stalls measured by simulation):
```
COUNTS jobs=62 retires=62 trials=16 inter=13 rejected=3
COVERAGE trial_mask=1ff selected_mask=1ff SAD=17424 FME=16 pred_done=16
PHASES Y=f C=ff modes_Y=e modes_C=e
MEMORY original=2048 requests=8140 responses=8140 IME=6088 MC=2052
PRED beats=2192 samples=13152 CTUs=1 stalls=... cycles=...
AMVP_RTL15E2_FRACTIONAL_PASS
```
Any $fatal, watchdog, or vector open failure is not PASS. Report first fatal and CU ID / component.

## Workload and scope
One complete 128x128 CTU at (0,0), same recursive partition geometry as E1 (62 CUs). 16 trials, 13 selected, 3 rejected, 46 intra-only. All nine CU sizes have selected fractional Inter trials. Original luma is a deterministic offline bilinear mixture of reference samples, chosen by evaluating all 1089 IME candidates and exact rational least-squares FME quantization; this does not assume that FME recovers the source mixture's nominal displacement. Unique integer winners, status 0 and nonzero final luma fractional phase in every trial. Source texture is deterministic high-frequency 10-bit, reference ID 7. Padded fetches use coordinate clamp and IF08. No DDR/AXI model. Frame-wide and partial CTU regression are E3/E4.

## Golden arithmetic
Quarter-pel motion uses Q4 values divisible by 4. Y: signed floor division by 16, phase mod 16. Cb/Cr: floor division by 32, phase mod 32. Phase masks Y=f and C=ff encode phase/4 across both axes, not every X/Y combination. Y covers all four phases in each axis; chroma covers all eight in union, not individually each axis. Mode masks e indicate H-only, V-only and HV; integer-only path tested in E1. CU62 has Y H-only and Cb/Cr HV due to odd integer luma Y displacement (chroma half-pel). No test of all 16/32 native phase values beyond reachable quarter-pel subset.

Direct FIR coefficient vectors (not shift-add replication) and full-precision signed arithmetic. Y taps 8, halo 3; C taps 4, halo 1. One-pass: clip((S+32)>>6). Two-pass: signed intermediate H=(Sx-32768)>>2, final clip((Sy+524800)>>10). Arithmetic shifts floor negative results. Intermediate not clipped. Output clip [0,1023]. Six base-phase coefficient vectors checked against source algebra; reverse symmetry for other reachable phases. Offline clipping events: 140 low, 224 high. This is RTL architectural arithmetic verification; no independent VTM conformance result.

## Testbench
Use E1 proven posedge-only tick style, sample handshakes before NBA, drive after #1. Two scalar sequential files, no large golden arrays/hierarchical references. Original records: X Y 80-bit hex. Prediction records: JOB COMP X Y MASK(decimal) LAST 80-bit hex. Every beat checks all metadata and data, including zero unused chroma lanes. Check expected Best SAD, integer MV, accepted count, FME status/fallback, final Q4 and syntax MVD, retirement payload/history and all idle flags. Check each IME and MC fetch active lane coordinate, row, mask and per-component count, halo and clipped coordinates; memory responder derives actual samples from requests, one outstanding with stalls. Check prediction stability, request stability, count and per-CU checksum, release/retirement only after pending Cr output drains, early CTU end protection. Phase masks derived from observed trial MV, not from internal phase decoder coverage probes. No direct internal transpose memory probe or per-candidate SAD stream scoreboard; end-to-end outputs are checked.

## Reproduce offline
Python 3 with numpy: `python verification/generate_oracle.py` regenerates vectors, TB, CSVs, report. `python verification/audit_sources.py [path/to/E1/rtl]` checks coefficient algebra, source hashes, top port names. No compiler or HDL simulator used in this environment. The exact XSIM result remains to be measured. No synthesis/Fmax claim.
