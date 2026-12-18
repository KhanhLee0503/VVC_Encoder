// Serializes one header transaction. Metadata remains stable until completion.
// KIND: 0 SPS, 1 PPS, 2 IDR embedded PH/SH, 3 TRAIL P embedded PH/SH.
`timescale 1ns/1ps

module HLS_MAIN_CONTROLLER #(
  parameter int PARA_PIC_WIDTH  = 1920,
  parameter int PARA_PIC_HEIGHT = 1080,
  parameter int PARA_MTS_MODE   = 0
)(
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_START_VALID,
  output logic        O_START_READY,
  input        [1:0]  I_HEADER_KIND,
  input        [15:0] I_PICTURE_ID,
  input        [7:0]  I_POC_LSB,
  output logic [1:0]  O_ACTIVE_KIND,
  output logic [15:0] O_ACTIVE_PICTURE_ID,
  output logic [7:0]  O_ACTIVE_POC_LSB,
  output logic [7:0]  O_INDEX,
  output logic        O_DESC_ENABLE,
  input               I_DESC_VALID,
  input               I_DESC_READY,
  input        [2:0]  I_DESC_OP,
  input               I_DATAPATH_ERROR,
  input               I_RBSP_VALID,
  input               I_RBSP_READY,
  input               I_RBSP_LAST,
  output logic        O_HEADER_DONE_VALID,
  input               I_HEADER_DONE_READY,
  output logic        O_BUSY,
  output logic        O_ERROR
);

  typedef enum logic [2:0] {
    ST_IDLE, ST_DESC, ST_DRAIN, ST_DONE, ST_ERROR
  } state_t;
  state_t r_current_state, w_next_state;
  logic w_bad_config, w_bad_request;
  assign w_bad_config  = (PARA_MTS_MODE < 0) || (PARA_MTS_MODE > 2) ||
    !(((PARA_PIC_WIDTH == 1920) && (PARA_PIC_HEIGHT == 1080)) ||
      ((PARA_PIC_WIDTH == 128) && (PARA_PIC_HEIGHT == 128)) ||
      ((PARA_PIC_WIDTH == 256) &&
       ((PARA_PIC_HEIGHT == 256) || (PARA_PIC_HEIGHT == 184))));
  assign w_bad_request = w_bad_config ||
    ((I_HEADER_KIND == 2) && (I_POC_LSB != 0));
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT || I_DATAPATH_ERROR)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (I_START_VALID)
          w_next_state = w_bad_request ? ST_ERROR : ST_DESC;
        ST_DESC: if (!I_DESC_VALID)
          w_next_state = ST_ERROR;
        else if (I_DESC_READY && I_DESC_OP == 3)
          w_next_state = ST_DRAIN;
        ST_DRAIN: if (I_RBSP_VALID && I_RBSP_READY && I_RBSP_LAST)
          w_next_state = ST_DONE;
        ST_DONE: if (I_HEADER_DONE_READY)
          w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      O_ACTIVE_KIND       <= '0;
      O_ACTIVE_PICTURE_ID <= '0;
      O_ACTIVE_POC_LSB    <= '0;
      O_INDEX             <= '0;
    end else if (I_START_VALID && O_START_READY) begin
      O_ACTIVE_KIND       <= I_HEADER_KIND;
      O_ACTIVE_PICTURE_ID <= I_PICTURE_ID;
      O_ACTIVE_POC_LSB    <= I_POC_LSB;
      O_INDEX             <= '0;
    end else if (O_DESC_ENABLE && I_DESC_VALID && I_DESC_READY)
      O_INDEX <= O_INDEX + 8'd1;
  end
  always_comb begin
    O_START_READY       = I_RESETN && !I_ABORT && (r_current_state == ST_IDLE);
    O_DESC_ENABLE       = I_RESETN && !I_ABORT && (r_current_state == ST_DESC);
    O_HEADER_DONE_VALID = I_RESETN && !I_ABORT && (r_current_state == ST_DONE);
    O_BUSY              = (r_current_state != ST_IDLE) && (r_current_state != ST_ERROR);
    O_ERROR             = (r_current_state == ST_ERROR);
  end
endmodule
