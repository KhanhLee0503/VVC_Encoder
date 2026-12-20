//-----------------------------------------------------------
// Description: Load original CTU samples and padded reference samples for IME.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15C1: original CTU stream + padded reference preload.
// Fixed Full-HD / CTU128 / 10-bit baseline; one CU at a time.
// All strobes sampled at rising edge. No writes while IME busy.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_IME_PRELOAD_CTRL (
  input                I_CLK,
  input                I_RESETN,
  input                I_CTU_START_VALID,
  output logic         O_CTU_START_READY,
  input        [3:0]   I_CTU_COL,
  input        [3:0]   I_CTU_ROW,
  input                I_CTU_LOAD_ORIG,
  input                I_CTU_END_VALID,
  output logic         O_CTU_END_READY,
  input                I_ORIG_VALID,
  output logic         O_ORIG_READY,
  input        [6:0]   I_ORIG_X,
  input        [6:0]   I_ORIG_Y,
  input        [79:0]  I_ORIG_DATA,
  input                I_JOB_VALID,
  output logic         O_JOB_READY,
  input        [15:0]  I_JOB_ID,
  input        [15:0]  I_CU_X,
  input        [15:0]  I_CU_Y,
  input        [5:0]   I_CU_W,
  input        [5:0]   I_CU_H,
  input        [15:0]  I_REF_PIC_ID,
  output logic         O_FETCH_VALID,
  input                I_FETCH_READY,
  output logic [1:0]   O_FETCH_COMP_ID,
  output logic [15:0]  O_FETCH_REF_PIC_ID,
  output logic [255:0] O_FETCH_X,
  output logic [15:0]  O_FETCH_Y,
  output logic [15:0]  O_FETCH_MASK,
  input                I_FETCH_RSP_VALID,
  output logic         O_FETCH_RSP_READY,
  input        [159:0] I_FETCH_RSP_DATA,
  input                I_FETCH_RSP_ERROR,
  input                I_IME_BUSY,
  input                I_IME_ERROR,
  input                I_IME_JOB_READY,
  output logic         O_IME_JOB_VALID,
  output logic [15:0]  O_IME_JOB_ID,
  output logic [15:0]  O_IME_JOB_CU_X,
  output logic [15:0]  O_IME_JOB_CU_Y,
  output logic [6:0]   O_IME_JOB_CU_LOCAL_X,
  output logic [6:0]   O_IME_JOB_CU_LOCAL_Y,
  output logic [5:0]   O_IME_JOB_CU_W,
  output logic [5:0]   O_IME_JOB_CU_H,
  output logic [15:0]  O_IME_FRAME_WIDTH,
  output logic [15:0]  O_IME_FRAME_HEIGHT,
  output logic         O_IME_CTU_READY,
  output logic         O_IME_CTU_WRITE_REQ,
  output logic [6:0]   O_IME_CTU_WRITE_X,
  output logic [6:0]   O_IME_CTU_WRITE_Y,
  output logic [79:0]  O_IME_CTU_WRITE_DATA,
  output logic         O_IME_WINDOW_READY,
  output logic         O_IME_WINDOW_WRITE_REQ,
  output logic [5:0]   O_IME_WINDOW_WRITE_X,
  output logic [5:0]   O_IME_WINDOW_WRITE_Y,
  output logic [79:0]  O_IME_WINDOW_WRITE_DATA,
  output logic         O_CTU_ACTIVE,
  output logic         O_IDLE,
  output logic         O_FETCH_PENDING,
  output logic         O_ERROR,
  output logic [2:0]   O_ERROR_CODE
);

  localparam logic [15:0] PARA_FRAME_WIDTH  = 16'd1920;
  localparam logic [15:0] PARA_FRAME_HEIGHT = 16'd1080;
  typedef enum logic [3:0] {
    ST_OFF, ST_ORIG, ST_CTU, ST_REQUEST, ST_RESPONSE,
    ST_WRITE, ST_ISSUE, ST_SEARCH, ST_ERROR
  } state_t;
  state_t r_current_state, w_next_state;
  logic [3:0]   r_col, r_row;
  logic         r_orig_loaded, r_ctu_active;
  logic [6:0]   r_orig_x, r_orig_y;
  logic [15:0]  r_job_id, r_cu_x, r_cu_y, r_ref_pic_id;
  logic [5:0]   r_cu_w, r_cu_h, r_win_x, r_win_y;
  logic [79:0]  r_word;
  logic [2:0]   r_error_code, w_fault;
  logic         w_start_fire, w_end_fire, w_orig_fire, w_job_fire;
  logic         w_req_fire, w_rsp_fire, w_ime_fire;
  logic         w_ctu_ok, w_orig_ok, w_job_ok;
  logic [6:0]   w_orig_last_y;
  logic [6:0]   w_win_w, w_win_h;
  logic         w_orig_last, w_win_last, w_win_row_last;
  logic         w_addr_valid;
  logic [127:0] w_frame_x;
  logic [15:0]  w_frame_y;
  logic [7:0]   w_border_mask;
  logic [2:0]   w_bank_select;
  logic [6:0]   w_bank_addr;
  logic         w_safe;

  function automatic logic legal_size(input logic [5:0] dim);
    legal_size = (dim == 6'd8 || dim == 6'd16 || dim == 6'd32);
  endfunction

  assign w_ctu_ok          = (I_CTU_COL <= 4'd14) && (I_CTU_ROW <= 4'd8);
  assign w_orig_last_y     = (r_row == 4'd8) ? 7'd55 : 7'd127;
  assign w_orig_ok         = (I_ORIG_X == r_orig_x) && (I_ORIG_Y == r_orig_y);
  assign w_orig_last       = (r_orig_x == 7'd120) && (r_orig_y == w_orig_last_y);
  assign w_job_ok          = r_orig_loaded && legal_size(I_CU_W) && legal_size(I_CU_H) &&
    (I_CU_X[2:0] == 3'b0) && (I_CU_Y[2:0] == 3'b0) &&
    (I_CU_X[15:7] == {5'b0,r_col}) && (I_CU_Y[15:7] == {5'b0,r_row}) &&
    ({1'b0,I_CU_X} + {11'b0,I_CU_W} <= {1'b0,PARA_FRAME_WIDTH}) &&
    ({1'b0,I_CU_Y} + {11'b0,I_CU_H} <= {1'b0,PARA_FRAME_HEIGHT}) &&
    ({1'b0,I_CU_X[6:0]} + {2'b0,I_CU_W} <= 8'd128) &&
    ({1'b0,I_CU_Y[6:0]} + {2'b0,I_CU_H} <= 8'd128);
  assign w_win_w           = {1'b0,r_cu_w} + 7'd32;
  assign w_win_h           = {1'b0,r_cu_h} + 7'd32;
  assign w_win_row_last    = ({1'b0,r_win_x} + 7'd8 == w_win_w);
  assign w_win_last        = w_win_row_last && ({1'b0,r_win_y} + 7'd1 == w_win_h);

  // Control admission does not wait for a child's VALID or READY.
  assign w_safe            = I_RESETN && (r_current_state != ST_ERROR) && !I_IME_ERROR;
  assign O_CTU_START_READY = w_safe && (r_current_state == ST_OFF) && !I_IME_BUSY;
  assign O_CTU_END_READY   = w_safe && (r_current_state == ST_CTU) && !I_IME_BUSY;
  assign O_ORIG_READY      = w_safe && (r_current_state == ST_ORIG) && !I_IME_BUSY;
  // Accept and diagnose malformed jobs rather than waiting forever.
  assign O_JOB_READY       = O_CTU_END_READY && !I_CTU_END_VALID;
  assign w_start_fire      = I_CTU_START_VALID && O_CTU_START_READY;
  assign w_end_fire        = I_CTU_END_VALID && O_CTU_END_READY;
  assign w_orig_fire       = I_ORIG_VALID && O_ORIG_READY;
  assign w_job_fire        = I_JOB_VALID && O_JOB_READY;

  IME_WINDOW_ADDRESS_GEN #(.PARA_COORD_WD(16)) u_addr_gen (
    .I_REQUEST       (r_current_state == ST_REQUEST),
    .I_CU_X          (r_cu_x),
    .I_CU_Y          (r_cu_y),
    .I_FRAME_WIDTH   (PARA_FRAME_WIDTH),
    .I_FRAME_HEIGHT  (PARA_FRAME_HEIGHT),
    .I_CU_W          (r_cu_w),
    .I_CU_H          (r_cu_h),
    .I_WINDOW_X      (r_win_x),
    .I_WINDOW_Y      (r_win_y),
    .O_REQUEST_VALID (w_addr_valid),
    .O_FRAME_X       (w_frame_x),
    .O_FRAME_Y       (w_frame_y),
    .O_BORDER_MASK   (w_border_mask),
    .O_BANK_SELECT   (w_bank_select),
    .O_BANK_ADDR     (w_bank_addr)
  );

  // All eight lanes are meaningful, even if coordinates repeat at a border.
  assign O_FETCH_VALID           = w_safe && !I_IME_BUSY && w_addr_valid;
  assign O_FETCH_COMP_ID         = 2'd0;
  assign O_FETCH_REF_PIC_ID      = r_ref_pic_id;
  assign O_FETCH_X               = {128'b0,w_frame_x};
  assign O_FETCH_Y               = w_frame_y;
  assign O_FETCH_MASK            = O_FETCH_VALID ? 16'h00ff : 16'h0000;
  assign O_FETCH_RSP_READY       = w_safe && !I_IME_BUSY && (r_current_state == ST_RESPONSE);
  assign w_req_fire              = O_FETCH_VALID && I_FETCH_READY;
  assign w_rsp_fire              = I_FETCH_RSP_VALID && O_FETCH_RSP_READY;
  assign O_FETCH_PENDING         = (r_current_state == ST_RESPONSE);

  // IME native write interface has no READY. Actual write is this edge.
  assign O_IME_CTU_WRITE_REQ     = w_orig_fire && w_orig_ok && (w_fault == 3'd0);
  assign O_IME_CTU_WRITE_X       = r_orig_x;
  assign O_IME_CTU_WRITE_Y       = r_orig_y;
  assign O_IME_CTU_WRITE_DATA    = I_ORIG_DATA;
  assign O_IME_WINDOW_WRITE_REQ  = w_safe && !I_IME_BUSY &&
    (r_current_state == ST_WRITE) && (w_fault == 3'd0);
  assign O_IME_WINDOW_WRITE_X    = r_win_x;
  assign O_IME_WINDOW_WRITE_Y    = r_win_y;
  assign O_IME_WINDOW_WRITE_DATA = r_word;
  assign O_IME_CTU_READY         = w_safe && r_orig_loaded;
  assign O_IME_WINDOW_READY      = w_safe && ((r_current_state == ST_ISSUE) || (r_current_state == ST_SEARCH));
  assign O_IME_JOB_VALID         = w_safe && !I_IME_BUSY && (r_current_state == ST_ISSUE) && (w_fault == 3'd0);
  assign w_ime_fire              = O_IME_JOB_VALID && I_IME_JOB_READY;
  assign O_IME_JOB_ID            = r_job_id;
  assign O_IME_JOB_CU_X          = r_cu_x;
  assign O_IME_JOB_CU_Y          = r_cu_y;
  assign O_IME_JOB_CU_LOCAL_X    = r_cu_x[6:0];
  assign O_IME_JOB_CU_LOCAL_Y    = r_cu_y[6:0];
  assign O_IME_JOB_CU_W          = r_cu_w;
  assign O_IME_JOB_CU_H          = r_cu_h;
  assign O_IME_FRAME_WIDTH       = PARA_FRAME_WIDTH;
  assign O_IME_FRAME_HEIGHT      = PARA_FRAME_HEIGHT;
  assign O_CTU_ACTIVE            = I_RESETN && r_ctu_active;
  assign O_IDLE                  = w_safe && !I_IME_BUSY &&
    ((r_current_state == ST_OFF) || (r_current_state == ST_CTU));
  assign O_ERROR                 = (r_current_state == ST_ERROR);
  assign O_ERROR_CODE            = r_error_code;

  // Fatal errors have priority. No successful write/launch on a fault edge.
  // An immediate response may be presented with the request handshake,
  // but must be held until the following response-ready cycle.
  always_comb begin
    w_fault = 3'd0;
    if (I_IME_ERROR || (I_IME_BUSY && (r_current_state != ST_SEARCH)))
      w_fault = 3'd5;
    else if ((I_FETCH_RSP_VALID && (r_current_state != ST_RESPONSE) && !w_req_fire) ||
             (w_rsp_fire && I_FETCH_RSP_ERROR))
      w_fault = 3'd4;
    else if (w_start_fire && !w_ctu_ok)
      w_fault = 3'd1;
    else if (w_orig_fire && !w_orig_ok)
      w_fault = 3'd2;
    else if (w_job_fire && !w_job_ok)
      w_fault = 3'd3;
    else if ((r_current_state == ST_REQUEST) && !w_addr_valid)
      w_fault = 3'd6;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_OFF;
    else r_current_state <= w_next_state;
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_OFF: if (w_start_fire) w_next_state = I_CTU_LOAD_ORIG ? ST_ORIG : ST_CTU;
      ST_ORIG: if (O_IME_CTU_WRITE_REQ && w_orig_last) w_next_state = ST_CTU;
      ST_CTU: begin
        if (w_end_fire) w_next_state = ST_OFF;
        else if (w_job_fire) w_next_state = ST_REQUEST;
      end
      ST_REQUEST: if (w_req_fire) w_next_state = ST_RESPONSE;
      ST_RESPONSE: if (w_rsp_fire) w_next_state = ST_WRITE;
      ST_WRITE: if (O_IME_WINDOW_WRITE_REQ) w_next_state = w_win_last ? ST_ISSUE : ST_REQUEST;
      ST_ISSUE: if (w_ime_fire) w_next_state = ST_SEARCH;
      // IME_TOP asserts BUSY immediately after its accepted job and keeps
      // it through the FME packet handshake. No same-edge replacement.
      ST_SEARCH: if (!I_IME_BUSY) w_next_state = ST_CTU;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if ((r_current_state != ST_ERROR) && (w_fault != 3'd0)) w_next_state = ST_ERROR;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_col         <= '0;
      r_row         <= '0;
      r_ctu_active  <= 1'b0;
      r_orig_loaded <= 1'b0;
      r_orig_x      <= '0;
      r_orig_y      <= '0;
      r_job_id      <= '0;
      r_cu_x        <= '0;
      r_cu_y        <= '0;
      r_ref_pic_id  <= '0;
      r_cu_w        <= '0;
      r_cu_h        <= '0;
      r_win_x       <= '0;
      r_win_y       <= '0;
      r_word        <= '0;
      r_error_code  <= '0;
    end else if (r_current_state != ST_ERROR) begin
      if (w_fault != 3'd0) r_error_code <= w_fault;
      else begin
        if (w_start_fire) begin
          r_col         <= I_CTU_COL;
          r_row         <= I_CTU_ROW;
          r_ctu_active  <= 1'b1;
          r_orig_loaded <= 1'b0;
          r_orig_x      <= '0;
          r_orig_y      <= '0;
        end
        if (w_end_fire) begin
          r_ctu_active  <= 1'b0;
          r_orig_loaded <= 1'b0;
        end
        if (O_IME_CTU_WRITE_REQ) begin
          if (w_orig_last) r_orig_loaded <= 1'b1;
          else if (r_orig_x == 7'd120) begin
            r_orig_x <= '0;
            r_orig_y <= r_orig_y + 7'd1;
          end else r_orig_x <= r_orig_x + 7'd8;
        end
        if (w_job_fire) begin
          r_job_id     <= I_JOB_ID;
          r_cu_x       <= I_CU_X;
          r_cu_y       <= I_CU_Y;
          r_cu_w       <= I_CU_W;
          r_cu_h       <= I_CU_H;
          r_ref_pic_id <= I_REF_PIC_ID;
          r_win_x      <= '0;
          r_win_y      <= '0;
        end
        if (w_rsp_fire) r_word <= I_FETCH_RSP_DATA[79:0];
        if (O_IME_WINDOW_WRITE_REQ && !w_win_last) begin
          if (w_win_row_last) begin
            r_win_x <= '0;
            r_win_y <= r_win_y + 6'd1;
          end else r_win_x <= r_win_x + 6'd8;
        end
      end
    end
  end
endmodule: INTER_IME_PRELOAD_CTRL
