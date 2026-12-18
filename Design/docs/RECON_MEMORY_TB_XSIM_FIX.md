# Reconstruction migration testbench XSim RNG fix
Base: OPT-04B RECON_REFERENCE_MEMORY_ENCODER.zip. The user reported XSIM 43-3122
at TB_RECON_EDGE_RAM_MIGRATION.sv line 90, "urandom system task is not supported".
Replace only the two testbench files in Design/01_tb (or the actual imported
copies in the Vivado sim_1/imports/01_tb path). Preserve module names.
The fix replaces all urandom/urandom_range calls and void cast seed initialization
in both affected tests with fixed-seed xorshift32 and sequential 32-bit state
updates. The 12000 randomized steps, directed masks/read-write collisions, reset,
legacy comparison, independent scoreboard, watchdog and acceptance remain.
No production RTL, filelist, XPM parameters or timing changed.
Close simulation, replace stale registered simulation sources or overwrite the
actual imported source path, then relaunch. Run EDGE once and LOCAL for both
ultra/block. Other tests have no RNG calls and are unchanged. See VALIDATION.log
for host-only PRNG coverage. XSim compilation/simulation remains pending.
