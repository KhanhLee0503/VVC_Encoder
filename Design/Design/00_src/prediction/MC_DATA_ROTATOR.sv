//------------------------------------------------------------------------------
// Description: Implements MC_DATA_ROTATOR for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_DATA_ROTATOR #(
  parameter  int PARA_BANKS   = 16,
  parameter  int PARA_DATA_WD = 10,
  parameter  bit PARA_RIGHT   = 1'b0,
  localparam int PARA_SEL_WD  = $clog2(PARA_BANKS)
) (
  input        [PARA_SEL_WD-1:0]             I_SHIFT,
  input        [PARA_BANKS*PARA_DATA_WD-1:0] I_DATA,
  output logic [PARA_BANKS*PARA_DATA_WD-1:0] O_DATA
);

logic [PARA_BANKS*PARA_DATA_WD-1:0] w_stage [0:PARA_SEL_WD];
assign w_stage[0] = I_DATA;

for (genvar s = 0; s < PARA_SEL_WD; s++) begin : GEN_STAGE
  for (genvar b = 0; b < PARA_BANKS; b++) begin : GEN_BANK
    localparam int PARA_SRC = PARA_RIGHT ?
      (b+PARA_BANKS-(1<<s))%PARA_BANKS : (b+(1<<s))%PARA_BANKS;
    assign w_stage[s+1][b*PARA_DATA_WD +: PARA_DATA_WD] = I_SHIFT[s] ?
      w_stage[s][PARA_SRC*PARA_DATA_WD +: PARA_DATA_WD] :
      w_stage[s][b*PARA_DATA_WD +: PARA_DATA_WD];
  end
end
assign O_DATA = w_stage[PARA_SEL_WD];

endmodule: MC_DATA_ROTATOR
