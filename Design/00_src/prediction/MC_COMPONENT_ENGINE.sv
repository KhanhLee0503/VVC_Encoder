//------------------------------------------------------------------------------
// Description: Implements MC_COMPONENT_ENGINE for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_COMPONENT_ENGINE #(
  parameter  int PARA_LANES        = 8,
  localparam int PARA_LANE_WD      = $clog2(PARA_LANES),
  localparam int PARA_ROW_WD       = $clog2(5*PARA_LANES-1),
  localparam int PARA_READ_SAMPLES = 2*PARA_LANES-1
) (
  input                              I_CLK,
  input                              I_RESETN,
  input                              I_START,
  input        [5:0]                 I_W,
  input        [5:0]                 I_H,
  input        [4:0]                 I_PHASE_X,
  input        [4:0]                 I_PHASE_Y,
  output logic                       O_LOAD_REQ,
  input                              I_LOAD_READY,
  input                              I_LOAD_DONE,
  input                              I_REF_WR_EN,
  input        [5:0]                 I_REF_WR_ROW,
  input        [1:0]                 I_REF_WR_GROUP,
  input        [2*PARA_LANES-1:0]    I_REF_WR_MASK,
  input        [2*PARA_LANES*10-1:0] I_REF_WR_DATA,
  output logic                       O_PRED_WR_EN,
  output logic [5:0]                 O_PRED_X,
  output logic [5:0]                 O_PRED_Y,
  output logic                       O_PRED_DIR,
  output logic [PARA_LANES*10-1:0]   O_PRED_DATA,
  output logic                       O_DONE
);

logic                            w_ref_rd_en, w_tm_rd_en, w_ref_valid, w_tm_valid, w_fir_valid;
logic                            w_tm_wr_en, w_bypass_valid, w_final_valid, w_fir_in_valid;
logic [5:0]                      w_rd_x, w_rd_y;
logic [PARA_LANE_WD-1:0]         w_tm_col;
logic [1:0]                      w_tm_group;
logic [21:0]                     w_token, r_ref_token_1, r_ref_token_2, r_tm_token;
logic [21:0]                     w_fir_token, r_fir_token_1, r_fir_token_2, r_fir_token_3, w_pred_token;
logic                            r_ref_token_valid_1;
logic [PARA_READ_SAMPLES*10-1:0] w_ref_data;
logic [PARA_READ_SAMPLES*16-1:0] w_tm_data, w_fir_data_in;
logic [PARA_LANES*16-1:0]        w_fir_data;

MC_COMPONENT_CONTROLLER #(.PARA_LANES(PARA_LANES)) u_controller (
  .I_CLK          (I_CLK),
  .I_RESETN       (I_RESETN),
  .I_START        (I_START),
  .I_W            (I_W),
  .I_H            (I_H),
  .I_PHASE_X      (I_PHASE_X),
  .I_PHASE_Y      (I_PHASE_Y),
  .O_LOAD_REQ     (O_LOAD_REQ),
  .I_LOAD_READY   (I_LOAD_READY),
  .I_LOAD_DONE    (I_LOAD_DONE),
  .I_WRITE_COMMIT (w_tm_wr_en || O_PRED_WR_EN),
  .O_REF_RD_EN    (w_ref_rd_en),
  .O_TM_RD_EN     (w_tm_rd_en),
  .O_RD_X         (w_rd_x),
  .O_RD_Y         (w_rd_y),
  .O_TM_COL       (w_tm_col),
  .O_TM_GROUP     (w_tm_group),
  .O_TOKEN        (w_token),
  .O_DONE         (O_DONE)
);

