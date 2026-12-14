//-----------------------------------------------------------
// Description: Select each pixel independently; report multi-writer conflicts.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_PIXEL_SEL
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
(
  input [4*PARA_CANDIDATE_WD-1:0] I_CANDIDATES,
  output logic [PARA_BLOCK_WD-1:0] O_BLOCK,
  output logic [PARA_BLOCK_MASK_WD-1:0] O_PEL_VALID,
  output logic O_ERROR
);
  CANDIDATE_T [3:0] candidates;
  BLOCK_T selected;
  logic [3:0] mask;
  logic [1:0] sel;
  assign candidates = I_CANDIDATES;
  assign O_BLOCK = selected;
  assign O_PEL_VALID = candidates[0].PEL_VALID;
  always_comb begin
    O_ERROR = 1'b0;
    for (int i = 0; i < 4; i++) begin
      if (candidates[i].PEL_VALID != candidates[0].PEL_VALID ||
          (candidates[i].WRITE_MASK & ~candidates[i].PEL_VALID) != '0)
        O_ERROR = 1'b1;
    end
    for (int l = 0; l < 4; l++) begin
      for (int c = 0; c < 4; c++) begin
        for (int b = 0; b < 4; b++)
          mask[b] = candidates[b].WRITE_MASK[4*l+c];
        sel = 2'd0;
        unique casez (mask)
          4'b0000, 4'b0001: sel = 2'd0;
          4'b0010: sel = 2'd1;
          4'b0100: sel = 2'd2;
          4'b1000: sel = 2'd3;
          default: begin
            sel = 2'd0;
            O_ERROR = 1'b1;
          end
        endcase
        selected[l][c] = candidates[sel].SAMPLES[l][c];
      end
    end
  end
endmodule: DBF_HFE_PIXEL_SEL
