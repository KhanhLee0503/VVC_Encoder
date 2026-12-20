//-----------------------------------------------------------
// Description: Arbitrate shared IME and MC reference-sample requests.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15C2: shared IME / MC reference sample service.
// One outstanding request; lock grant on first stalled edge.
// No request/response payload registers. Global reset on fatal error.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_REFERENCE_FETCH_ARB (
  input                I_CLK,
  input                I_RESETN,
  input                I_IME_FETCH_VALID,
  output logic         O_IME_FETCH_READY,
  input        [1:0]   I_IME_FETCH_COMP_ID,
  input        [15:0]  I_IME_FETCH_REF_PIC_ID,
  input        [255:0] I_IME_FETCH_X,
  input        [15:0]  I_IME_FETCH_Y,
  input        [15:0]  I_IME_FETCH_MASK,
  output logic         O_IME_FETCH_RSP_VALID,
  input                I_IME_FETCH_RSP_READY,
  output logic [159:0] O_IME_FETCH_RSP_DATA,
  output logic         O_IME_FETCH_RSP_ERROR,
  input                I_MC_FETCH_VALID,
  output logic         O_MC_FETCH_READY,
  input        [1:0]   I_MC_FETCH_COMP_ID,
  input        [15:0]  I_MC_FETCH_REF_PIC_ID,
  input        [255:0] I_MC_FETCH_X,
  input        [15:0]  I_MC_FETCH_Y,
  input        [15:0]  I_MC_FETCH_MASK,
  output logic         O_MC_FETCH_RSP_VALID,
  input                I_MC_FETCH_RSP_READY,
  output logic [159:0] O_MC_FETCH_RSP_DATA,
  output logic         O_REF_REQ_VALID,
  input                I_REF_REQ_READY,
  output logic [1:0]   O_REF_COMP_ID,
  output logic [15:0]  O_REF_PIC_ID,
  output logic [255:0] O_REF_X,
  output logic [15:0]  O_REF_Y,
  output logic [15:0]  O_REF_MASK,
  input                I_REF_RSP_VALID,
  output logic         O_REF_RSP_READY,
  input        [159:0] I_REF_RSP_DATA,
  input                I_REF_RSP_ERROR,
  output logic         O_IDLE,
  output logic         O_PENDING,
  output logic [1:0]   O_OWNER,
  output logic         O_ERROR,
  output logic [1:0]   O_ERROR_CODE
);

  localparam logic [1:0] PARA_OWNER_NONE = 2'd0;
  localparam logic [1:0] PARA_OWNER_IME  = 2'd1;
  localparam logic [1:0] PARA_OWNER_MC   = 2'd2;
  typedef enum logic [1:0] {ST_IDLE, ST_REQUEST, ST_RESPONSE, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic       r_owner_mc, w_select_mc;
  logic [1:0] r_error_code, w_fault;
  logic       w_req_fire, w_rsp_fire;

  // A newly arriving higher-priority request cannot steal a stalled grant.
  assign w_select_mc  = (r_current_state == ST_IDLE) ?
    (!I_IME_FETCH_VALID && I_MC_FETCH_VALID) : r_owner_mc;
  assign w_req_fire   = O_REF_REQ_VALID && I_REF_REQ_READY;
  assign w_rsp_fire   = I_REF_RSP_VALID && O_REF_RSP_READY;
  assign O_IDLE       = I_RESETN && (r_current_state == ST_IDLE) &&
    !I_IME_FETCH_VALID && !I_MC_FETCH_VALID && !I_REF_RSP_VALID;
  assign O_PENDING    = I_RESETN && (r_current_state == ST_RESPONSE);
  assign O_OWNER      = (I_RESETN && ((r_current_state == ST_REQUEST) ||
    (r_current_state == ST_RESPONSE))) ?
    (r_owner_mc ? PARA_OWNER_MC : PARA_OWNER_IME) : PARA_OWNER_NONE;
  assign O_ERROR      = I_RESETN && (r_current_state == ST_ERROR);
  assign O_ERROR_CODE = r_error_code;

  always_comb begin
    O_IME_FETCH_READY     = 1'b0;
    O_MC_FETCH_READY      = 1'b0;
    O_REF_REQ_VALID       = 1'b0;
    O_REF_COMP_ID         = '0;
    O_REF_PIC_ID          = '0;
    O_REF_X               = '0;
    O_REF_Y               = '0;
    O_REF_MASK            = '0;
    O_REF_RSP_READY       = 1'b0;
    O_IME_FETCH_RSP_VALID = 1'b0;
    O_IME_FETCH_RSP_DATA  = '0;
    O_IME_FETCH_RSP_ERROR = 1'b0;
    O_MC_FETCH_RSP_VALID  = 1'b0;
    O_MC_FETCH_RSP_DATA   = '0;
    if (I_RESETN) begin
      unique casez (r_current_state)
        ST_IDLE, ST_REQUEST: begin
          if (w_select_mc && I_MC_FETCH_VALID) begin
            O_REF_REQ_VALID  = 1'b1;
            O_MC_FETCH_READY = I_REF_REQ_READY;
            O_REF_COMP_ID    = I_MC_FETCH_COMP_ID;
            O_REF_PIC_ID     = I_MC_FETCH_REF_PIC_ID;
            O_REF_X          = I_MC_FETCH_X;
            O_REF_Y          = I_MC_FETCH_Y;
            O_REF_MASK       = I_MC_FETCH_MASK;
          end else if (!w_select_mc && I_IME_FETCH_VALID) begin
            O_REF_REQ_VALID   = 1'b1;
            O_IME_FETCH_READY = I_REF_REQ_READY;
            O_REF_COMP_ID     = I_IME_FETCH_COMP_ID;
            O_REF_PIC_ID      = I_IME_FETCH_REF_PIC_ID;
            O_REF_X           = I_IME_FETCH_X;
            O_REF_Y           = I_IME_FETCH_Y;
            O_REF_MASK        = I_IME_FETCH_MASK;
          end
        end
        ST_RESPONSE: begin
          if (r_owner_mc) begin
            // MC has no error port and writes on response VALID.
            // Consume an erroneous response without delivering it to MC.
            if (I_REF_RSP_VALID && I_REF_RSP_ERROR) begin
              O_REF_RSP_READY = 1'b1;
            end else begin
              O_REF_RSP_READY      = I_MC_FETCH_RSP_READY;
              O_MC_FETCH_RSP_VALID = I_REF_RSP_VALID;
              if (I_REF_RSP_VALID) O_MC_FETCH_RSP_DATA = I_REF_RSP_DATA;
            end
          end else begin
            O_REF_RSP_READY       = I_IME_FETCH_RSP_READY;
            O_IME_FETCH_RSP_VALID = I_REF_RSP_VALID;
            if (I_REF_RSP_VALID) begin
              O_IME_FETCH_RSP_ERROR = I_REF_RSP_ERROR;
              if (!I_REF_RSP_ERROR) O_IME_FETCH_RSP_DATA = I_REF_RSP_DATA;
            end
          end
        end
        default: begin end
      endcase
    end
  end

  // A same-edge memory response is allowed to be presented with an accepted
  // request, but cannot be consumed until ST_RESPONSE. Backend must hold it.
  always_comb begin
    w_fault = 2'd0;
    if (I_REF_RSP_VALID && (r_current_state != ST_RESPONSE) && !w_req_fire)
      w_fault = 2'd1;
    else if (w_rsp_fire && I_REF_RSP_ERROR)
      w_fault = r_owner_mc ? 2'd3 : 2'd2;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (O_REF_REQ_VALID)
        w_next_state = w_req_fire ? ST_RESPONSE : ST_REQUEST;
      ST_REQUEST: if (w_req_fire) w_next_state = ST_RESPONSE;
      ST_RESPONSE: if (w_rsp_fire) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if ((r_current_state != ST_ERROR) && (w_fault != 2'd0))
      w_next_state = ST_ERROR;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_owner_mc   <= 1'b0;
      r_error_code <= 2'd0;
    end else if (r_current_state != ST_ERROR) begin
      if ((r_current_state == ST_IDLE) && O_REF_REQ_VALID)
        r_owner_mc <= w_select_mc;
      if (w_fault != 2'd0) r_error_code <= w_fault;
    end
  end
endmodule: INTER_REFERENCE_FETCH_ARB
