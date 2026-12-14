//-----------------------------------------------------------
// Description: This module reserves a TU descriptor before forwarding coefficient beats and waits for durable write completion.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TU_DESCRIPTOR_JOIN (
  input                          I_DECISION_VALID,
  output logic                   O_DECISION_READY,
  input                          I_SELECTED_BRANCH,
  input               [2:0]      I_SELECTED_MTS_IDX,
  input                          I_MTS_SYNTAX_PRESENT,
  input               [16-1:0]   I_SELECTED_TU_ID,
  input               [1:0]      I_SELECTED_COMPONENT,
  input               [1:0]      I_SELECTED_WIDTH_SIZE,
  input               [1:0]      I_SELECTED_HEIGHT_SIZE,
  input               [6:0]      I_SELECTED_QP_PRIME,
  input               [1:0]      I_SELECTED_ROW_MODE,
  input               [1:0]      I_SELECTED_COLUMN_MODE,
  input                          I_SELECTED_DC_ONLY,
  input                          I_SELECTED_ZERO_OUT_OK,
  input                          I_SELECTED_ANY_NONZERO,
  input               [4*16-1:0] I_STORE_DATA,
  input                          I_STORE_DATA_VALID,
  output logic                   O_STORE_DATA_READY,
  input                          I_STORE_DATA_LAST,
  input                          I_STORE_TU_START,
  input                          I_STORE_TU_LAST,
  input               [16-1:0]   I_STORE_TU_ID,
  input               [1:0]      I_STORE_TU_WIDTH_SIZE,
  input               [1:0]      I_STORE_TU_HEIGHT_SIZE,
  input               [1:0]      I_STORE_ROW_TRANSFORM_MODE,
  input               [1:0]      I_STORE_COLUMN_TRANSFORM_MODE,
  input               [6:0]      I_STORE_QP_PRIME,
  input                          I_STORE_IS_IRAP,
  input                          I_STORE_CLIPPED_ANY,
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_ABORT,
  input                          I_OWNER_VALID,
  input               [8:0]      I_OWNER_CTU,
  input               [7:0]      I_OWNER_CU,
  input               [15:0]     I_OWNER_BASE,
  input               [6:0]      I_OWNER_X,
  input               [6:0]      I_OWNER_Y,
  input               [5:0]      I_OWNER_WIDTH,
  input               [5:0]      I_OWNER_HEIGHT,
  input               [1:0]      I_COMPONENT_EXPECTED,
  input               [10:0]     I_SEQUENCE,
  input                          I_WRITE_DONE,
  output logic                   O_COMMIT,
  output logic                   O_IDLE,
  output logic                   O_ERROR,
  output logic                   O_DESC_VALID,
  input                          I_DESC_READY,
  output logic        [15:0]     O_DESC_CTU_ID,
  output logic        [15:0]     O_DESC_CU_ID,
  output logic        [15:0]     O_DESC_TU_ID,
  output logic        [11-1:0]   O_DESC_TU_SEQUENCE,
  output logic        [1:0]      O_DESC_COMPONENT,
  output logic        [6:0]      O_DESC_TU_X,
  output logic        [6:0]      O_DESC_TU_Y,
  output logic        [1:0]      O_DESC_WIDTH_SIZE,
  output logic        [1:0]      O_DESC_HEIGHT_SIZE,
  output logic        [1:0]      O_DESC_ROW_MODE,
  output logic        [1:0]      O_DESC_COLUMN_MODE,
  output logic        [2:0]      O_DESC_MTS_IDX,
  output logic                   O_DESC_MTS_SYNTAX_PRESENT,
  output logic        [6:0]      O_DESC_QP_PRIME,
  output logic                   O_DESC_ANY_NONZERO,
  output logic                   O_DESC_IS_IRAP,
  output logic                   O_DESC_CLIPPED_ANY,
  output logic                   O_DESC_DC_ONLY,
  output logic                   O_DESC_ZERO_OUT_OK,
  input                          I_DATA_READY,
  output logic                   O_DATA_VALID
);
  typedef enum logic [2:0] {ST_IDLE, ST_FIRST, ST_DESC, ST_STREAM, ST_DONE} state_t;
  state_t r_current_state;
  state_t w_next_state;
  logic r_error;
  // Both counters include the terminal value of 256 beats for a 32x32 TU.
  logic [8:0] r_beats;
  logic [8:0] r_expected;
  logic w_first_ok, w_stream_ok;
  assign O_ERROR = r_error;
  assign w_first_ok = I_STORE_TU_START && I_STORE_TU_ID==O_DESC_TU_ID &&
    I_STORE_TU_WIDTH_SIZE==O_DESC_WIDTH_SIZE && I_STORE_TU_HEIGHT_SIZE==O_DESC_HEIGHT_SIZE &&
    I_STORE_ROW_TRANSFORM_MODE==O_DESC_ROW_MODE && I_STORE_COLUMN_TRANSFORM_MODE==O_DESC_COLUMN_MODE && I_STORE_QP_PRIME==O_DESC_QP_PRIME;
  assign w_stream_ok = I_STORE_TU_ID==O_DESC_TU_ID && I_STORE_TU_WIDTH_SIZE==O_DESC_WIDTH_SIZE &&
    I_STORE_TU_HEIGHT_SIZE==O_DESC_HEIGHT_SIZE && I_STORE_ROW_TRANSFORM_MODE==O_DESC_ROW_MODE &&
    I_STORE_COLUMN_TRANSFORM_MODE==O_DESC_COLUMN_MODE && I_STORE_QP_PRIME==O_DESC_QP_PRIME &&
    I_STORE_IS_IRAP==O_DESC_IS_IRAP && I_STORE_CLIPPED_ANY==O_DESC_CLIPPED_ANY &&
    r_beats<r_expected && I_STORE_TU_START==(r_beats==0) && I_STORE_TU_LAST==(r_beats==r_expected-1'b1) &&
    I_STORE_DATA_LAST==((r_beats & ((9'd1<<O_DESC_HEIGHT_SIZE)-1'b1))==((9'd1<<O_DESC_HEIGHT_SIZE)-1'b1));
  // Process 1: Store the current state independently of the descriptor payload.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end
  // Process 2: Advance only on the original handshake or write completion.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else if (!r_error) begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_DECISION_VALID && O_DECISION_READY)
            w_next_state = ST_FIRST;
        end
        ST_FIRST: begin
          if (I_STORE_DATA_VALID) begin
            if (!w_first_ok) begin end
            else
              w_next_state = ST_DESC;
          end
        end
        ST_DESC: begin
          if (I_DESC_READY && O_DESC_VALID)
            w_next_state = ST_STREAM;
        end
        ST_STREAM: begin
          if (I_STORE_DATA_VALID) begin
            if (!w_stream_ok) begin end
            else if (O_STORE_DATA_READY && I_STORE_TU_LAST)
              w_next_state = ST_DONE;
          end
        end
        ST_DONE: begin
          if (O_COMMIT)
            w_next_state = ST_IDLE;
        end
        default: w_next_state = ST_IDLE;
      endcase
    end
  end
  // Process 3: Decode control outputs from the current state.
  always_comb begin
    O_IDLE             = 1'b0;
    O_DECISION_READY   = 1'b0;
    O_DESC_VALID       = 1'b0;
    O_DATA_VALID       = 1'b0;
    O_STORE_DATA_READY = 1'b0;
    O_COMMIT           = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: begin
        O_IDLE           = 1'b1;
        O_DECISION_READY = I_OWNER_VALID && !r_error && !I_ABORT;
      end
      ST_FIRST: begin end
      ST_DESC: O_DESC_VALID = !r_error && !I_ABORT;
      ST_STREAM: begin
        O_DATA_VALID       = I_STORE_DATA_VALID && w_stream_ok && !r_error && !I_ABORT;
        O_STORE_DATA_READY = I_DATA_READY && w_stream_ok && !r_error && !I_ABORT;
      end
      ST_DONE: O_COMMIT = I_WRITE_DONE && !r_error && !I_ABORT;
      default: begin end
    endcase
  end

  // Descriptor registers are retained until the next accepted decision.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_error                   <= '0;
      r_beats                   <= '0;
      r_expected                <= '0;
      O_DESC_CTU_ID             <= '0;
      O_DESC_CU_ID              <= '0;
      O_DESC_TU_ID              <= '0;
      O_DESC_TU_SEQUENCE        <= '0;
      O_DESC_COMPONENT          <= '0;
      O_DESC_TU_X               <= '0;
      O_DESC_TU_Y               <= '0;
      O_DESC_WIDTH_SIZE         <= '0;
      O_DESC_HEIGHT_SIZE        <= '0;
      O_DESC_ROW_MODE           <= '0;
      O_DESC_COLUMN_MODE        <= '0;
      O_DESC_MTS_IDX            <= '0;
      O_DESC_MTS_SYNTAX_PRESENT <= '0;
      O_DESC_QP_PRIME           <= '0;
      O_DESC_ANY_NONZERO        <= '0;
      O_DESC_IS_IRAP            <= '0;
      O_DESC_CLIPPED_ANY        <= '0;
      O_DESC_DC_ONLY            <= '0;
      O_DESC_ZERO_OUT_OK        <= '0;
    end
    else if (I_ABORT)
      r_error <= 1'b1;
    else if (!r_error) begin
      if (I_WRITE_DONE && r_current_state!=ST_DONE) r_error <= 1'b1;
      unique casez (r_current_state)
        ST_IDLE: if (I_DECISION_VALID && O_DECISION_READY) begin
          if (I_SELECTED_COMPONENT!=I_COMPONENT_EXPECTED || I_SELECTED_COMPONENT>2 ||
              {1'b0,I_OWNER_BASE}+{15'd0,I_SELECTED_COMPONENT}>17'd65535 ||
              I_SELECTED_TU_ID!=I_OWNER_BASE+{14'd0,I_SELECTED_COMPONENT} ||
              (6'd4<<I_SELECTED_WIDTH_SIZE)!=(I_SELECTED_COMPONENT==0?I_OWNER_WIDTH:I_OWNER_WIDTH>>1) ||
              (6'd4<<I_SELECTED_HEIGHT_SIZE)!=(I_SELECTED_COMPONENT==0?I_OWNER_HEIGHT:I_OWNER_HEIGHT>>1)) r_error <= 1'b1;
          O_DESC_CTU_ID             <= {7'd0,I_OWNER_CTU};
          O_DESC_CU_ID              <= {8'd0,I_OWNER_CU};
          O_DESC_TU_ID              <= I_SELECTED_TU_ID;
          O_DESC_TU_SEQUENCE        <= I_SEQUENCE;
          O_DESC_COMPONENT          <= I_SELECTED_COMPONENT;
          O_DESC_TU_X               <= I_SELECTED_COMPONENT==0?I_OWNER_X:I_OWNER_X>>1;
          O_DESC_TU_Y               <= I_SELECTED_COMPONENT==0?I_OWNER_Y:I_OWNER_Y>>1;
          O_DESC_WIDTH_SIZE         <= I_SELECTED_WIDTH_SIZE;
          O_DESC_HEIGHT_SIZE        <= I_SELECTED_HEIGHT_SIZE;
          O_DESC_ROW_MODE           <= I_SELECTED_ROW_MODE;
          O_DESC_COLUMN_MODE        <= I_SELECTED_COLUMN_MODE;
          O_DESC_MTS_IDX            <= I_SELECTED_MTS_IDX;
          O_DESC_MTS_SYNTAX_PRESENT <= I_MTS_SYNTAX_PRESENT;
          O_DESC_QP_PRIME           <= I_SELECTED_QP_PRIME;
          O_DESC_ANY_NONZERO        <= I_SELECTED_ANY_NONZERO;
          O_DESC_DC_ONLY            <= I_SELECTED_DC_ONLY;
          O_DESC_ZERO_OUT_OK        <= I_SELECTED_ZERO_OUT_OK;
          r_expected                <= 9'd4<<({1'b0,I_SELECTED_WIDTH_SIZE}+{1'b0,I_SELECTED_HEIGHT_SIZE});
          r_beats                   <= '0;
        end
        ST_FIRST: if (I_STORE_DATA_VALID) begin
          if (!w_first_ok) r_error <= 1'b1;
          else begin
            O_DESC_IS_IRAP     <= I_STORE_IS_IRAP;
            O_DESC_CLIPPED_ANY <= I_STORE_CLIPPED_ANY;
          end
        end
        ST_DESC: begin end
        ST_STREAM: if (I_STORE_DATA_VALID) begin
          if (!w_stream_ok) r_error <= 1'b1;
          else if (O_STORE_DATA_READY) begin
            r_beats <= r_beats+1'b1;
          end
        end
        ST_DONE: begin end
        default: r_error <= 1'b1;
      endcase
    end
  end
endmodule: TU_DESCRIPTOR_JOIN
