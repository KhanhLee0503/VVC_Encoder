//-----------------------------------------------------------
// Description: This module resolves buffered bytes and emits
// an aligned CABAC slice substream with one pending command.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_BYTE_OUTPUT_ENGINE #(
  parameter PARA_COUNTER_WD = 32
)
(
  input                              I_CLK,
  input                              I_RESETN,
  input                              I_ABORT,
  input                              I_INIT_VALID,
  output logic                       O_INIT_READY,
  input                              I_BYTE_REQ_VALID,
  output logic                       O_BYTE_REQ_READY,
  input        [1:0]                 I_BYTE_REQ_CMD,
  input        [31:0]                I_BYTE_REQ_LOW,
  input        [4:0]                 I_BYTE_REQ_BITS_LEFT,
  output logic                       O_BYTE_RSP_VALID,
  input                              I_BYTE_RSP_READY,
  output logic [31:0]                O_BYTE_RSP_LOW,
  output logic [4:0]                 O_BYTE_RSP_BITS_LEFT,
  output logic                       O_BYTE_RSP_ERROR,
  output logic                       O_BYTE_VALID,
  input                              I_BYTE_READY,
  output logic [7:0]                 O_BYTE_DATA,
  output logic                       O_BYTE_LAST,
  output logic                       O_BUSY,
  output logic                       O_FINISHED,
  output logic [7:0]                 O_BUFFERED_BYTE,
  output logic [PARA_COUNTER_WD-1:0] O_PENDING_COUNT
);

  localparam logic [1:0]                 PARA_CMD_WRITEOUT = 2'd0;
  localparam logic [1:0]                 PARA_CMD_FINISH   = 2'd1;
  localparam logic [PARA_COUNTER_WD-1:0] PARA_COUNT_ONE    = PARA_COUNTER_WD'(1);

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_READY,
    ST_DRAIN,
    ST_TAIL,
    ST_RESPONSE,
    ST_FINISHED,
    ST_ERROR
  } state_t;

  state_t                      r_current_state;
  state_t                      w_next_state;
  logic [7:0]                 r_buffered_byte;
  logic [PARA_COUNTER_WD-1:0] r_pending_count;
  logic [7:0]                 r_emit_byte;
  logic [7:0]                 r_fill_byte;
  logic [15:0]                r_tail_word;
  logic                       r_two_bytes;
  logic                       r_finish;
  logic [31:0]                r_rsp_low;
  logic [4:0]                 r_rsp_bits_left;
  logic                       r_rsp_error;
  logic [8:0]                 w_lead_byte;
  logic [31:0]                w_write_low;
  logic [4:0]                 w_write_bits_left;
  logic                       w_write_error;
  logic                       w_finish_carry;
  logic [31:0]                w_finish_low;
  logic [15:0]                w_tail_word;
  logic                       w_two_bytes;
  logic                       w_finish_error;
  logic                       w_is_finish;
  logic                       w_carry;
  logic                       w_hold_ff;
  logic                       w_cmd_error;
  logic                       w_init_accept;
  logic                       w_req_accept;
  logic                       w_byte_accept;
  logic                       w_rsp_accept;

  CABAC_WRITEOUT_DATAPATH u_writeout_datapath (
    .I_LOW       (I_BYTE_REQ_LOW),
    .I_BITS_LEFT (I_BYTE_REQ_BITS_LEFT),
    .O_LEAD_BYTE (w_lead_byte),
    .O_LOW       (w_write_low),
    .O_BITS_LEFT (w_write_bits_left),
    .O_ERROR     (w_write_error)
  );

  CABAC_FINISH_DATAPATH u_finish_datapath (
    .I_LOW       (I_BYTE_REQ_LOW),
    .I_BITS_LEFT (I_BYTE_REQ_BITS_LEFT),
    .O_CARRY     (w_finish_carry),
    .O_LOW       (w_finish_low),
    .O_TAIL_WORD (w_tail_word),
    .O_TWO_BYTES (w_two_bytes),
    .O_ERROR     (w_finish_error)
  );

  assign w_is_finish   = (I_BYTE_REQ_CMD == PARA_CMD_FINISH);
  assign w_carry       = w_is_finish ? w_finish_carry : w_lead_byte[8];
  assign w_hold_ff     = !w_is_finish && (w_lead_byte == 9'h0FF);
  assign w_init_accept = I_INIT_VALID && O_INIT_READY;
  assign w_req_accept  = I_BYTE_REQ_VALID && O_BYTE_REQ_READY;
  assign w_byte_accept = O_BYTE_VALID && I_BYTE_READY;
  assign w_rsp_accept  = O_BYTE_RSP_VALID && I_BYTE_RSP_READY;

  // Carry into an absent anchor or an overflowing anchor is not a legal
  // substream transaction. Reject it rather than silently truncate a byte.
  always_comb begin
    w_cmd_error = 1'b0;

    unique casez (I_BYTE_REQ_CMD)
      PARA_CMD_WRITEOUT: begin
        w_cmd_error = w_write_error || (w_hold_ff && (&r_pending_count));
      end
      PARA_CMD_FINISH: w_cmd_error = w_finish_error;
      default: w_cmd_error = 1'b1;
    endcase

    if (w_carry && ((r_pending_count == '0) || (r_buffered_byte == 8'hFF)))
      w_cmd_error = 1'b1;
  end

  // Process 1: Store the controller state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine the next controller state.
  always_comb begin
    w_next_state = r_current_state;

    if (I_ABORT)
      w_next_state = ST_IDLE;
    else begin
      unique casez (r_current_state)
        ST_IDLE, ST_FINISHED, ST_ERROR: begin
          if (w_init_accept)
            w_next_state = ST_READY;
        end
        ST_READY: begin
          if (w_req_accept) begin
            if (w_cmd_error || w_hold_ff)
              w_next_state = ST_RESPONSE;
            else if (r_pending_count != '0)
              w_next_state = ST_DRAIN;
            else if (w_is_finish)
              w_next_state = ST_TAIL;
            else
              w_next_state = ST_RESPONSE;
          end
        end
        ST_DRAIN: begin
          if (w_byte_accept && (r_pending_count == PARA_COUNT_ONE))
            w_next_state = r_finish ? ST_TAIL : ST_RESPONSE;
        end
        ST_TAIL: begin
          if (w_byte_accept && !r_two_bytes)
            w_next_state = ST_RESPONSE;
        end
        ST_RESPONSE: begin
          if (w_rsp_accept) begin
            if (r_rsp_error)
              w_next_state = ST_ERROR;
            else if (r_finish)
              w_next_state = ST_FINISHED;
            else
              w_next_state = ST_READY;
          end
        end
        default: w_next_state = ST_IDLE;
      endcase
    end
  end

  // Process 3: Decode the handshake and byte output signals.
  always_comb begin
    O_INIT_READY         = 1'b0;
    O_BYTE_REQ_READY     = 1'b0;
    O_BYTE_RSP_VALID     = 1'b0;
    O_BYTE_RSP_LOW       = '0;
    O_BYTE_RSP_BITS_LEFT = '0;
    O_BYTE_RSP_ERROR     = 1'b0;
    O_BYTE_VALID         = 1'b0;
    O_BYTE_DATA          = '0;
    O_BYTE_LAST          = 1'b0;
    O_BUSY               = 1'b0;
    O_FINISHED           = 1'b0;

    if (I_RESETN && !I_ABORT) begin
      unique casez (r_current_state)
        ST_IDLE, ST_ERROR: O_INIT_READY = 1'b1;
        ST_READY: O_BYTE_REQ_READY = 1'b1;
        ST_DRAIN: begin
          O_BUSY       = 1'b1;
          O_BYTE_VALID = 1'b1;
          O_BYTE_DATA  = r_emit_byte;
        end
        ST_TAIL: begin
          O_BUSY       = 1'b1;
          O_BYTE_VALID = 1'b1;
          O_BYTE_DATA  = r_two_bytes ? r_tail_word[15:8] : r_tail_word[7:0];
          O_BYTE_LAST  = !r_two_bytes;
        end
        ST_RESPONSE: begin
          O_BUSY               = 1'b1;
          O_BYTE_RSP_VALID     = 1'b1;
          O_BYTE_RSP_LOW       = r_rsp_low;
          O_BYTE_RSP_BITS_LEFT = r_rsp_bits_left;
          O_BYTE_RSP_ERROR     = r_rsp_error;
        end
        ST_FINISHED: begin
          O_INIT_READY = 1'b1;
          O_FINISHED   = 1'b1;
        end
        default: begin
          O_INIT_READY = 1'b0;
        end
      endcase
    end
  end

  assign O_BUFFERED_BYTE = r_buffered_byte;
  assign O_PENDING_COUNT = r_pending_count;

  // Reuse the pending count as the number of bytes left to drain.
  // A non-final drain retains the newly accepted lead byte as the next anchor.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_buffered_byte <= 8'hFF;
      r_pending_count <= '0;
      r_emit_byte     <= '0;
      r_fill_byte     <= '0;
      r_tail_word     <= '0;
      r_two_bytes     <= 1'b0;
      r_finish        <= 1'b0;
      r_rsp_low       <= '0;
      r_rsp_bits_left <= '0;
      r_rsp_error     <= 1'b0;
    end
    else if (I_ABORT || w_init_accept) begin
      r_buffered_byte <= 8'hFF;
      r_pending_count <= '0;
      r_emit_byte     <= '0;
      r_fill_byte     <= '0;
      r_tail_word     <= '0;
      r_two_bytes     <= 1'b0;
      r_finish        <= 1'b0;
      r_rsp_low       <= '0;
      r_rsp_bits_left <= '0;
      r_rsp_error     <= 1'b0;
    end
    else if (w_req_accept) begin
      r_finish        <= w_is_finish;
      r_rsp_error     <= w_cmd_error;
      r_rsp_low       <= w_cmd_error ? '0 : (w_is_finish ? w_finish_low : w_write_low);
      r_rsp_bits_left <= w_cmd_error ? '0 : (w_is_finish ? I_BYTE_REQ_BITS_LEFT : w_write_bits_left);

      if (!w_cmd_error) begin
        if (w_hold_ff)
          r_pending_count <= r_pending_count + PARA_COUNT_ONE;
        else begin
          r_emit_byte <= r_buffered_byte + {7'd0, w_carry};
          r_fill_byte <= w_carry ? 8'h00 : 8'hFF;

          if (w_is_finish) begin
            r_tail_word <= w_tail_word;
            r_two_bytes <= w_two_bytes;
          end
          else begin
            r_buffered_byte <= w_lead_byte[7:0];
            if (r_pending_count == '0)
              r_pending_count <= PARA_COUNT_ONE;
          end
        end
      end
    end
    else if (w_byte_accept) begin
      if (r_current_state == ST_DRAIN) begin
        r_emit_byte <= r_fill_byte;
        if (r_pending_count == PARA_COUNT_ONE)
          r_pending_count <= r_finish ? '0 : PARA_COUNT_ONE;
        else
          r_pending_count <= r_pending_count - PARA_COUNT_ONE;
      end
      else if (r_current_state == ST_TAIL)
        r_two_bytes <= 1'b0;
    end
  end
endmodule: CABAC_BYTE_OUTPUT_ENGINE
