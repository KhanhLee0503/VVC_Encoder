//-----------------------------------------------------------
// Description: Raster CTU lifecycle and boundary capture.
// One elastic capture tag, shared bottom-right corner.
// Fixed geometry from AMVP_PKG; no motion payload storage.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_BOUNDARY_CTRL
  import AMVP_PKG::*;
(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_PIC_START_VALID,
  output logic                          O_PIC_START_READY,
  output logic                          O_PIC_ACTIVE,
  input                                 I_CTU_START_VALID,
  output logic                          O_CTU_START_READY,
  input        [3:0]                    I_CTU_COL,
  input        [3:0]                    I_CTU_ROW,
  input                                 I_CTU_END_VALID,
  output logic                          O_CTU_END_READY,
  output logic                          O_CTU_DONE_VALID,
  input                                 I_CTU_DONE_READY,
  output logic                          O_LAST_CTU,
  output logic                          O_CTU_ACTIVE,
  output logic [3:0]                    O_CTU_COL,
  output logic [3:0]                    O_CTU_ROW,
  output logic                          O_ERROR,
  // Idle means the corresponding producer has no unfinished work.
  input                                 I_CU_IDLE,
  input                                 I_DERIVATION_IDLE,
  input                                 I_LOCAL_WR_IDLE,
  input                                 I_LOCAL_RD_EMPTY,
  input                                 I_LEFT_RD_EMPTY,
  input                                 I_LINE_RD_EMPTY,
  input                                 I_HMVP_IDLE,
  input                                 I_HMVP_INIT_READY,
  output logic                          O_HMVP_RESET_REQ,
  output logic                          O_LOCAL_INVALIDATE,
  input                                 I_LOCAL_INVALIDATE_READY,
  output logic                          O_LOCAL_CTU_PARTIAL,
  output logic                          O_CAPTURE_OWN,
  output logic                          O_LOCAL_RD_VALID,
  input                                 I_LOCAL_RD_READY,
  output logic [PARA_LOCAL_ADDR_WD-1:0] O_LOCAL_RD_ADDR,
  input                                 I_LOCAL_RSP_VALID,
  output logic                          O_LOCAL_RSP_READY,
  input        [PARA_ENTRY_WD-1:0]      I_LOCAL_RSP_DATA,
  output logic                          O_LEFT_INVALIDATE,
  output logic                          O_LEFT_WR_EN,
  output logic [PARA_GRID_IDX_WD-1:0]   O_LEFT_WR_ADDR,
  output logic [PARA_ENTRY_WD-1:0]      O_LEFT_WR_DATA,
  output logic                          O_LINE_PIC_START_VALID,
  input                                 I_LINE_PIC_START_READY,
  output logic                          O_LINE_WR_ALLOW,
  output logic                          O_LINE_WR_VALID,
  input                                 I_LINE_WR_READY,
  output logic [PARA_LINE_ADDR_WD-1:0]  O_LINE_WR_ADDR,
  output logic [PARA_ENTRY_WD-1:0]      O_LINE_WR_DATA,
  input        [PARA_LINE_ADDR_WD-1:0]  I_LINE_WR_COUNT,
  output logic                          O_LINE_SWAP_VALID,
  input                                 I_LINE_SWAP_READY
);

  typedef enum logic [2:0] {
    ST_PIC_WAIT, ST_CTU_WAIT, ST_ACTIVE, ST_DRAIN,
    ST_CAPTURE, ST_FINALIZE, ST_DONE, ST_ERROR
  } state_t;
  typedef enum logic [1:0] {
    MODE_NONE, MODE_RIGHT, MODE_BOTTOM, MODE_BOTH
  } mode_t;
  localparam logic [3:0] PARA_LAST_COL = 4'(PARA_CTU_COLS-1);
  localparam logic [3:0] PARA_LAST_ROW = 4'(PARA_CTU_ROWS-1);
  localparam logic [7:0] PARA_ROW_FULL = 8'(PARA_LINE_DEPTH);

  state_t r_current_state, w_next_state;
  mode_t r_mode;
  logic [3:0] r_ctu_col, r_ctu_row;
  logic [4:0] r_issue_count, r_commit_count, w_total;
  logic       r_tag_valid, r_tag_left, r_tag_line;
  logic [3:0] r_tag_left_addr;
  logic [7:0] r_tag_line_addr;
  logic       w_quiescent, w_pic_other_ready, w_pic_fire, w_start_fire;
  logic       w_end_fire, w_done_fire, w_start_legal, w_row_end;
  logic       w_need_swap, w_swap_fire, w_finalize_fire, w_capture_begin;
  logic       w_row_count_ok, w_req_fire, w_rsp_fire, w_slot_available;
  logic       w_req_left, w_req_line;
  logic [7:0] w_source_addr;
  logic [4:0] w_bottom_idx;
  logic       w_capture_complete;

  assign O_PIC_ACTIVE           = I_RESETN && (r_current_state != ST_PIC_WAIT) &&
                                  (r_current_state != ST_ERROR);
  assign O_CTU_ACTIVE           = I_RESETN && (r_current_state == ST_ACTIVE);
  assign O_CAPTURE_OWN          = I_RESETN && (r_current_state == ST_CAPTURE);
  assign O_CTU_COL              = r_ctu_col;
  assign O_CTU_ROW              = r_ctu_row;
  assign O_LAST_CTU             = (r_ctu_col == PARA_LAST_COL) && (r_ctu_row == PARA_LAST_ROW);
  assign O_ERROR                = (r_current_state == ST_ERROR);
  assign w_row_end              = (r_ctu_col == PARA_LAST_COL);
  assign w_need_swap            = w_row_end && !O_LAST_CTU;
  assign w_quiescent            = I_CU_IDLE && I_DERIVATION_IDLE && I_LOCAL_WR_IDLE &&
                       I_LOCAL_RD_EMPTY && I_LEFT_RD_EMPTY && I_LINE_RD_EMPTY && I_HMVP_IDLE;

  // Lifecycle is atomic. Local invalidate-ready and HMVP init-ready must
  // be independent of the corresponding request. Line valid never depends
  // on its own ready. Upstream must hold lifecycle request until accepted.
  assign w_pic_other_ready      = I_RESETN && (r_current_state == ST_PIC_WAIT) &&
                                  w_quiescent && I_LOCAL_INVALIDATE_READY && I_HMVP_INIT_READY;
  assign O_LINE_PIC_START_VALID = I_PIC_START_VALID && w_pic_other_ready;
  assign O_PIC_START_READY      = w_pic_other_ready && I_LINE_PIC_START_READY;
  assign w_pic_fire             = I_PIC_START_VALID && O_PIC_START_READY;
  assign O_CTU_START_READY      = I_RESETN && (r_current_state == ST_CTU_WAIT) &&
                             w_quiescent && I_LOCAL_INVALIDATE_READY && I_HMVP_INIT_READY;
  assign w_start_fire           = I_CTU_START_VALID && O_CTU_START_READY;
  assign w_start_legal          = (I_CTU_COL == r_ctu_col) && (I_CTU_ROW == r_ctu_row);
  assign O_LOCAL_INVALIDATE     = w_pic_fire || (w_start_fire && w_start_legal);
  assign O_LOCAL_CTU_PARTIAL    = !w_pic_fire && (I_CTU_ROW == PARA_LAST_ROW);
  assign O_HMVP_RESET_REQ       = w_pic_fire || (w_start_fire && w_start_legal &&
                            (I_CTU_COL == 4'd0) && (I_CTU_ROW != 4'd0));

  // The global scheduler has retired the final CU before CTU END.
  // DRAIN also checks all independent memory and HMVP response slots.
  assign O_CTU_END_READY        = O_CTU_ACTIVE && I_CU_IDLE;
  assign w_end_fire             = I_CTU_END_VALID && O_CTU_END_READY;
  assign O_CTU_DONE_VALID       = I_RESETN && (r_current_state == ST_DONE);
  assign w_done_fire            = O_CTU_DONE_VALID && I_CTU_DONE_READY;
  assign w_capture_begin        = I_RESETN && (r_current_state == ST_DRAIN) &&
                           w_quiescent && w_row_count_ok;
  // All previous CTUs in this row must already have committed their 16
  // bottom entries. The last picture row never writes the line buffer.
  assign w_row_count_ok         = (I_LINE_WR_COUNT == ((r_ctu_row == PARA_LAST_ROW) ?
                                                      8'd0 : {r_ctu_col,4'b0000}));

  always_comb begin
    w_total = 5'd0;
    unique casez (r_mode)
      MODE_RIGHT:  w_total = 5'(PARA_LAST_GRID_ROWS);
      MODE_BOTTOM: w_total = 5'd16;
      MODE_BOTH:   w_total = 5'd31;
      default:     w_total = 5'd0;
    endcase
  end

  // Address and tag generator. BOTH: 15 right entries, then all 16
  // bottom entries. Bottom-right is sent atomically to both destinations.
  always_comb begin
    w_source_addr = '0;
    w_req_left    = 1'b0;
    w_req_line    = 1'b0;
    w_bottom_idx  = '0;
    unique casez (r_mode)
      MODE_RIGHT: begin
        w_source_addr = {r_issue_count[3:0],4'hf};
        w_req_left    = 1'b1;
      end
      MODE_BOTTOM: begin
        w_source_addr = {4'hf,r_issue_count[3:0]};
        w_req_line    = 1'b1;
      end
      MODE_BOTH: begin
        if (r_issue_count < 5'd15) begin
          w_source_addr = {r_issue_count[3:0],4'hf};
          w_req_left    = 1'b1;
        end
        else begin
          w_bottom_idx  = r_issue_count - 5'd15;
          w_source_addr = {4'hf,w_bottom_idx[3:0]};
          w_req_line    = 1'b1;
          w_req_left    = (w_bottom_idx == 5'd15);
        end
      end
      default: begin end
    endcase
  end

  // A new request may replace a retiring response on the same edge.
  // No new read is issued while the response/tag is stalled.
  assign w_slot_available   = !r_tag_valid || w_rsp_fire;
  assign O_LOCAL_RD_VALID   = O_CAPTURE_OWN && (r_issue_count < w_total) && w_slot_available;
  assign O_LOCAL_RD_ADDR    = w_source_addr;
  assign w_req_fire         = O_LOCAL_RD_VALID && I_LOCAL_RD_READY;
  assign O_LINE_WR_ALLOW    = O_CAPTURE_OWN && ((r_mode == MODE_BOTTOM) || (r_mode == MODE_BOTH));
  assign O_LINE_WR_VALID    = O_CAPTURE_OWN && r_tag_valid && I_LOCAL_RSP_VALID &&
                           r_tag_line && (!r_tag_left || I_LEFT_RD_EMPTY);
  assign O_LOCAL_RSP_READY  = O_CAPTURE_OWN && r_tag_valid &&
                              (!r_tag_left || I_LEFT_RD_EMPTY) &&
                              (!r_tag_line || I_LINE_WR_READY);
  assign w_rsp_fire         = I_LOCAL_RSP_VALID && O_LOCAL_RSP_READY;
  assign O_LEFT_WR_EN       = w_rsp_fire && r_tag_left;
  assign O_LEFT_WR_ADDR     = r_tag_left_addr;
  assign O_LINE_WR_ADDR     = r_tag_line_addr;
  assign O_LEFT_WR_DATA     = I_LOCAL_RSP_DATA;
  assign O_LINE_WR_DATA     = I_LOCAL_RSP_DATA;
  assign w_capture_complete = w_rsp_fire && (r_commit_count == w_total - 5'd1);

  assign O_LINE_SWAP_VALID  = I_RESETN && (r_current_state == ST_FINALIZE) &&
                             w_need_swap && (I_LINE_WR_COUNT == PARA_ROW_FULL);
  assign w_swap_fire        = O_LINE_SWAP_VALID && I_LINE_SWAP_READY;
  assign w_finalize_fire    = I_RESETN && (r_current_state == ST_FINALIZE) &&
                              (!w_need_swap || w_swap_fire);
  assign O_LEFT_INVALIDATE  = w_pic_fire ||
                              (w_capture_begin && ((r_mode == MODE_RIGHT) || (r_mode == MODE_BOTH))) ||
                              (w_finalize_fire && w_row_end);

  // FSM process 1: state register.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_PIC_WAIT;
    else
      r_current_state <= w_next_state;
  end

  // FSM process 2: next-state logic.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_PIC_WAIT: if (w_pic_fire) w_next_state = ST_CTU_WAIT;
      ST_CTU_WAIT: if (w_start_fire) begin
        if (w_start_legal) w_next_state = ST_ACTIVE;
        else w_next_state = ST_ERROR;
      end
      ST_ACTIVE: if (w_end_fire) w_next_state = ST_DRAIN;
      ST_DRAIN: if (w_quiescent) begin
        if (!w_row_count_ok) w_next_state = ST_ERROR;
        else if (r_mode == MODE_NONE) w_next_state = ST_FINALIZE;
        else w_next_state = ST_CAPTURE;
      end
      ST_CAPTURE: if (w_capture_complete) w_next_state = ST_FINALIZE;
      ST_FINALIZE: begin
        if (w_need_swap && (I_LINE_WR_COUNT != PARA_ROW_FULL))
          w_next_state = ST_ERROR;
        else if (w_finalize_fire)
          w_next_state = ST_DONE;
      end
      ST_DONE: if (w_done_fire) begin
        if (O_LAST_CTU) w_next_state = ST_PIC_WAIT;
        else w_next_state = ST_CTU_WAIT;
      end
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
  end

  // FSM process 3: outputs are decoded above with continuous assignments.
  // CTU context is also the expected next raster address in CTU_WAIT.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_ctu_col <= '0;
      r_ctu_row <= '0;
      r_mode    <= MODE_NONE;
    end
    else if (w_pic_fire) begin
      r_ctu_col <= '0;
      r_ctu_row <= '0;
      r_mode    <= MODE_NONE;
    end
    else if (w_start_fire && w_start_legal) begin
      if (I_CTU_ROW == PARA_LAST_ROW) begin
        if (I_CTU_COL == PARA_LAST_COL) r_mode <= MODE_NONE;
        else r_mode <= MODE_RIGHT;
      end
      else if (I_CTU_COL == PARA_LAST_COL) r_mode <= MODE_BOTTOM;
      else r_mode <= MODE_BOTH;
    end
    else if (w_done_fire && !O_LAST_CTU) begin
      if (w_row_end) begin
        r_ctu_col <= '0;
        r_ctu_row <= r_ctu_row + 1'b1;
      end
      else r_ctu_col <= r_ctu_col + 1'b1;
    end
  end

  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_issue_count   <= '0;
      r_commit_count  <= '0;
      r_tag_valid     <= 1'b0;
      r_tag_left      <= 1'b0;
      r_tag_line      <= 1'b0;
      r_tag_left_addr <= '0;
      r_tag_line_addr <= '0;
    end
    else if (w_capture_begin) begin
      r_issue_count  <= '0;
      r_commit_count <= '0;
      r_tag_valid    <= 1'b0;
    end
    else if (O_CAPTURE_OWN) begin
      if (w_req_fire) begin
        r_issue_count   <= r_issue_count + 1'b1;
        r_tag_valid     <= 1'b1;
        r_tag_left      <= w_req_left;
        r_tag_line      <= w_req_line;
        r_tag_left_addr <= w_source_addr[7:4];
        r_tag_line_addr <= {r_ctu_col,w_source_addr[3:0]};
      end
      else if (w_rsp_fire) r_tag_valid <= 1'b0;
      if (w_rsp_fire) r_commit_count <= r_commit_count + 1'b1;
    end
  end

`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      if (O_CAPTURE_OWN) begin
        assert (r_commit_count <= r_issue_count && r_issue_count <= w_total)
          else $fatal(1,"BOUNDARY: capture count order");
        assert ((r_issue_count - r_commit_count) == {4'b0,r_tag_valid})
          else $fatal(1,"BOUNDARY: tag/outstanding mismatch");
        assert (!I_LOCAL_RSP_VALID || r_tag_valid)
          else $fatal(1,"BOUNDARY: unexpected local response");
        assert (!(O_LEFT_WR_EN && r_tag_line) || (O_LINE_WR_VALID && I_LINE_WR_READY))
          else $fatal(1,"BOUNDARY: non-atomic corner");
        if (O_LINE_WR_VALID)
          assert (O_LINE_WR_ADDR == I_LINE_WR_COUNT)
            else $fatal(1,"BOUNDARY: incorrect line address");
      end
      assert (!(O_LEFT_INVALIDATE && O_LEFT_WR_EN))
        else $fatal(1,"BOUNDARY: clear/write conflict");
      assert (!(O_LOCAL_INVALIDATE && O_CAPTURE_OWN))
        else $fatal(1,"BOUNDARY: invalidate during capture");
      assert (!w_swap_fire || (I_LINE_RD_EMPTY && !r_tag_valid))
        else $fatal(1,"BOUNDARY: premature swap");
    end
  end
`endif
endmodule: SPATIAL_MV_BOUNDARY_CTRL
