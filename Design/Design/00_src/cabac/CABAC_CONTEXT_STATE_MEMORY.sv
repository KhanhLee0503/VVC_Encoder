//-----------------------------------------------------------
// Description: This module initializes and manages the
// committed context states with one outstanding transaction.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_STATE_MEMORY
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
#(
  parameter PARA_ALLOW_TEST_DATA = 1'b0
)
(
  input                                           I_CLK,
  input                                           I_RESETN,
  input                                           I_ABORT,
  input                                           I_INIT_START_VALID,
  output logic                                    O_INIT_START_READY,
  input                                           I_SLICE_IS_I,
  input                                           I_CABAC_INIT_SEL,
  input        signed [PARA_SLICE_QP_WD-1:0]      I_SLICE_QP,
  output logic                                    O_INIT_DONE,
  input                                           I_CTX_REQ_VALID,
  output logic                                    O_CTX_REQ_READY,
  input                                           I_CTX_REQ_WRITE,
  input               [PARA_CTX_IDX_WD-1:0]       I_CTX_REQ_IDX,
  input               [PARA_CONTEXT_STATE_WD-1:0] I_CTX_REQ_STATE,
  output logic                                    O_CTX_RSP_VALID,
  input                                           I_CTX_RSP_READY,
  output logic                                    O_CTX_RSP_WRITE,
  output logic        [PARA_CTX_IDX_WD-1:0]       O_CTX_RSP_IDX,
  output logic        [PARA_CONTEXT_STATE_WD-1:0] O_CTX_RSP_STATE,
  output logic                                    O_CTX_RSP_ERROR,
  output logic                                    O_BUSY,
  output logic                                    O_ERROR,
  output logic        [1:0]                       O_ERROR_CODE
);

  localparam logic [PARA_CTX_IDX_WD-1:0] PARA_LAST_CTX_IDX = PARA_CTX_IDX_WD'(PARA_CONTEXT_COUNT - 1);
  localparam logic [1:0]                 PARA_ERROR_NONE   = 2'd0;
  localparam logic [1:0]                 PARA_ERROR_CONFIG = 2'd1;
  localparam logic [1:0]                 PARA_ERROR_DATA   = 2'd2;

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_INIT,
    ST_READY,
    ST_RESPONSE,
    ST_ERROR
  } state_t;

  state_t                           r_current_state;
  state_t                           w_next_state;
  logic                                    r_slice_is_i;
  logic                                    r_cabac_init_sel;
  logic signed [PARA_SLICE_QP_WD-1:0]      r_slice_qp;
  logic        [PARA_CTX_IDX_WD-1:0]       r_init_idx;
  logic        [1:0]                       r_error_code;
  logic                                    r_rsp_write;
  logic                                    r_rsp_error;
  logic        [PARA_CTX_IDX_WD-1:0]       r_rsp_idx;
  logic                                    w_init_accept;
  logic                                    w_req_accept;
  logic                                    w_config_valid;
  logic                                    w_idx_valid;
  logic                                    w_init_valid;
  logic                                    w_init_write;
  logic        [PARA_CONTEXT_STATE_WD-1:0] w_init_state;
  logic                                    w_ram_enable;
  logic                                    w_ram_write;
  logic        [PARA_CTX_IDX_WD-1:0]       w_ram_idx;
  logic        [PARA_CONTEXT_STATE_WD-1:0] w_ram_write_state;
  logic        [PARA_CONTEXT_STATE_WD-1:0] w_ram_read_state;

  assign w_init_accept  = I_INIT_START_VALID && O_INIT_START_READY;
  assign w_req_accept   = I_CTX_REQ_VALID && O_CTX_REQ_READY;
  assign w_config_valid = !(I_SLICE_IS_I && I_CABAC_INIT_SEL)
                        && (I_SLICE_QP >= -8'sd12) && (I_SLICE_QP <= 8'sd63);
  assign w_idx_valid    = I_CTX_REQ_IDX <= PARA_LAST_CTX_IDX;
  assign w_init_write   = (r_current_state == ST_INIT) && w_init_valid && I_RESETN && !I_ABORT;

  CABAC_CONTEXT_INITIALIZER #(
    .PARA_ALLOW_TEST_DATA (PARA_ALLOW_TEST_DATA)
  ) u_context_initializer (
    .I_SLICE_IS_I     (r_slice_is_i),
    .I_CABAC_INIT_SEL (r_cabac_init_sel),
    .I_SLICE_QP       (r_slice_qp),
    .I_CTX_IDX        (r_init_idx),
    .O_CONTEXT_STATE  (w_init_state),
    .O_VALID          (w_init_valid)
  );

  CABAC_CONTEXT_STATE_RAM u_context_state_ram (
    .I_CLK         (I_CLK),
    .I_ENABLE      (w_ram_enable),
    .I_WRITE       (w_ram_write),
    .I_CTX_IDX     (w_ram_idx),
    .I_WRITE_STATE (w_ram_write_state),
    .O_READ_STATE  (w_ram_read_state)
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
        ST_IDLE, ST_READY, ST_ERROR: begin
          if (w_init_accept) begin
            if (w_config_valid)
              w_next_state = ST_INIT;
            else
              w_next_state = ST_ERROR;
          end
          else if (w_req_accept)
            w_next_state = ST_RESPONSE;
        end
        ST_INIT: begin
          if (!w_init_valid)
            w_next_state = ST_ERROR;
          else if (r_init_idx == PARA_LAST_CTX_IDX)
            w_next_state = ST_READY;
        end
        ST_RESPONSE: begin
          if (I_CTX_RSP_READY)
            w_next_state = ST_READY;
        end
        default: w_next_state = ST_IDLE;
      endcase
    end
  end

  // Process 3: Decode the current state and qualify the interfaces.
  always_comb begin
    O_INIT_START_READY = 1'b0;
    O_INIT_DONE        = 1'b0;
    O_CTX_REQ_READY    = 1'b0;
    O_CTX_RSP_VALID    = 1'b0;
    O_BUSY             = 1'b0;
    O_ERROR            = 1'b0;
    O_ERROR_CODE       = PARA_ERROR_NONE;

    if (I_RESETN && !I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE: O_INIT_START_READY = 1'b1;
        ST_INIT: O_BUSY = 1'b1;
        ST_READY: begin
          O_INIT_START_READY = 1'b1;
          O_INIT_DONE        = 1'b1;
          O_CTX_REQ_READY    = !I_INIT_START_VALID;
        end
        ST_RESPONSE: begin
          O_INIT_DONE     = 1'b1;
          O_CTX_RSP_VALID = 1'b1;
          O_BUSY          = 1'b1;
        end
        ST_ERROR: begin
          O_INIT_START_READY = 1'b1;
          O_ERROR            = 1'b1;
          O_ERROR_CODE       = r_error_code;
        end
        default: begin
          O_INIT_START_READY = 1'b0;
        end
      endcase
    end
  end

  // Capture slice configuration only when initialization is accepted.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice_is_i     <= 1'b0;
      r_cabac_init_sel <= 1'b0;
      r_slice_qp       <= '0;
      r_init_idx       <= '0;
      r_error_code     <= PARA_ERROR_NONE;
    end
    else if (I_ABORT) begin
      r_init_idx   <= '0;
      r_error_code <= PARA_ERROR_NONE;
    end
    else if (w_init_accept) begin
      r_slice_is_i     <= I_SLICE_IS_I;
      r_cabac_init_sel <= I_CABAC_INIT_SEL;
      r_slice_qp       <= I_SLICE_QP;
      r_init_idx       <= '0;
      r_error_code     <= w_config_valid ? PARA_ERROR_NONE : PARA_ERROR_CONFIG;
    end
    else if (r_current_state == ST_INIT) begin
      if (!w_init_valid)
        r_error_code <= PARA_ERROR_DATA;
      else if (r_init_idx != PARA_LAST_CTX_IDX)
        r_init_idx <= r_init_idx + 1'b1;
    end
  end

  // Hold response metadata until the response is consumed or canceled.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rsp_write <= 1'b0;
      r_rsp_idx   <= '0;
      r_rsp_error <= 1'b0;
    end
    else if (I_ABORT) begin
      r_rsp_write <= 1'b0;
      r_rsp_idx   <= '0;
      r_rsp_error <= 1'b0;
    end
    else if (w_req_accept) begin
      r_rsp_write <= I_CTX_REQ_WRITE;
      r_rsp_idx   <= I_CTX_REQ_IDX;
      r_rsp_error <= !w_idx_valid;
    end
  end

  // Initialization and coding accesses share the same physical port.
  always_comb begin
    w_ram_enable      = 1'b0;
    w_ram_write       = 1'b0;
    w_ram_idx         = '0;
    w_ram_write_state = '0;

    if (w_init_write) begin
      w_ram_enable      = 1'b1;
      w_ram_write       = 1'b1;
      w_ram_idx         = r_init_idx;
      w_ram_write_state = w_init_state;
    end
    else if (w_req_accept && w_idx_valid) begin
      w_ram_enable      = 1'b1;
      w_ram_write       = I_CTX_REQ_WRITE;
      w_ram_idx         = I_CTX_REQ_IDX;
      w_ram_write_state = I_CTX_REQ_STATE;
    end
  end

  assign O_CTX_RSP_WRITE = O_CTX_RSP_VALID ? r_rsp_write : 1'b0;
  assign O_CTX_RSP_IDX   = O_CTX_RSP_VALID ? r_rsp_idx : '0;
  assign O_CTX_RSP_ERROR = O_CTX_RSP_VALID && r_rsp_error;
  assign O_CTX_RSP_STATE = (O_CTX_RSP_VALID && !r_rsp_write && !r_rsp_error) ? w_ram_read_state : '0;
endmodule: CABAC_CONTEXT_STATE_MEMORY
