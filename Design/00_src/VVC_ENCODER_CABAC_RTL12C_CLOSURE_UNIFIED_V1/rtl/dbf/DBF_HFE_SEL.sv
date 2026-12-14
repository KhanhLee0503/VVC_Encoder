//-----------------------------------------------------------
// Description: Align four candidates using transaction-clocked 1+2+3 history registers.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_SEL
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_ROW_START,
  input I_RESTORE,
  input [PARA_BLOCK_CTX_WD-1:0] I_ROW_CONTEXT,
  input [6*PARA_CANDIDATE_WD-1:0] I_HISTORY,
  input I_VALID,
  input [PARA_WINDOW_WD-1:0] I_WINDOW,
  input [PARA_WINDOW_MASK_WD-1:0] I_PEL_VALID,
  input [PARA_WINDOW_MASK_WD-1:0] I_WRITE_MASK,
  input [PARA_HFE_CORE_CTX_WD-1:0] I_CONTEXT,
  output logic [6*PARA_CANDIDATE_WD-1:0] O_HISTORY,
  output logic O_EMIT,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_PACKET,
  output logic O_ERROR
);
  CANDIDATE_T [5:0] r_history, w_history;
  CANDIDATE_T [3:0] blocks, candidates;
  COORD_T [5:0] r_x, w_x;
  logic [5:0] r_valid, w_valid;
  BLOCK_CONTEXT_T r_row, row_context;
  COORD_T r_expected_edge, w_expected_edge;
  HFE_CORE_CTX_T core_context;
  WINDOW_T window_data;
  WINDOW_MASK_T pel_mask, write_mask;
  BLOCK_PACKET_T packet_data;
  logic [PARA_BLOCK_WD-1:0] selected;
  logic [PARA_BLOCK_MASK_WD-1:0] selected_mask;
  logic pixel_error, identity_error, alignment_error;
  logic expected_first, expected_last;
  COORD_T pic_width;
  COORD_T final_x;

  assign row_context = I_ROW_CONTEXT;
  assign core_context = I_CONTEXT;
  assign window_data = I_WINDOW;
  assign pel_mask = I_PEL_VALID;
  assign write_mask = I_WRITE_MASK;
  assign O_HISTORY = r_history;
  assign final_x = core_context.CTX.BLOCK_X - 12'sd8;
  assign candidates = {r_history[5],r_history[2],r_history[0],blocks[0]};
  assign pic_width = (r_row.COMPONENT == COMP_Y) ? 12'sd1920 : 12'sd960;
  assign expected_first = (r_expected_edge == -12'sd4);
  assign expected_last = (r_expected_edge == pic_width + 12'sd4);
  assign identity_error = (core_context.CTX.PICTURE_ID != r_row.PICTURE_ID) ||
                          (core_context.CTX.COMPONENT != r_row.COMPONENT) ||
                          (core_context.CTX.SESSION_ID != r_row.SESSION_ID) ||
                          (core_context.CTX.STRIP_ID != r_row.STRIP_ID) ||
                          (core_context.CTX.BLOCK_Y != r_row.BLOCK_Y) ||
                          (core_context.CTX.BLOCK_X != r_expected_edge) ||
                          (core_context.FIRST_WINDOW != expected_first) ||
                          (core_context.LAST_WINDOW != expected_last);
  assign alignment_error = !(r_valid[5] && r_valid[2] && r_valid[0]) ||
                            r_x[5] != final_x || r_x[2] != final_x || r_x[0] != final_x;
  assign O_ERROR = I_VALID && (identity_error ||
                    (core_context.EMIT && (alignment_error || pixel_error || selected_mask != 16'hffff)));
  assign O_EMIT = I_VALID && core_context.EMIT;
  assign O_PACKET = packet_data;

  always_comb begin
    packet_data.SAMPLES = selected;
    packet_data.PEL_VALID = selected_mask;
    packet_data.CTX = core_context.CTX;
    packet_data.CTX.BLOCK_X = final_x;
  end
  always_comb begin
    for (int b = 0; b < 4; b++) begin
      for (int l = 0; l < 4; l++) begin
        for (int c = 0; c < 4; c++) begin
          blocks[b].SAMPLES[l][c] = window_data[l][4*b+c];
          blocks[b].PEL_VALID[4*l+c] = pel_mask[l][4*b+c];
          blocks[b].WRITE_MASK[4*l+c] = write_mask[l][4*b+c];
        end
      end
    end
    // Checkpoint slots: OUT1 d1, OUT2 d1/d2, OUT3 d1/d2/d3.
    w_history = {r_history[4],r_history[3],blocks[3],r_history[1],blocks[2],blocks[1]};
    w_x[0] = core_context.CTX.BLOCK_X - 12'sd4;
    w_x[1] = core_context.CTX.BLOCK_X;
    w_x[2] = r_x[1];
    w_x[3] = core_context.CTX.BLOCK_X + 12'sd4;
    w_x[4] = r_x[3];
    w_x[5] = r_x[4];
    w_valid = {r_valid[4],r_valid[3],1'b1,r_valid[1],1'b1,1'b1};
    w_expected_edge = r_expected_edge + 12'sd4;
    if (I_ROW_START) begin
      w_history = I_HISTORY;
      w_x[0] = row_context.BLOCK_X - 12'sd12;
      w_x[1] = row_context.BLOCK_X - 12'sd8;
      w_x[2] = row_context.BLOCK_X - 12'sd12;
      w_x[3] = row_context.BLOCK_X - 12'sd4;
      w_x[4] = row_context.BLOCK_X - 12'sd8;
      w_x[5] = row_context.BLOCK_X - 12'sd12;
      w_valid = I_RESTORE ? '1 : '0;
      w_expected_edge = row_context.BLOCK_X - 12'sd4;
    end
  end
  DBF_HFE_PIXEL_SEL U_PIXEL (
    .I_CANDIDATES(candidates), .O_BLOCK(selected),
    .O_PEL_VALID(selected_mask), .O_ERROR(pixel_error)
  );
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_valid <= '0;
      r_expected_edge <= '0;
    end else if (I_ROW_START || I_VALID) begin
      r_valid <= w_valid;
      r_expected_edge <= w_expected_edge;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && I_ROW_START)
      r_row <= row_context;
    if (I_RST_N && (I_ROW_START || I_VALID)) begin
      r_history <= w_history;
      r_x <= w_x;
    end
  end
endmodule: DBF_HFE_SEL
