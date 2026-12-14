//-----------------------------------------------------------
// Description: Three original block registers and fixed four-block window wiring.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_SHF
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_ROW_START,
  input I_RESTORE,
  input [3*PARA_HISTORY_WD-1:0] I_HISTORY,
  input I_ADVANCE,
  input [PARA_BLOCK_WD-1:0] I_BLOCK,
  input [PARA_BLOCK_MASK_WD-1:0] I_PEL_VALID,
  output logic [PARA_WINDOW_WD-1:0] O_WINDOW,
  output logic [PARA_WINDOW_MASK_WD-1:0] O_PEL_VALID,
  output logic [3*PARA_HISTORY_WD-1:0] O_HISTORY,
  output logic [1:0] O_FILL_COUNT
);
  HISTORY_T [2:0] r_history;
  HISTORY_T [3:0] history;
  HISTORY_T incoming;
  logic [1:0] r_fill_count;
  WINDOW_T window_data;
  WINDOW_MASK_T window_mask;

  assign incoming = {I_BLOCK,I_PEL_VALID};
  assign history = {incoming,r_history};
  assign O_HISTORY = r_history;
  assign O_FILL_COUNT = r_fill_count;
  assign O_WINDOW = window_data;
  assign O_PEL_VALID = window_mask;
  always_comb begin
    for (int b = 0; b < 4; b++) begin
      for (int l = 0; l < 4; l++) begin
        for (int c = 0; c < 4; c++) begin
          window_data[l][4*b+c] = history[b].SAMPLES[l][c];
          window_mask[l][4*b+c] = history[b].PEL_VALID[4*l+c];
        end
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_fill_count <= '0;
    else if (I_ROW_START)
      r_fill_count <= I_RESTORE ? 2'd3 : 2'd0;
    else if (I_ADVANCE && r_fill_count != 2'd3)
      r_fill_count <= r_fill_count + 1'b1;
  end
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && I_ROW_START && I_RESTORE)
      r_history <= I_HISTORY;
    else if (I_RST_N && I_ADVANCE)
      r_history <= {incoming,r_history[2:1]};
  end
endmodule: DBF_HFE_SHF
