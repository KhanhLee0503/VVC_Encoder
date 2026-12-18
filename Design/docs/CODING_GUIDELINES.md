# Coding and verification conventions

The original user guideline is preserved at `docs/references/SYSTEMVERILOG_CODING_GUIDELINE.pdf`.
This summary applies to new changes, not a claim that every legacy file conforms.

- One module per SV file, matching uppercase name, `endmodule: MODULE_NAME`;
  packages named `*_PKG` (one package per package file). Two spaces indentation.
  English `//` comments, meaningful description header, `timescale 1ns/1ps`.
- Parameter/localparam `PARA_`, inputs `I_`, outputs `O_`, registers `r_`,
  combinational wires `w_`, FSM states `ST_`. Follow existing package interfaces.
- Sequential `always_ff` + nonblocking; combinational `always_comb` + blocking,
  complete assignments and safe defaults. Default style `unique casez` with
  explicit default; no `casex`. Prefer three-process FSM (current state,
  next state, outputs) with explicit safe illegal-state policy; documented
  fail-closed error state takes precedence over generic return-to-idle advice.
  Existing controller style is retained for feature freeze.
- Explicit signedness, sized constants, intentional rounding/shift/truncation.
  Index width = max(1, clog2(depth)); inclusive terminal-count width =
  max(1, clog2(depth+1)). `$bits` casts only when justified. Review overflow.
- One driver per register; no manually gated clocks on FPGA; preserve reset
  polarity/style, avoid unnecessary memory clearing. Review RAM inference.
- Keep valid/data stable while stalled. No unsupported combinational feedback.
  Distinguish accepted requests, completed/retired transactions and publication.
- No global style-only rewrite of a validated baseline. Document exceptions.

## Testbench timing (project-specific)
Stimulus and synchronization use rising edge only, not negedge. At a posedge
observe the values participating in ready/valid before NBA; use `#1` for
settled outputs/state and to drive stimulus for the next edge. If changing an
input after `#1`, allow combinational settling before checking dependent output.
Example:
```systemverilog
@(posedge I_CLK);
if (valid && ready) accepted_count++;
#1;
// Check settled state and drive next-cycle inputs.
```
Do not introduce `#1` into synthesizable RTL. Keep transfer monitors distinct
from post-edge state monitors. Add bounded watchdogs and report first divergence,
not only timeout. Test reset, stalls, invalid inputs, and positive controls.
Do not replace real DUT data with expected data to get PASS.

## Tooling
Default Design root: `C:/SystemVerilog/H266_VVC/Design` or
`/mnt/c/SystemVerilog/H266_VVC/Design` in WSL; paths configurable.
Vivado GUI: `source {<Design>/import_vivado.tcl}` imports RTL only from encoder.f.
Manually add only intended TB to simulation sources, set simulation top,
close and relaunch after changes. No automatic source copying. If older RTL is
registered from another path, resolve before simulation; do not bypass check.
Use local XSim or another explicitly identified simulator for actual HDL
results. Python/VTM on WSL for independent checks. From Design, standalone
`xvlog -sv -f 00_src/encoder.f` only where installed and configured.
Record version/tool command, source hash, test top, vectors/config, seed,
first error or PASS markers, cycles and output artifacts. Store logs under
`logs/`; historical paths may differ. Never report elapsed host time as hardware cycles.
