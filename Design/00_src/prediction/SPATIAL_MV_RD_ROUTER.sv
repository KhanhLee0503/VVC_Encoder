//-----------------------------------------------------------
// Description: Route signed global neighbor coordinates to
// the CTU local map, left boundary or previous-row line bank.
// One outstanding tag; synthetic invalid response for misses.
// Capture-port ownership mux belongs to RTL06 memory top.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_RD_ROUTER
  import AMVP_PKG::*;
(
  input                                          I_CLK,
  input                                          I_RESETN,
  input                                          I_RD_ALLOW,
  input               [3:0]                      I_CTU_COL,
  input               [3:0]                      I_CTU_ROW,
  input                                          I_LINE_BANK_VALID,
  input                                          I_REQ_VALID,
  output logic                                   O_REQ_READY,
  input               [2:0]                      I_CAND_ID,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_NEIGHBOR_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_NEIGHBOR_Y,
  output logic                                   O_RSP_VALID,
  input                                          I_RSP_READY,
  output logic        [2:0]                      O_RSP_CAND_ID,
  output logic        [1:0]                      O_RSP_SRC,
  output logic                                   O_ENTRY_VALID,
  output logic                                   O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]           O_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_MV_Y,
  output logic                                   O_RD_EMPTY,
  // Normal read port; RTL06 muxes this with capture ownership.
  output logic                                   O_LOCAL_RD_VALID,
  input                                          I_LOCAL_RD_READY,
  output logic        [PARA_LOCAL_ADDR_WD-1:0]   O_LOCAL_RD_ADDR,
  input                                          I_LOCAL_RSP_VALID,
  output logic                                   O_LOCAL_RSP_READY,
  input               [PARA_ENTRY_WD-1:0]        I_LOCAL_RSP_DATA,
  output logic                                   O_LEFT_RD_VALID,
  input                                          I_LEFT_RD_READY,
  output logic        [PARA_GRID_IDX_WD-1:0]     O_LEFT_RD_ADDR,
  input                                          I_LEFT_RSP_VALID,
  output logic                                   O_LEFT_RSP_READY,
  input               [PARA_ENTRY_WD-1:0]        I_LEFT_RSP_DATA,
  output logic                                   O_LINE_RD_VALID,
  input                                          I_LINE_RD_READY,
  output logic        [PARA_LINE_ADDR_WD-1:0]    O_LINE_RD_ADDR,
  input                                          I_LINE_RSP_VALID,
  output logic                                   O_LINE_RSP_READY,
  input               [PARA_ENTRY_WD-1:0]        I_LINE_RSP_DATA
);

  typedef enum logic [1:0] {
    SRC_NONE  = 2'd0,
    SRC_LOCAL = 2'd1,
    SRC_LEFT  = 2'd2,
    SRC_LINE  = 2'd3
  } source_t;

  // One extra signed bit protects origin+128 and origin-1.
  localparam int                                  PARA_EXT_COORD_WD = PARA_GLOBAL_COORD_WD + 1;
  localparam logic signed [PARA_EXT_COORD_WD-1:0] PARA_X_LIMIT      = PARA_EXT_COORD_WD'(PARA_PIC_WIDTH);
  localparam logic signed [PARA_EXT_COORD_WD-1:0] PARA_Y_LIMIT      = PARA_EXT_COORD_WD'(PARA_PIC_HEIGHT);
  localparam logic signed [PARA_EXT_COORD_WD-1:0] PARA_CTU_EXT      = PARA_EXT_COORD_WD'(PARA_CTU_SIZE);
  localparam logic signed [PARA_EXT_COORD_WD-1:0] PARA_ONE          = PARA_EXT_COORD_WD'(1);

  logic signed [PARA_EXT_COORD_WD-1:0] w_x, w_y;
  logic signed [PARA_EXT_COORD_WD-1:0] w_ctu_x, w_ctu_y;
  logic signed [PARA_EXT_COORD_WD-1:0] w_ctu_end_x, w_ctu_end_y;
  logic                                w_context_legal, w_in_picture, w_in_ctu_y;
  source_t w_req_src, r_rsp_src;
  logic [2:0]               r_rsp_cand_id;
  logic                     r_tag_valid;
  logic                     w_slot_available, w_admit, w_req_fire, w_rsp_fire;
  logic                     w_selected_ready, w_selected_rsp_valid;
  logic [PARA_ENTRY_WD-1:0] w_selected_data;

  assign w_x             = $signed({I_NEIGHBOR_X[PARA_GLOBAL_COORD_WD-1], I_NEIGHBOR_X});
  assign w_y             = $signed({I_NEIGHBOR_Y[PARA_GLOBAL_COORD_WD-1], I_NEIGHBOR_Y});
  // Concatenate before casting; shifting a four-bit CTU index is unsafe.
  assign w_ctu_x         = $signed({2'b00, I_CTU_COL, {PARA_LOCAL_COORD_WD{1'b0}}});
  assign w_ctu_y         = $signed({2'b00, I_CTU_ROW, {PARA_LOCAL_COORD_WD{1'b0}}});
  assign w_ctu_end_x     = w_ctu_x + PARA_CTU_EXT;
  assign w_ctu_end_y     = w_ctu_y + PARA_CTU_EXT;
  assign w_context_legal = (I_CTU_COL < 4'(PARA_CTU_COLS)) &&
                           (I_CTU_ROW < 4'(PARA_CTU_ROWS));
  assign w_in_picture    = (w_x >= 0) && (w_x < PARA_X_LIMIT) &&
                           (w_y >= 0) && (w_y < PARA_Y_LIMIT);
  assign w_in_ctu_y      = (w_y >= w_ctu_y) && (w_y < w_ctu_end_y);

  // Geometry only. Valid/inter and normative selection are downstream.
  // Picture bounds take priority over every address slice.
  always_comb begin
    w_req_src       = SRC_NONE;
    O_LOCAL_RD_ADDR = '0;
    O_LEFT_RD_ADDR  = '0;
    O_LINE_RD_ADDR  = '0;
    if (w_context_legal && w_in_picture) begin
      if (w_in_ctu_y && (w_x >= w_ctu_x) && (w_x < w_ctu_end_x)) begin
        w_req_src       = SRC_LOCAL;
        O_LOCAL_RD_ADDR = {I_NEIGHBOR_Y[PARA_LOCAL_COORD_WD-1:PARA_GRID_SHIFT],
                          I_NEIGHBOR_X[PARA_LOCAL_COORD_WD-1:PARA_GRID_SHIFT]};
      end
      else if ((I_CTU_COL != 0) && w_in_ctu_y && (w_x == w_ctu_x - PARA_ONE)) begin
        w_req_src      = SRC_LEFT;
        O_LEFT_RD_ADDR = I_NEIGHBOR_Y[PARA_LOCAL_COORD_WD-1:PARA_GRID_SHIFT];
      end
      else if ((I_CTU_ROW != 0) && (w_y == w_ctu_y - PARA_ONE)) begin
        w_req_src      = SRC_LINE;
        O_LINE_RD_ADDR = I_NEIGHBOR_X[PARA_LINE_ADDR_WD+PARA_GRID_SHIFT-1:PARA_GRID_SHIFT];
      end
    end
  end

  // A response slot can be reused on the same edge as retirement.
  // RD_ALLOW gates only admission; pending responses always drain.
  assign O_RD_EMPTY       = !r_tag_valid;
  assign w_rsp_fire       = O_RSP_VALID && I_RSP_READY;
  assign w_slot_available = !r_tag_valid || w_rsp_fire;
  assign w_admit          = I_RESETN && I_RD_ALLOW && w_context_legal && w_slot_available;
  always_comb begin
    w_selected_ready = 1'b0;
    unique casez (w_req_src)
      SRC_NONE:  w_selected_ready = 1'b1;
      SRC_LOCAL: w_selected_ready = I_LOCAL_RD_READY;
      SRC_LEFT:  w_selected_ready = I_LEFT_RD_READY;
      SRC_LINE:  w_selected_ready = I_LINE_BANK_VALID && I_LINE_RD_READY;
      default:   w_selected_ready = 1'b0;
    endcase
  end
  assign O_REQ_READY      = w_admit && w_selected_ready;
  assign w_req_fire       = I_REQ_VALID && O_REQ_READY;
  assign O_LOCAL_RD_VALID = w_admit && I_REQ_VALID && (w_req_src == SRC_LOCAL);
  assign O_LEFT_RD_VALID  = w_admit && I_REQ_VALID && (w_req_src == SRC_LEFT);
  assign O_LINE_RD_VALID  = w_admit && I_REQ_VALID && (w_req_src == SRC_LINE) && I_LINE_BANK_VALID;

  // Tag captures request source and ID, not the current address decode.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tag_valid   <= 1'b0;
      r_rsp_src     <= SRC_NONE;
      r_rsp_cand_id <= '0;
    end
    else begin
      if (w_req_fire) begin
        r_tag_valid   <= 1'b1;
        r_rsp_src     <= w_req_src;
        r_rsp_cand_id <= I_CAND_ID;
      end
      else if (w_rsp_fire)
        r_tag_valid <= 1'b0;
    end
  end

  // No payload register: use the selected memory's registered response.
  // NONE behaves as a registered synthetic invalid response.
  always_comb begin
    w_selected_rsp_valid = 1'b0;
    w_selected_data      = '0;
    unique casez (r_rsp_src)
      SRC_NONE:  w_selected_rsp_valid = 1'b1;
      SRC_LOCAL: begin
        w_selected_rsp_valid = I_LOCAL_RSP_VALID;
        w_selected_data      = I_LOCAL_RSP_DATA;
      end
      SRC_LEFT: begin
        w_selected_rsp_valid = I_LEFT_RSP_VALID;
        w_selected_data      = I_LEFT_RSP_DATA;
      end
      SRC_LINE: begin
        w_selected_rsp_valid = I_LINE_RSP_VALID;
        w_selected_data      = I_LINE_RSP_DATA;
      end
      default: begin
        w_selected_rsp_valid = 1'b0;
        w_selected_data      = '0;
      end
    endcase
  end
  assign O_RSP_VALID       = I_RESETN && r_tag_valid && w_selected_rsp_valid;
  assign O_RSP_CAND_ID     = O_RSP_VALID ? r_rsp_cand_id : 3'd0;
  assign O_RSP_SRC         = O_RSP_VALID ? r_rsp_src : SRC_NONE;
  assign O_ENTRY_VALID     = O_RSP_VALID && w_selected_data[PARA_ENTRY_WD-1];
  assign O_ENTRY_IS_INTER  = O_ENTRY_VALID && w_selected_data[PARA_ENTRY_WD-2];
  assign O_MV_X            = O_ENTRY_IS_INTER ? $signed(w_selected_data[PARA_MV_PAYLOAD_WD-1:PARA_MV_WD]) : '0;
  assign O_MV_Y            = O_ENTRY_IS_INTER ? $signed(w_selected_data[PARA_MV_WD-1:0]) : '0;
  assign O_LOCAL_RSP_READY = I_RESETN && r_tag_valid && (r_rsp_src == SRC_LOCAL) && I_RSP_READY;
  assign O_LEFT_RSP_READY  = I_RESETN && r_tag_valid && (r_rsp_src == SRC_LEFT) && I_RSP_READY;
  assign O_LINE_RSP_READY  = I_RESETN && r_tag_valid && (r_rsp_src == SRC_LINE) && I_RSP_READY;

`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      if (I_RD_ALLOW && I_REQ_VALID && !w_context_legal)
        $fatal(1, "Router request with illegal CTU context");
      if (w_req_fire && (I_CAND_ID > 3'd4))
        $fatal(1, "Router received illegal candidate ID");
      if ((O_LOCAL_RD_VALID && O_LEFT_RD_VALID) ||
          (O_LOCAL_RD_VALID && O_LINE_RD_VALID) ||
          (O_LEFT_RD_VALID && O_LINE_RD_VALID))
        $fatal(1, "Router selected multiple request destinations");
      if (w_req_fire && w_req_src == SRC_LINE &&
          (O_LINE_RD_ADDR >= PARA_LINE_ADDR_WD'(PARA_LINE_DEPTH)))
        $fatal(1, "Router line address out of range");
      if (w_req_fire && !w_slot_available)
        $fatal(1, "Router tag overwrite");
    end
  end
`endif
endmodule: SPATIAL_MV_RD_ROUTER