MC_REF_WINDOW_BUFFER #(.PARA_BANKS(2*PARA_LANES)) u_ref_buffer (
  .I_CLK       (I_CLK),
  .I_RESETN    (I_RESETN),
  .I_WR_EN     (I_REF_WR_EN),
  .I_WR_ROW    (PARA_ROW_WD'(I_REF_WR_ROW)),
  .I_WR_GROUP  (I_REF_WR_GROUP),
  .I_WR_MASK   (I_REF_WR_MASK),
  .I_WR_DATA   (I_REF_WR_DATA),
  .I_RD_EN     (w_ref_rd_en),
  .I_RD_X      (PARA_ROW_WD'(w_rd_x)),
  .I_RD_Y      (PARA_ROW_WD'(w_rd_y)),
  .I_RD_DIR    (w_token[19]),
  .I_RD_BYPASS (w_token[21]),
  .O_RD_VALID  (w_ref_valid),
  .O_RD_DATA   (w_ref_data)
);

MC_TRANSPOSE_MEMORY #(.PARA_LANES(PARA_LANES)) u_tm (
  .I_CLK      (I_CLK),
  .I_RESETN   (I_RESETN),
  .I_WR_EN    (w_tm_wr_en),
  .I_WR_ADDR  (PARA_ROW_WD'(r_fir_token_3[12:7])),
  .I_WR_DATA  (w_fir_data),
  .I_RD_EN    (w_tm_rd_en),
  .I_RD_COL   (w_tm_col),
  .I_RD_GROUP (w_tm_group),
  .O_RD_VALID (w_tm_valid),
  .O_RD_DATA  (w_tm_data)
);

// Metadata follows the actual number of registered stages on each path.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_ref_token_valid_1 <= 1'b0;
  else
    r_ref_token_valid_1 <= w_ref_rd_en;
end

always_ff @(posedge I_CLK) begin
  if (w_ref_rd_en)
    r_ref_token_1 <= w_token;
  if (r_ref_token_valid_1)
    r_ref_token_2 <= r_ref_token_1;
  if (w_tm_rd_en)
    r_tm_token <= w_token;
  if (w_fir_in_valid)
    r_fir_token_1 <= w_fir_token;
  r_fir_token_2 <= r_fir_token_1;
  r_fir_token_3 <= r_fir_token_2;
end
assign w_fir_token    = w_tm_valid ? r_tm_token : r_ref_token_2;
assign w_bypass_valid = w_ref_valid && r_ref_token_2[21];
assign w_fir_in_valid = w_tm_valid || (w_ref_valid && !r_ref_token_2[21]);

for (genvar i = 0; i < PARA_READ_SAMPLES; i++) begin : GEN_INPUT
  assign w_fir_data_in[i*16 +: 16] = w_tm_valid ? w_tm_data[i*16 +: 16] :
    {6'b0, w_ref_data[i*10 +: 10]};
end

if (PARA_LANES == 8) begin : GEN_Y_FIR
  MC_LUMA_FIR_VECTOR_ENGINE u_fir (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_VALID      (w_fir_in_valid),
    .I_PHASE      (w_fir_token[3:0]),
    .I_SCALE_MODE (w_fir_token[6:5]),
    .I_DATA       (w_fir_data_in),
    .O_VALID      (w_fir_valid),
    .O_DATA       (w_fir_data)
  );
end
else begin : GEN_C_FIR
  MC_CHROMA_FIR_VECTOR_ENGINE u_fir (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_VALID      (w_fir_in_valid),
    .I_PHASE      (w_fir_token[4:0]),
    .I_SCALE_MODE (w_fir_token[6:5]),
    .I_DATA       (w_fir_data_in),
    .O_VALID      (w_fir_valid),
    .O_DATA       (w_fir_data)
  );
end
assign w_tm_wr_en    = w_fir_valid && r_fir_token_3[20];
assign w_final_valid = w_fir_valid && !r_fir_token_3[20];
assign O_PRED_WR_EN  = w_bypass_valid || w_final_valid;
assign w_pred_token  = w_bypass_valid ? r_ref_token_2 : r_fir_token_3;
assign O_PRED_X      = w_pred_token[18:13];
assign O_PRED_Y      = w_pred_token[12:7];
assign O_PRED_DIR    = w_pred_token[19];

for (genvar i = 0; i < PARA_LANES; i++) begin : GEN_PRED
  assign O_PRED_DATA[i*10 +: 10] = w_bypass_valid ?
    w_ref_data[i*10 +: 10] : w_fir_data[i*16 +: 10];
end

`ifndef SYNTHESIS
always @(posedge I_CLK) begin
  if (I_RESETN) begin
    assert (!(w_tm_wr_en && w_tm_rd_en)) else $fatal(1,"TM read/write collision");
    assert (!(w_bypass_valid && w_final_valid)) else $fatal(1,"Prediction source collision");
    assert (!(w_ref_rd_en && I_REF_WR_EN)) else $fatal(1,"Reference read/write collision");
    assert (!(w_tm_valid && w_ref_valid)) else $fatal(1,"FIR source collision");
    if (w_fir_in_valid) assert (w_fir_token[4:0] != 0) else $fatal(1,"Zero FIR phase");
  end
end
`endif
endmodule: MC_COMPONENT_ENGINE
