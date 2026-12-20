//-----------------------------------------------------------
// Description: Cabac Main Controller.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_MAIN_CONTROLLER
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input                      I_CLK,
  input                      I_RESETN,
  input                      I_ABORT,
  input                      I_SLICE_START_VALID,
  output logic               O_SLICE_START_READY,
  input                      I_SLICE_IS_I,
  input                      I_CABAC_INIT_SEL,
  input        signed [7:0]  I_SLICE_QP,
  output logic               O_INIT_DONE,
  input                      I_BIN_VALID,
  output logic               O_BIN_READY,
  input                      I_BIN_VALUE,
  input               [1:0]  I_BIN_MODE,
  input               [8:0]  I_BIN_CTX_IDX,
  output logic               O_BIN_DONE,
  input                      I_SLICE_END_VALID,
  output logic               O_SLICE_END_READY,
  output logic               O_SLICE_DONE,
  output logic               O_BUSY,
  output logic               O_ERROR,
  output logic        [3:0]  O_ERROR_CODE,
  output logic        [4:0]  O_CONTROL_STATE,
  output logic               O_SUB_ABORT,
  output logic               O_INIT_VALID,
  input                      I_CTX_INIT_READY,
  output logic               O_SLICE_IS_I,
  output logic               O_CABAC_INIT_SEL,
  output logic signed [7:0]  O_SLICE_QP,
  input                      I_CTX_INIT_DONE,
  output logic               O_CTX_REQ_VALID,
  input                      I_CTX_REQ_READY,
  output logic               O_CTX_REQ_WRITE,
  output logic        [8:0]  O_CTX_REQ_IDX,
  output logic        [31:0] O_CTX_REQ_STATE,
  input                      I_CTX_RSP_VALID,
  output logic               O_CTX_RSP_READY,
  input                      I_CTX_RSP_WRITE,
  input               [8:0]  I_CTX_RSP_IDX,
  input               [31:0] I_CTX_RSP_STATE,
  input                      I_CTX_RSP_ERROR,
  input                      I_CTX_ERROR,
  output logic               O_PROB_REQ_VALID,
  input                      I_PROB_REQ_READY,
  output logic        [31:0] O_PROB_REQ_STATE,
  output logic               O_ARITH_REQ_BIN,
  input                      I_PROB_RSP_VALID,
  output logic               O_PROB_RSP_READY,
  input                      I_PROB_RSP_MPS,
  input               [7:0]  I_PROB_RSP_RANGE_LPS,
  input               [31:0] I_PROB_RSP_STATE,
  input                      I_PROB_RSP_ERROR,
  input                      I_ARITH_INIT_READY,
  input                      I_ARITH_INITIALIZED,
  output logic               O_ARITH_REQ_VALID,
  input                      I_ARITH_REQ_READY,
  output logic        [1:0]  O_ARITH_REQ_MODE,
  output logic               O_ARITH_REQ_MPS,
  output logic        [7:0]  O_ARITH_REQ_RANGE_LPS,
  output logic               O_COMMIT_VALID,
  input                      I_COMMIT_READY,
  output logic        [8:0]  O_COMMIT_RANGE,
  output logic        [31:0] O_COMMIT_LOW,
  output logic        [4:0]  O_COMMIT_BITS_LEFT,
  input                      I_COMMIT_ERROR,
  input                      I_TERMINATED,
  output logic               O_NORM_READY,
  input                      I_NORM_VALID,
  input               [8:0]  I_NORM_RANGE,
  input               [31:0] I_NORM_LOW,
  input               [4:0]  I_NORM_BITS_LEFT,
  input               [1:0]  I_NORM_MODE,
  input                      I_NORM_TERMINAL,
  input                      I_NORM_WRITEOUT,
  input                      I_NORM_ERROR,
  input                      I_BYTE_INIT_READY,
  output logic               O_BYTE_REQ_VALID,
  input                      I_BYTE_REQ_READY,
  output logic        [1:0]  O_BYTE_REQ_CMD,
  output logic        [31:0] O_BYTE_REQ_LOW,
  output logic        [4:0]  O_BYTE_REQ_BITS_LEFT,
  input                      I_BYTE_RSP_VALID,
  output logic               O_BYTE_RSP_READY,
  input               [31:0] I_BYTE_RSP_LOW,
  input               [4:0]  I_BYTE_RSP_BITS_LEFT,
  input                      I_BYTE_RSP_ERROR,
  input               [31:0] I_STATE_LOW,
  input               [4:0]  I_STATE_BITS_LEFT
);

  localparam logic [3:0] PARA_ERR_CONFIG  = 4'd1;
  localparam logic [3:0] PARA_ERR_INIT    = 4'd2;
  localparam logic [3:0] PARA_ERR_BIN     = 4'd3;
  localparam logic [3:0] PARA_ERR_CONTEXT = 4'd4;
  localparam logic [3:0] PARA_ERR_PROB    = 4'd5;
  localparam logic [3:0] PARA_ERR_NORM    = 4'd6;
  localparam logic [3:0] PARA_ERR_BYTE    = 4'd7;
  localparam logic [3:0] PARA_ERR_COMMIT  = 4'd8;
  localparam logic [3:0] PARA_ERR_FINISH  = 4'd9;

  typedef enum logic [4:0] {
    ST_IDLE,
    ST_INIT_REQ,
    ST_INIT_WAIT,
    ST_INIT_DONE,
    ST_READY,
    ST_CONTEXT_REQ,
    ST_CONTEXT_RSP,
    ST_PROB_REQ,
    ST_PROB_RSP,
    ST_ARITH_REQ,
    ST_NORM_RSP,
    ST_WRITEOUT_REQ,
    ST_WRITEOUT_RSP,
    ST_COMMIT,
    ST_CONTEXT_ACK,
    ST_BIN_DONE,
    ST_FINISH_REQ,
    ST_FINISH_RSP,
    ST_SLICE_DONE,
    ST_ERROR_FLUSH,
    ST_ERROR
  } state_t;

  state_t            r_current_state;
  state_t            w_next_state;
  logic               r_slice_is_i;
  logic               r_cabac_init_sel;
  logic signed [7:0]  r_slice_qp;
  logic        [1:0]  r_mode;
  logic               r_bin;
  logic        [8:0]  r_ctx_idx;
  logic               r_final_bin;
  logic        [31:0] r_old_context;
  logic        [31:0] r_new_context;
  logic               r_mps;
  logic        [7:0]  r_range_lps;
  logic        [8:0]  r_range;
  logic        [31:0] r_low;
  logic        [4:0]  r_bits_left;
  logic        [3:0]  r_error_code;
  logic        [3:0]  w_fault;
  logic               w_start_accept;
  logic               w_bin_accept;
  logic               w_end_accept;
  logic               w_init_all_ready;
  logic               w_commit_all_ready;
  logic               w_commit_payload_valid;
  logic               w_config_valid;
  logic               w_bin_valid;
  logic               w_context_rsp_ok;
  logic               w_norm_rsp_ok;

  assign w_start_accept         = I_SLICE_START_VALID && O_SLICE_START_READY;
  assign w_bin_accept           = I_BIN_VALID && O_BIN_READY;
  assign w_end_accept           = I_SLICE_END_VALID && O_SLICE_END_READY;
  assign w_init_all_ready       = I_CTX_INIT_READY && I_ARITH_INIT_READY && I_BYTE_INIT_READY;
  assign w_commit_all_ready     = I_COMMIT_READY && ((r_mode != MODE_REGULAR) || I_CTX_REQ_READY);
  assign w_commit_payload_valid = r_range[8] && (r_bits_left >= 5'd12)
                                && (r_bits_left <= 5'd23)
                                && (!r_final_bin || (r_range == 9'd256));
  assign w_config_valid         = !(I_SLICE_IS_I && I_CABAC_INIT_SEL)
                        && ($signed(I_SLICE_QP) >= -8'sd12)
                        && ($signed(I_SLICE_QP) <= 8'sd63);
  // The core owns the only final termination bin. TRM=0 is permitted.
  assign w_bin_valid            = ((I_BIN_MODE == MODE_REGULAR) && (I_BIN_CTX_IDX < PARA_CONTEXT_COUNT))
                     || (I_BIN_MODE == MODE_BYPASS)
                     || ((I_BIN_MODE == MODE_TERMINATION) && !I_BIN_VALUE);
  assign w_context_rsp_ok       = !I_CTX_RSP_ERROR && (I_CTX_RSP_IDX == r_ctx_idx);
  assign w_norm_rsp_ok          = !I_NORM_ERROR && (I_NORM_MODE == r_mode)
                      && (I_NORM_TERMINAL == r_final_bin) && I_NORM_RANGE[8]
                      && (I_NORM_BITS_LEFT >= 5'd5) && (I_NORM_BITS_LEFT <= 5'd23)
                      && (I_NORM_WRITEOUT == (I_NORM_BITS_LEFT < 5'd12));

  // Process 1: Store the current state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Schedule exactly one outstanding bin or slice command.
  always_comb begin
    w_next_state = r_current_state;
    w_fault      = '0;

    if (I_ABORT)
      w_next_state = ST_IDLE;
    else begin
      unique casez (r_current_state)
        ST_IDLE, ST_ERROR: begin
          if (w_start_accept) begin
            if (!w_config_valid)
              w_fault = PARA_ERR_CONFIG;
            else
              w_next_state = ST_INIT_REQ;
          end
        end
        ST_INIT_REQ: begin
          if (O_INIT_VALID)
            w_next_state = ST_INIT_WAIT;
        end
        ST_INIT_WAIT: begin
          if (I_CTX_ERROR)
            w_fault = PARA_ERR_INIT;
          else if (I_CTX_INIT_DONE && I_ARITH_INITIALIZED && I_BYTE_REQ_READY)
            w_next_state = ST_INIT_DONE;
        end
        ST_INIT_DONE: w_next_state = ST_READY;
        ST_READY: begin
          if (w_end_accept)
            w_next_state = ST_ARITH_REQ;
          else if (w_bin_accept) begin
            if (!w_bin_valid)
              w_fault = PARA_ERR_BIN;
            else if (I_BIN_MODE == MODE_REGULAR)
              w_next_state = ST_CONTEXT_REQ;
            else
              w_next_state = ST_ARITH_REQ;
          end
        end
        ST_CONTEXT_REQ: begin
          if (I_CTX_REQ_READY)
            w_next_state = ST_CONTEXT_RSP;
        end
        ST_CONTEXT_RSP: begin
          if (I_CTX_RSP_VALID) begin
            if (!w_context_rsp_ok || I_CTX_RSP_WRITE)
              w_fault = PARA_ERR_CONTEXT;
            else
              w_next_state = ST_PROB_REQ;
          end
        end
        ST_PROB_REQ: begin
          if (I_PROB_REQ_READY)
            w_next_state = ST_PROB_RSP;
        end
        ST_PROB_RSP: begin
          if (I_PROB_RSP_VALID) begin
            if (I_PROB_RSP_ERROR)
              w_fault = PARA_ERR_PROB;
            else
              w_next_state = ST_ARITH_REQ;
          end
        end
        ST_ARITH_REQ: begin
          if (I_ARITH_REQ_READY)
            w_next_state = ST_NORM_RSP;
        end
        ST_NORM_RSP: begin
          if (I_NORM_VALID) begin
            if (!w_norm_rsp_ok)
              w_fault = PARA_ERR_NORM;
            else if (I_NORM_WRITEOUT)
              w_next_state = ST_WRITEOUT_REQ;
            else
              w_next_state = ST_COMMIT;
          end
        end
        ST_WRITEOUT_REQ: begin
          if (I_BYTE_REQ_READY)
            w_next_state = ST_WRITEOUT_RSP;
        end
        ST_WRITEOUT_RSP: begin
          if (I_BYTE_RSP_VALID) begin
            if (I_BYTE_RSP_ERROR || (I_BYTE_RSP_BITS_LEFT != (r_bits_left + 5'd8)))
              w_fault = PARA_ERR_BYTE;
            else
              w_next_state = ST_COMMIT;
          end
        end
        ST_COMMIT: begin
          if (!w_commit_payload_valid)
            w_fault = PARA_ERR_COMMIT;
          else if (w_commit_all_ready) begin
            if (I_COMMIT_ERROR)
              w_fault = PARA_ERR_COMMIT;
            else if (r_mode == MODE_REGULAR)
              w_next_state = ST_CONTEXT_ACK;
            else if (r_final_bin)
              w_next_state = ST_FINISH_REQ;
            else
              w_next_state = ST_BIN_DONE;
          end
        end
        ST_CONTEXT_ACK: begin
          if (I_CTX_RSP_VALID) begin
            if (!w_context_rsp_ok || !I_CTX_RSP_WRITE || (I_CTX_RSP_STATE != 32'd0))
              w_fault = PARA_ERR_CONTEXT;
            else
              w_next_state = ST_BIN_DONE;
          end
        end
        ST_BIN_DONE: w_next_state = ST_READY;
        ST_FINISH_REQ: begin
          if (!I_TERMINATED)
            w_fault = PARA_ERR_FINISH;
          else if (I_BYTE_REQ_READY)
            w_next_state = ST_FINISH_RSP;
        end
        ST_FINISH_RSP: begin
          if (I_BYTE_RSP_VALID) begin
            if (I_BYTE_RSP_ERROR)
              w_fault = PARA_ERR_FINISH;
            else
              w_next_state = ST_SLICE_DONE;
          end
        end
        ST_SLICE_DONE: w_next_state = ST_IDLE;
        ST_ERROR_FLUSH: w_next_state = ST_ERROR;
        default: begin
          w_fault = PARA_ERR_COMMIT;
        end
      endcase
      if (w_fault != '0)
        w_next_state = ST_ERROR_FLUSH;
    end
  end

  // Process 3: Decode control only from the current state and readiness.
  // Grouped INIT and COMMIT are rendezvous transfers; the verified leaf
  // READY signals do not depend on these VALID signals.
  always_comb begin
    O_SLICE_START_READY = 1'b0;
    O_INIT_DONE         = 1'b0;
    O_BIN_READY         = 1'b0;
    O_BIN_DONE          = 1'b0;
    O_SLICE_END_READY   = 1'b0;
    O_SLICE_DONE        = 1'b0;
    O_BUSY              = 1'b0;
    O_ERROR             = 1'b0;
    O_INIT_VALID        = 1'b0;
    O_CTX_REQ_VALID     = 1'b0;
    O_CTX_REQ_WRITE     = 1'b0;
    O_CTX_RSP_READY     = 1'b0;
    O_PROB_REQ_VALID    = 1'b0;
    O_PROB_RSP_READY    = 1'b0;
    O_ARITH_REQ_VALID   = 1'b0;
    O_NORM_READY        = 1'b0;
    O_BYTE_REQ_VALID    = 1'b0;
    O_BYTE_REQ_CMD      = 2'd0;
    O_BYTE_RSP_READY    = 1'b0;
    O_COMMIT_VALID      = 1'b0;

    if (I_RESETN && !I_ABORT) begin
      O_BUSY = 1'b1;
      unique casez (r_current_state)
        ST_IDLE: begin
          O_SLICE_START_READY = 1'b1;
          O_BUSY              = 1'b0;
        end
        ST_INIT_REQ: O_INIT_VALID = w_init_all_ready;
        ST_INIT_DONE: O_INIT_DONE = 1'b1;
        ST_READY: begin
          O_SLICE_END_READY = 1'b1;
          O_BIN_READY       = !I_SLICE_END_VALID;
          O_BUSY            = 1'b0;
        end
        ST_CONTEXT_REQ: O_CTX_REQ_VALID = 1'b1;
        ST_CONTEXT_RSP, ST_CONTEXT_ACK: O_CTX_RSP_READY = 1'b1;
        ST_PROB_REQ: O_PROB_REQ_VALID = 1'b1;
        ST_PROB_RSP: O_PROB_RSP_READY = 1'b1;
        ST_ARITH_REQ: O_ARITH_REQ_VALID = 1'b1;
        ST_NORM_RSP: O_NORM_READY = 1'b1;
        ST_WRITEOUT_REQ: O_BYTE_REQ_VALID = 1'b1;
        ST_WRITEOUT_RSP, ST_FINISH_RSP: O_BYTE_RSP_READY = 1'b1;
        ST_COMMIT: begin
          O_COMMIT_VALID  = w_commit_payload_valid && w_commit_all_ready;
          O_CTX_REQ_WRITE = (r_mode == MODE_REGULAR);
          O_CTX_REQ_VALID = O_COMMIT_VALID && O_CTX_REQ_WRITE;
        end
        ST_BIN_DONE: O_BIN_DONE = 1'b1;
        ST_FINISH_REQ: begin
          O_BYTE_REQ_CMD   = 2'd1;
          O_BYTE_REQ_VALID = I_TERMINATED;
        end
        ST_SLICE_DONE: O_SLICE_DONE = 1'b1;
        ST_ERROR_FLUSH: O_ERROR = 1'b1;
        ST_ERROR: begin
          O_ERROR             = 1'b1;
          O_SLICE_START_READY = 1'b1;
          O_BUSY              = 1'b0;
        end
        default: begin
          O_BUSY = 1'b1;
        end
      endcase
    end
  end

  assign O_SUB_ABORT           = I_ABORT || (r_current_state == ST_ERROR_FLUSH);
  assign O_CONTROL_STATE       = r_current_state;
  assign O_ERROR_CODE          = O_ERROR ? r_error_code : 4'd0;
  assign O_SLICE_IS_I          = r_slice_is_i;
  assign O_CABAC_INIT_SEL      = r_cabac_init_sel;
  assign O_SLICE_QP            = r_slice_qp;
  assign O_CTX_REQ_IDX         = r_ctx_idx;
  assign O_CTX_REQ_STATE       = r_new_context;
  assign O_PROB_REQ_STATE      = r_old_context;
  assign O_ARITH_REQ_MODE      = r_mode;
  assign O_ARITH_REQ_BIN       = r_bin;
  assign O_ARITH_REQ_MPS       = r_mps;
  assign O_ARITH_REQ_RANGE_LPS = r_range_lps;
  assign O_COMMIT_RANGE        = r_range;
  assign O_COMMIT_LOW          = r_low;
  assign O_COMMIT_BITS_LEFT    = r_bits_left;
  assign O_BYTE_REQ_LOW        = (r_current_state == ST_FINISH_REQ) ? I_STATE_LOW : r_low;
  assign O_BYTE_REQ_BITS_LEFT  = (r_current_state == ST_FINISH_REQ) ? I_STATE_BITS_LEFT : r_bits_left;

  // All working payloads are private until the coordinated commit.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice_is_i     <= 1'b0;
      r_cabac_init_sel <= 1'b0;
      r_slice_qp       <= '0;
      r_mode           <= MODE_INVALID;
      r_bin            <= 1'b0;
      r_ctx_idx        <= '0;
      r_final_bin      <= 1'b0;
      r_old_context    <= '0;
      r_new_context    <= '0;
      r_mps            <= 1'b0;
      r_range_lps      <= '0;
      r_range          <= '0;
      r_low            <= '0;
      r_bits_left      <= '0;
      r_error_code     <= '0;
    end
    else if (I_ABORT) begin
      r_error_code <= '0;
      r_final_bin  <= 1'b0;
    end
    else begin
      if (w_start_accept) begin
        r_slice_is_i     <= I_SLICE_IS_I;
        r_cabac_init_sel <= I_CABAC_INIT_SEL;
        r_slice_qp       <= I_SLICE_QP;
        r_error_code     <= '0;
        r_final_bin      <= 1'b0;
      end
      if (w_fault != '0)
        r_error_code <= w_fault;
      if (w_bin_accept || w_end_accept) begin
        r_mode        <= w_end_accept ? MODE_TERMINATION : I_BIN_MODE;
        r_bin         <= w_end_accept ? 1'b1 : I_BIN_VALUE;
        r_ctx_idx     <= w_end_accept ? '0 : I_BIN_CTX_IDX;
        r_final_bin   <= w_end_accept;
        r_old_context <= '0;
        r_new_context <= '0;
        r_mps         <= 1'b0;
        r_range_lps   <= '0;
      end
      if ((r_current_state == ST_CONTEXT_RSP) && I_CTX_RSP_VALID && O_CTX_RSP_READY)
        r_old_context <= I_CTX_RSP_STATE;
      if ((r_current_state == ST_PROB_RSP) && I_PROB_RSP_VALID && O_PROB_RSP_READY) begin
        r_new_context <= I_PROB_RSP_STATE;
        r_mps         <= I_PROB_RSP_MPS;
        r_range_lps   <= I_PROB_RSP_RANGE_LPS;
      end
      if (I_NORM_VALID && O_NORM_READY) begin
        r_range     <= I_NORM_RANGE;
        r_low       <= I_NORM_LOW;
        r_bits_left <= I_NORM_BITS_LEFT;
      end
      if ((r_current_state == ST_WRITEOUT_RSP) && I_BYTE_RSP_VALID && O_BYTE_RSP_READY) begin
        r_low       <= I_BYTE_RSP_LOW;
        r_bits_left <= I_BYTE_RSP_BITS_LEFT;
      end
    end
  end
endmodule: CABAC_MAIN_CONTROLLER
