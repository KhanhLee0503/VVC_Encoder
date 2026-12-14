//-----------------------------------------------------------
// Description: Validate CTU load coverage and repeated CU metadata consistency before seal.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_CTU_LOAD_CTRL
  import DBF_COMMON_PKG::*;
  import DBF_SYS_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_CLEAR,
  input I_ACTIVE,
  input I_BOTTOM,
  input I_SAMPLE_VALID,
  output logic O_SAMPLE_READY,
  input [10:0] I_SAMPLE_ADDR,
  input I_META_VALID,
  output logic O_META_READY,
  input [7:0] I_META_CELL,
  input [7:0] I_META_CU_ID,
  input [PARA_META_WD-1:0] I_META_DATA,
  output logic O_SAMPLE_WRITE,
  output logic O_META_WRITE,
  output logic O_COMPLETE,
  output logic O_ERROR
);
  logic [1535:0] r_written;
  logic [255:0] r_map_written, r_cu_seen;
  CU_META_T r_shadow [0:255];
  CU_META_T meta_data;
  logic [10:0] r_samples;
  logic [8:0] r_cells;
  logic [10:0] sample_target;
  logic [8:0] cell_target;
  logic sample_ok, meta_ok, r_error;
  assign meta_data = I_META_DATA;
  assign sample_target = I_BOTTOM ? 11'd672 : 11'd1536;
  assign cell_target = I_BOTTOM ? 9'd112 : 9'd256;
  assign O_COMPLETE = (r_samples == sample_target) && (r_cells == cell_target) && !r_error;
  assign O_ERROR = r_error;
  assign O_SAMPLE_READY = I_RST_N && I_ACTIVE && !r_error;
  assign O_META_READY = I_RST_N && I_ACTIVE && !r_error;
  always_comb begin
    sample_ok = 1'b0;
    if (I_SAMPLE_ADDR < 11'd1536) begin
      sample_ok = !r_written[I_SAMPLE_ADDR];
      if (I_BOTTOM)
        sample_ok = sample_ok && ((I_SAMPLE_ADDR < 11'd448) ||
          (I_SAMPLE_ADDR >= 11'd1024 && I_SAMPLE_ADDR < 11'd1136) ||
          (I_SAMPLE_ADDR >= 11'd1280 && I_SAMPLE_ADDR < 11'd1392));
    end
    meta_ok = !r_map_written[I_META_CELL] && (!I_BOTTOM || I_META_CELL < 8'd112) &&
      meta_data.WIDTH_CODE != 2'd3 && meta_data.HEIGHT_CODE != 2'd3 &&
      $signed(meta_data.QP_Y) >= -7'sd12 && $signed(meta_data.QP_CB) >= -7'sd12 &&
      $signed(meta_data.QP_CR) >= -7'sd12;
    if (r_cu_seen[I_META_CU_ID])
      meta_ok = meta_ok && (r_shadow[I_META_CU_ID] == meta_data);
  end
  assign O_SAMPLE_WRITE = I_SAMPLE_VALID && O_SAMPLE_READY && sample_ok;
  assign O_META_WRITE = I_META_VALID && O_META_READY && meta_ok;
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N || I_CLEAR) begin
      r_written <= '0;
      r_map_written <= '0;
      r_cu_seen <= '0;
      r_samples <= '0;
      r_cells <= '0;
      r_error <= 1'b0;
    end else begin
      if (O_SAMPLE_WRITE) begin
        r_written[I_SAMPLE_ADDR] <= 1'b1;
        r_samples <= r_samples + 11'd1;
      end
      if (O_META_WRITE) begin
        r_map_written[I_META_CELL] <= 1'b1;
        r_cu_seen[I_META_CU_ID] <= 1'b1;
        r_cells <= r_cells + 9'd1;
      end
      if ((I_SAMPLE_VALID && O_SAMPLE_READY && !sample_ok) || (I_META_VALID && O_META_READY && !meta_ok))
        r_error <= 1'b1;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (O_META_WRITE)
      r_shadow[I_META_CU_ID] <= meta_data;
  end
endmodule: DBF_CTU_LOAD_CTRL
