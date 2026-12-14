//------------------------------------------------------------------------------
// Description: Implements MC_LUMA_FIR_VECTOR_ENGINE for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_LUMA_FIR_VECTOR_ENGINE (
  input                I_CLK,
  input                I_RESETN,
  input                I_VALID,
  input        [3:0]   I_PHASE,
  input        [1:0]   I_SCALE_MODE,
  input        [239:0] I_DATA,
  output logic         O_VALID,
  output logic [127:0] O_DATA
);

logic [7:0] w_valid;
assign O_VALID = &w_valid;

for (genvar i = 0; i < 8; i++) begin : GEN_LANE
  MC_LUMA_FIR_CORE u_fir (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_VALID      (I_VALID),
    .I_PHASE      (I_PHASE),
    .I_SCALE_MODE (I_SCALE_MODE),
    .I_DATA       (I_DATA[i*16 +: 128]),
    .O_VALID      (w_valid[i]),
    .O_DATA       (O_DATA[i*16 +: 16])
  );
end

endmodule: MC_LUMA_FIR_VECTOR_ENGINE
