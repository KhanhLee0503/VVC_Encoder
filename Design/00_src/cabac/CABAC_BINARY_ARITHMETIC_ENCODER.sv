//-----------------------------------------------------------
// Description: This module produces a raw single-bin result
// and commits the final state only after downstream processing.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_BINARY_ARITHMETIC_ENCODER
  import CABAC_PKG::*;
(
  input                                I_CLK,
  input                                I_RESETN,
  input                                I_ABORT,
  input                                I_INIT_VALID,
  output logic                         O_INIT_READY,
  output logic                         O_INITIALIZED,
  input                                I_ARITH_REQ_VALID,
  output logic                         O_ARITH_REQ_READY,
  input        [1:0]                   I_ARITH_REQ_MODE,
  input                                I_ARITH_REQ_BIN,
  input                                I_ARITH_REQ_MPS,
  input        [7:0]                   I_ARITH_REQ_RANGE_LPS,
  output logic                         O_ARITH_RSP_VALID,
  input                                I_ARITH_RSP_READY,
  output logic [PARA_RANGE_WD-1:0]     O_ARITH_RSP_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_ARITH_RSP_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_ARITH_RSP_BITS_LEFT,
  output logic [1:0]                   O_ARITH_RSP_MODE,
  output logic                         O_ARITH_RSP_TERMINAL,
  output logic                         O_ARITH_RSP_ERROR,
  input                                I_COMMIT_VALID,
  output logic                         O_COMMIT_READY,
  input        [PARA_RANGE_WD-1:0]     I_COMMIT_RANGE,
  input        [PARA_LOW_WD-1:0]       I_COMMIT_LOW,
  input        [PARA_BITS_LEFT_WD-1:0] I_COMMIT_BITS_LEFT,
  output logic                         O_COMMIT_ERROR,
  output logic [PARA_RANGE_WD-1:0]     O_STATE_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_STATE_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_STATE_BITS_LEFT,
  output logic                         O_TERMINATED,
  output logic                         O_BUSY
);

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_READY,
    ST_RESPONSE,
    ST_WAIT_COMMIT,
    ST_TERMINATED
  } state_t;

  state_t                       r_current_state;
  state_t                       w_next_state;
  logic [PARA_RANGE_WD-1:0]     r_rsp_range;
  logic [PARA_LOW_WD-1:0]       r_rsp_low;
  logic [PARA_BITS_LEFT_WD-1:0] r_rsp_bits_left;
  logic [1:0]                   r_rsp_mode;
  logic                         r_rsp_terminal;
  logic                         r_rsp_error;
  logic [PARA_RANGE_WD-1:0]     w_raw_range;
  logic [PARA_LOW_WD-1:0]       w_raw_low;
  logic [PARA_BITS_LEFT_WD-1:0] w_raw_bits_left;
  logic [1:0]                   w_raw_mode;
  logic                         w_raw_terminal;
  logic                         w_raw_error;
  logic                         w_init_accept;
  logic                         w_req_accept;
  logic                         w_commit_accept;
  logic                         w_commit_valid;

  assign w_init_accept   = I_INIT_VALID && O_INIT_READY;
  assign w_req_accept    = I_ARITH_REQ_VALID && O_ARITH_REQ_READY;
  assign w_commit_accept = I_COMMIT_VALID && O_COMMIT_READY;
  // The downstream stages own the exact low and renormalization calculation.
  assign w_commit_valid  = I_COMMIT_RANGE[8]
                            && (I_COMMIT_BITS_LEFT >= PARA_WRITE_THRESHOLD)
                            && (I_COMMIT_BITS_LEFT <= PARA_BITS_LEFT_INIT)
                            && (!r_rsp_terminal || (I_COMMIT_RANGE == 9'd256));
  assign O_COMMIT_ERROR  = w_commit_accept && !w_commit_valid;

  CABAC_ARITHMETIC_STATE u_arithmetic_state (
    .I_CLK       (I_CLK),
    .I_RESETN    (I_RESETN),
    .I_ABORT     (I_ABORT || O_COMMIT_ERROR),
    .I_INIT      (w_init_accept),
    .I_COMMIT    (w_commit_accept && w_commit_valid),
    .I_RANGE     (I_COMMIT_RANGE),
    .I_LOW       (I_COMMIT_LOW),
    .I_BITS_LEFT (I_COMMIT_BITS_LEFT),
    .O_RANGE     (O_STATE_RANGE),
    .O_LOW       (O_STATE_LOW),
    .O_BITS_LEFT (O_STATE_BITS_LEFT)
  );

  CABAC_ARITHMETIC_DATAPATH u_arithmetic_datapath (
    .I_RANGE     (O_STATE_RANGE),
    .I_LOW       (O_STATE_LOW),
    .I_BITS_LEFT (O_STATE_BITS_LEFT),
    .I_MODE      (I_ARITH_REQ_MODE),
    .I_BIN       (I_ARITH_REQ_BIN),
    .I_MPS       (I_ARITH_REQ_MPS),
    .I_RANGE_LPS (I_ARITH_REQ_RANGE_LPS),
    .O_RANGE     (w_raw_range),
    .O_LOW       (w_raw_low),
    .O_BITS_LEFT (w_raw_bits_left),
    .O_MODE      (w_raw_mode),
    .O_TERMINAL  (w_raw_terminal),
    .O_ERROR     (w_raw_error)
  );

  // Process 1: Store only the current state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine the next state.
  always_comb begin
    w_next_state = r_current_state;

    if (I_ABORT)
      w_next_state = ST_IDLE;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_init_accept)
            w_next_state = ST_READY;
        end
        ST_READY: begin
          if (w_req_accept)
            w_next_state = ST_RESPONSE;
        end
        ST_RESPONSE: begin
          if (I_ARITH_RSP_READY) begin
            if (r_rsp_error)
              w_next_state = ST_READY;
            else
              w_next_state = ST_WAIT_COMMIT;
          end
        end
        ST_WAIT_COMMIT: begin
          if (w_commit_accept) begin
            if (!w_commit_valid)
              w_next_state = ST_IDLE;
            else if (r_rsp_terminal)
              w_next_state = ST_TERMINATED;
            else
              w_next_state = ST_READY;
          end
        end
        ST_TERMINATED: begin
          if (w_init_accept)
            w_next_state = ST_READY;
        end
        default: w_next_state = ST_IDLE;
      endcase
    end
  end

  // Process 3: Decode the current state and qualify each handshake.
  always_comb begin
    O_INIT_READY      = 1'b0;
    O_INITIALIZED     = 1'b0;
    O_ARITH_REQ_READY = 1'b0;
    O_ARITH_RSP_VALID = 1'b0;
    O_COMMIT_READY    = 1'b0;
    O_TERMINATED      = 1'b0;
    O_BUSY            = 1'b0;

    if (I_RESETN && !I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE: O_INIT_READY = 1'b1;
        ST_READY: begin
          O_INITIALIZED     = 1'b1;
          O_INIT_READY      = 1'b1;
          O_ARITH_REQ_READY = !I_INIT_VALID;
        end
        ST_RESPONSE: begin
          O_INITIALIZED     = 1'b1;
          O_ARITH_RSP_VALID = 1'b1;
          O_BUSY            = 1'b1;
        end
        ST_WAIT_COMMIT: begin
          O_INITIALIZED  = 1'b1;
          O_COMMIT_READY = 1'b1;
          O_BUSY         = 1'b1;
        end
        ST_TERMINATED: begin
          O_INITIALIZED = 1'b1;
          O_TERMINATED  = 1'b1;
          O_INIT_READY  = 1'b1;
        end
        default: begin
          O_INIT_READY = 1'b0;
        end
      endcase
    end
  end

  // Store one raw result without modifying the committed arithmetic state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rsp_range     <= '0;
      r_rsp_low       <= '0;
      r_rsp_bits_left <= '0;
      r_rsp_mode      <= MODE_INVALID;
      r_rsp_terminal  <= 1'b0;
      r_rsp_error     <= 1'b0;
    end
    else if (w_req_accept) begin
      r_rsp_range     <= w_raw_range;
      r_rsp_low       <= w_raw_low;
      r_rsp_bits_left <= w_raw_bits_left;
      r_rsp_mode      <= w_raw_mode;
      r_rsp_terminal  <= w_raw_terminal;
      r_rsp_error     <= w_raw_error;
    end
  end

  assign O_ARITH_RSP_RANGE     = O_ARITH_RSP_VALID ? r_rsp_range : '0;
  assign O_ARITH_RSP_LOW       = O_ARITH_RSP_VALID ? r_rsp_low : '0;
  assign O_ARITH_RSP_BITS_LEFT = O_ARITH_RSP_VALID ? r_rsp_bits_left : '0;
  assign O_ARITH_RSP_MODE      = O_ARITH_RSP_VALID ? r_rsp_mode : MODE_INVALID;
  assign O_ARITH_RSP_TERMINAL  = O_ARITH_RSP_VALID && r_rsp_terminal;
  assign O_ARITH_RSP_ERROR     = O_ARITH_RSP_VALID && r_rsp_error;
endmodule: CABAC_BINARY_ARITHMETIC_ENCODER
