//-----------------------------------------------------------
// Description: Transpose four physical row-major blocks into four filter lanes.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_WINDOW_ASSEMBLER
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_VFE_PKG::*;
(
  input [PARA_VFE_CP_WD-1:0] I_HISTORY,
  input [PARA_HISTORY_WD-1:0] I_FWD,
  output logic [PARA_WINDOW_WD-1:0] O_WINDOW,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_PEL_VALID
);
  HISTORY_T [3:0] blocks;
  WINDOW_T win;
  WINDOW_MASK_T mask;
  assign blocks = {I_FWD,I_HISTORY};
  assign O_WINDOW = win;
  assign O_PEL_VALID = mask;
  for (genvar b = 0; b < 4; b++) begin: GEN_BLOCK
    for (genvar r = 0; r < 4; r++) begin: GEN_ROW
      for (genvar c = 0; c < 4; c++) begin: GEN_COL
        assign win[c][4*b+r] = blocks[b].SAMPLES[r][c];
        assign mask[c][4*b+r] = blocks[b].PEL_VALID[4*r+c];
      end
    end
  end
endmodule: DBF_VFE_WINDOW_ASSEMBLER
