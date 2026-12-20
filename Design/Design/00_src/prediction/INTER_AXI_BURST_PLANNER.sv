//-----------------------------------------------------------
// Description: Generate aligned AXI burst plans from validated reference addresses.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F2 revised: one address token -> one registered read plan.
// No AXI channel is driven here. F3 consumes the plan.
// MAX is the first byte of the last 16-bit sample.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_AXI_BURST_PLANNER #(
  parameter int PARA_ADDR_WD = 32,
  parameter int PARA_DATA_WD = 256
)(
  input                           I_CLK, I_RESETN, I_INVALIDATE,
  input                           I_ADDR_VALID,
  output logic                    O_ADDR_READY,
  input                           I_ADDR_ERROR,
  input        [3:0]              I_ADDR_ERROR_CODE,
  input        [PARA_ADDR_WD-1:0] I_ADDR_ROW_BASE, I_ADDR_MIN, I_ADDR_MAX,
  input        [255:0]            I_ADDR_X,
  input        [15:0]             I_ADDR_MASK,
  output logic                    O_PLAN_VALID,
  input                           I_PLAN_READY,
  output logic                    O_PLAN_ERROR,
  output logic [3:0]              O_PLAN_ERROR_CODE,
  output logic [1:0]              O_PLAN_BURST_COUNT, O_PLAN_TOTAL_BEATS,
  output logic [PARA_ADDR_WD-1:0] O_PLAN_ARADDR0, O_PLAN_ARADDR1,
  output logic [7:0]              O_PLAN_ARLEN0, O_PLAN_ARLEN1,
  output logic [2:0]              O_PLAN_ARSIZE,
  output logic [95:0]             O_PLAN_LANE_INDEX,
  output logic [15:0]             O_PLAN_MASK,
  output logic                    O_IDLE
);

  localparam int PARA_BEAT_BYTES = PARA_DATA_WD/8;
  localparam int PARA_BEAT_LG    = $clog2(PARA_BEAT_BYTES);
  localparam int PARA_MAX_BEATS  = (PARA_DATA_WD == 128) ? 3 : 2;
  localparam int PARA_EXT_WD     = PARA_ADDR_WD+2;
  logic                   r_valid;
  logic                   w_gap, w_order_bad, w_mask_bad;
  logic [15:0]            w_last_x;
  logic [PARA_EXT_WD-1:0] w_expected_min, w_expected_max, w_last_byte;
  logic [PARA_EXT_WD-1:0] w_first, w_last, w_total_wide, w_second;
  logic [12:0]            w_page_bytes, w_page_beats;
  logic [1:0]             w_total, w_bursts;
  logic [7:0]             w_len0, w_len1;
  logic [95:0]            w_lane_index;
  logic [3:0]             w_error;

  assign O_IDLE       = I_RESETN && !I_INVALIDATE && !r_valid;
  assign O_ADDR_READY = O_IDLE;
  assign O_PLAN_VALID = I_RESETN && !I_INVALIDATE && r_valid;
  assign O_PLAN_ERROR = O_PLAN_VALID && (O_PLAN_ERROR_CODE != 0);

  always_comb begin
    w_gap        = 1'b0;
    w_mask_bad   = !I_ADDR_MASK[0];
    w_order_bad  = 1'b0;
    w_last_x     = '0;
    w_lane_index = '0;
    for (int i=0; i<16; i++) begin
      if (I_ADDR_MASK[i]) begin
        if (w_gap) w_mask_bad = 1'b1;
        if (i!=0 && ((I_ADDR_X[16*i+:16] < w_last_x) ||
            ({1'b0,I_ADDR_X[16*i+:16]} > ({1'b0,w_last_x}+17'd1))))
          w_order_bad = 1'b1;
        w_last_x = I_ADDR_X[16*i+:16];
        // Halfword index in concatenated returned beats, not byte index.
        w_lane_index[6*i+:6] = 6'(I_ADDR_MIN[PARA_BEAT_LG-1:1]) +
          6'(I_ADDR_X[16*i+:16] - I_ADDR_X[15:0]);
      end else w_gap = 1'b1;
    end
    w_expected_min = PARA_EXT_WD'(I_ADDR_ROW_BASE) + PARA_EXT_WD'({I_ADDR_X[15:0],1'b0});
    w_expected_max = PARA_EXT_WD'(I_ADDR_ROW_BASE) + PARA_EXT_WD'({w_last_x,1'b0});
    w_last_byte    = PARA_EXT_WD'(I_ADDR_MAX) + PARA_EXT_WD'(1);
    w_first        = (PARA_EXT_WD'(I_ADDR_MIN) >> PARA_BEAT_LG) << PARA_BEAT_LG;
    w_last         = (w_last_byte >> PARA_BEAT_LG) << PARA_BEAT_LG;
    w_total_wide   = ((w_last-w_first) >> PARA_BEAT_LG) + PARA_EXT_WD'(1);
    w_page_bytes   = 13'd4096 - {1'b0,w_first[11:0]};
    w_page_beats   = w_page_bytes >> PARA_BEAT_LG;
    w_second       = w_first + (PARA_EXT_WD'(w_page_beats) << PARA_BEAT_LG);
    w_total        = 2'(w_total_wide);
    w_bursts       = 2'd1;
    w_len0         = 8'(w_total_wide)-8'd1;
    w_len1         = '0;
    if (w_total_wide > PARA_EXT_WD'(w_page_beats)) begin
      w_bursts = 2'd2;
      w_len0   = 8'(w_page_beats)-8'd1;
      w_len1   = 8'(w_total_wide-PARA_EXT_WD'(w_page_beats))-8'd1;
    end
    w_error = '0;
    if (I_ADDR_ERROR || I_ADDR_ERROR_CODE!=0)
      w_error = (I_ADDR_ERROR_CODE>=1 && I_ADDR_ERROR_CODE<=4) ? I_ADDR_ERROR_CODE : 4'd4;
    else if (w_mask_bad || w_order_bad) w_error = 4'd3;
    else if (I_ADDR_ROW_BASE[5:0]!=0 || I_ADDR_MIN[0] || I_ADDR_MAX[0] ||
        I_ADDR_MAX<I_ADDR_MIN || w_last_byte[PARA_EXT_WD-1:PARA_ADDR_WD]!=0 ||
        w_expected_min!=PARA_EXT_WD'(I_ADDR_MIN) || w_expected_max!=PARA_EXT_WD'(I_ADDR_MAX) ||
        w_total_wide==0 || w_total_wide>PARA_EXT_WD'(PARA_MAX_BEATS)) w_error = 4'd4;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_valid            <= 1'b0;
      O_PLAN_ERROR_CODE  <= '0;
      O_PLAN_BURST_COUNT <= '0;
      O_PLAN_TOTAL_BEATS <= '0;
      O_PLAN_ARADDR0     <= '0;
      O_PLAN_ARADDR1     <= '0;
      O_PLAN_ARLEN0      <= '0;
      O_PLAN_ARLEN1      <= '0;
      O_PLAN_ARSIZE      <= '0;
      O_PLAN_LANE_INDEX  <= '0;
      O_PLAN_MASK        <= '0;
    end else if (I_INVALIDATE) begin
      r_valid            <= 1'b0;
      O_PLAN_ERROR_CODE  <= '0;
      O_PLAN_BURST_COUNT <= '0;
      O_PLAN_TOTAL_BEATS <= '0;
      O_PLAN_ARADDR0     <= '0;
      O_PLAN_ARADDR1     <= '0;
      O_PLAN_ARLEN0      <= '0;
      O_PLAN_ARLEN1      <= '0;
      O_PLAN_ARSIZE      <= '0;
      O_PLAN_LANE_INDEX  <= '0;
      O_PLAN_MASK        <= '0;
    end else if (O_ADDR_READY && I_ADDR_VALID) begin
      r_valid           <= 1'b1;
      O_PLAN_ERROR_CODE <= w_error;
      if (w_error != 0) begin
        O_PLAN_BURST_COUNT <= '0;
        O_PLAN_TOTAL_BEATS <= '0;
        O_PLAN_ARADDR0     <= '0;
        O_PLAN_ARADDR1     <= '0;
        O_PLAN_ARLEN0      <= '0;
        O_PLAN_ARLEN1      <= '0;
        O_PLAN_ARSIZE      <= '0;
        O_PLAN_LANE_INDEX  <= '0;
        O_PLAN_MASK        <= '0;
      end else begin
        O_PLAN_BURST_COUNT <= w_bursts;
        O_PLAN_TOTAL_BEATS <= w_total;
        O_PLAN_ARADDR0     <= w_first[PARA_ADDR_WD-1:0];
        O_PLAN_ARADDR1     <= (w_bursts==2) ? w_second[PARA_ADDR_WD-1:0] : '0;
        O_PLAN_ARLEN0      <= w_len0;
        O_PLAN_ARLEN1      <= w_len1;
        O_PLAN_ARSIZE      <= 3'(PARA_BEAT_LG);
        O_PLAN_LANE_INDEX  <= w_lane_index;
        O_PLAN_MASK        <= I_ADDR_MASK;
      end
    end else if (O_PLAN_VALID && I_PLAN_READY) r_valid <= 1'b0;
  end
endmodule: INTER_AXI_BURST_PLANNER
