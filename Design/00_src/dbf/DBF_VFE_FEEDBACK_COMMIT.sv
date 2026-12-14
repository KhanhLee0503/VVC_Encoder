//-----------------------------------------------------------
// Description: Inverse transpose and distribute final block and three feedback blocks.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_FEEDBACK_COMMIT
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_VFE_PKG::*;
(
  input [PARA_WINDOW_WD-1:0] I_WINDOW,
  input [PARA_WINDOW_MASK_WD-1:0] I_PEL_VALID,
  input [PARA_WINDOW_MASK_WD-1:0] I_WRITE_MASK,
  input [PARA_VFE_CORE_CTX_WD-1:0] I_CONTEXT,
  output logic [PARA_VFE_CP_WD-1:0] O_HISTORY,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_PACKET,
  output logic O_ERROR
);
  WINDOW_T win;
  WINDOW_MASK_T mask, write_mask;
  HISTORY_T [3:0] blocks;
  VFE_CORE_CTX_T core_ctx;
  BLOCK_PACKET_T packet_data;
  assign win = I_WINDOW;
  assign mask = I_PEL_VALID;
  assign write_mask = I_WRITE_MASK;
  assign core_ctx = I_CONTEXT;
  assign O_HISTORY = blocks[3:1];
  assign O_PACKET = packet_data;
  assign O_ERROR = ((write_mask & ~mask) != '0) ||
                    (core_ctx.EMIT && blocks[0].PEL_VALID != 16'hffff);
  for (genvar b = 0; b < 4; b++) begin: GEN_BLOCK
    for (genvar r = 0; r < 4; r++) begin: GEN_ROW
      for (genvar c = 0; c < 4; c++) begin: GEN_COL
        assign blocks[b].SAMPLES[r][c] = win[c][4*b+r];
        assign blocks[b].PEL_VALID[4*r+c] = mask[c][4*b+r];
      end
    end
  end
  always_comb begin
    packet_data.SAMPLES = blocks[0].SAMPLES;
    packet_data.PEL_VALID = blocks[0].PEL_VALID;
    packet_data.CTX = core_ctx.CTX;
    packet_data.CTX.BLOCK_Y = core_ctx.CTX.BLOCK_Y - 12'sd8;
  end
endmodule: DBF_VFE_FEEDBACK_COMMIT
