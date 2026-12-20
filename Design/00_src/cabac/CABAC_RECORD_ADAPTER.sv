//-----------------------------------------------------------
// Description: One outstanding semantic record; acknowledge completion only
// after the corresponding CABAC_TOP command(s) retire. No coefficient RAM.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RECORD_ADAPTER #(
  parameter logic [6:0] PARA_QP_Y_PRIME  = 7'd34,
  parameter logic [6:0] PARA_QP_CB_PRIME = 7'd35,
  parameter logic [6:0] PARA_QP_CR_PRIME = 7'd36
)(
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_ABORT,
  input                       I_SLICE_START,
  input                       I_SLICE_IS_I,
  input        signed [7:0]   I_SLICE_QP,
  input                       I_PROFILE_VERIFIED,
  input                       I_RECORD_VALID,
  output logic                O_RECORD_READY,
  input                       I_RECORD_IS_EVENT,
  input               [1:0]   I_RECORD_CLASS,
  input               [255:0] I_RECORD_DATA,
  input               [15:0]  I_RECORD_CTU_ID,
  input               [7:0]   I_RECORD_CU_ID,
  input               [127:0] I_RECORD_TRANSFORM,
  output logic                O_RECORD_DONE,
  output logic                O_CMD_VALID,
  input                       I_CMD_READY,
  output logic        [2:0]   O_CMD,
  output logic        [255:0] O_CMD_DATA,
  output logic        [15:0]  O_CTU_ID,
  output logic        [7:0]   O_CU_ID,
  input                       I_CMD_DONE,
  input                       I_CABAC_ERROR,
  output logic                O_BUSY,
  output logic                O_ERROR,
  output logic        [3:0]   O_ERROR_CODE,
  output logic                O_ABORT_REQUEST
);

  typedef enum logic [2:0] {ST_IDLE,ST_ISSUE,ST_WAIT,ST_ACK,ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic         r_slice, r_is_i, r_ctu_active, r_leaf, r_cu_active, r_intra_valid;
  logic [15:0]  r_ctu;
  logic [8:0]   r_next_cu;
  logic [18:0]  r_leaf_geometry;
  logic [44:0]  r_intra_data;
  logic [2:0]   r_cmd;
  logic [255:0] r_cmd_data;
  logic [15:0]  r_cmd_ctu;
  logic [7:0]   r_cmd_cu;
  logic         r_node_leaf, r_node_second;
  logic [3:0]   r_error;
  logic [2:0]   w_cmd;
  logic [255:0] w_cmd_data;
  logic         w_intra_record, w_node_leaf, w_fire, w_retire, w_legal, w_start_ok;
  logic [44:0]  w_intra_data;
  logic [3:0]   w_parse_error, w_fault;
  logic         w_issue_ack_ok;
  assign w_start_ok = !r_slice && r_current_state == ST_IDLE && I_PROFILE_VERIFIED &&
                      PARA_QP_Y_PRIME >= 12 && PARA_QP_Y_PRIME <= 75 &&
                      PARA_QP_CB_PRIME <= 75 && PARA_QP_CR_PRIME <= 75 &&
                      I_SLICE_QP == $signed({1'b0,PARA_QP_Y_PRIME}) - 8'sd12;
  CABAC_RECORD_PARSER #(
    .PARA_QP_Y_PRIME  (PARA_QP_Y_PRIME),
    .PARA_QP_CB_PRIME (PARA_QP_CB_PRIME),
    .PARA_QP_CR_PRIME (PARA_QP_CR_PRIME)
  ) U_PARSER (
    .I_RECORD_IS_EVENT  (I_RECORD_IS_EVENT),
    .I_RECORD_CLASS     (I_RECORD_CLASS),
    .I_RECORD_DATA      (I_RECORD_DATA),
    .I_RECORD_CTU_ID    (I_RECORD_CTU_ID),
    .I_RECORD_CU_ID     (I_RECORD_CU_ID),
    .I_RECORD_TRANSFORM (I_RECORD_TRANSFORM),
    .I_SLICE_IS_I       (r_is_i),
    .I_INTRA_VALID      (r_intra_valid),
    .I_INTRA_DATA       (r_intra_data),
    .O_CMD              (w_cmd),
    .O_CMD_DATA         (w_cmd_data),
    .O_INTRA_RECORD     (w_intra_record),
    .O_INTRA_DATA       (w_intra_data),
    .O_NODE_LEAF        (w_node_leaf),
    .O_ERROR_CODE       (w_parse_error)
  );
  assign O_RECORD_READY = I_RESETN && !I_ABORT && !I_CABAC_ERROR && !I_SLICE_START &&
                          r_slice && r_current_state == ST_IDLE;
  assign w_fire         = I_RECORD_VALID && O_RECORD_READY;
  assign w_retire       = r_current_state == ST_WAIT && I_CMD_DONE && !I_ABORT && w_fault == 0;
  always_comb begin
    w_legal = 1'b0;
    if (w_intra_record)
      w_legal = r_ctu_active && r_leaf && !r_cu_active && !r_intra_valid &&
                I_RECORD_CTU_ID == r_ctu && {1'b0,I_RECORD_CU_ID} == r_next_cu;
    else begin
      unique casez (w_cmd)
        3'd0: w_legal = !r_ctu_active && r_ctu < 135 && I_RECORD_CTU_ID == r_ctu && I_RECORD_CU_ID == 0;
        3'd6: w_legal = r_ctu_active && !r_leaf && !r_cu_active && I_RECORD_CTU_ID == r_ctu &&
                        (!w_node_leaf || ({1'b0,I_RECORD_CU_ID} == r_next_cu && r_next_cu < 256));
        3'd2: w_legal = r_ctu_active && r_leaf && !r_cu_active && I_RECORD_CTU_ID == r_ctu &&
                        {1'b0,I_RECORD_CU_ID} == r_next_cu && w_cmd_data[31:13] == r_leaf_geometry;
        3'd3: w_legal = r_ctu_active && r_cu_active && I_RECORD_CTU_ID == r_ctu &&
                        {1'b0,I_RECORD_CU_ID} == r_next_cu;
        3'd4: w_legal = r_ctu_active && !r_leaf && !r_cu_active && !r_intra_valid &&
                        r_next_cu != 0 && I_RECORD_CTU_ID == r_ctu && I_RECORD_CU_ID == 0;
        3'd5: w_legal = !r_ctu_active && r_ctu == 135 && I_RECORD_CTU_ID == 135 && I_RECORD_CU_ID == 0;
        default: begin end
      endcase
    end
  end
  always_comb begin
    w_fault = 4'd0;
    if (I_CABAC_ERROR) w_fault = 4'd8;
    else if (I_SLICE_START && !w_start_ok) w_fault = 4'd7;
    else if (I_CMD_DONE && r_current_state != ST_WAIT) w_fault = 4'd9;
    else if (w_fire && w_parse_error != 0) w_fault = w_parse_error;
    else if (w_fire && !w_legal) w_fault = 4'd6;
  end
  // Process 1: state register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  // Process 2: state transition; faults suppress every retirement.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT) w_next_state = ST_IDLE;
    else if (w_fault != 0) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_fire) w_next_state = w_intra_record ? ST_ACK : ST_ISSUE;
        ST_ISSUE: if (I_CMD_READY) w_next_state = ST_WAIT;
        ST_WAIT: if (I_CMD_DONE) w_next_state = (r_cmd == 6) ? ST_ISSUE : ST_ACK;
        ST_ACK: w_next_state = ST_IDLE;
        ST_ERROR: begin end
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  // ISSUE and ACK cannot receive a new record. Their fault guard contains
  // exactly the faults possible in those states; parse/fire faults belong
  // to IDLE and must not feed back into the upstream record VALID.
  assign w_issue_ack_ok = I_RESETN && !I_ABORT && !I_CABAC_ERROR &&
                          !I_SLICE_START && !I_CMD_DONE;
  // Process 3: handshake and held payload.
  always_comb begin
    O_CMD_VALID     = w_issue_ack_ok && r_current_state == ST_ISSUE;
    O_CMD           = r_cmd;
    O_CMD_DATA      = r_cmd_data;
    O_CTU_ID        = r_cmd_ctu;
    O_CU_ID         = r_cmd_cu;
    O_RECORD_DONE   = w_issue_ack_ok && r_current_state == ST_ACK;
    O_BUSY          = r_slice || r_current_state != ST_IDLE;
    O_ERROR         = r_current_state == ST_ERROR;
    O_ERROR_CODE    = r_error;
    O_ABORT_REQUEST = O_ERROR;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice         <= 0;
      r_is_i          <= 0;
      r_ctu_active    <= 0;
      r_leaf          <= 0;
      r_cu_active     <= 0;
      r_intra_valid   <= 0;
      r_ctu           <= 0;
      r_next_cu       <= 0;
      r_leaf_geometry <= 0;
      r_intra_data    <= 0;
      r_cmd           <= 0;
      r_cmd_data      <= 0;
      r_cmd_ctu       <= 0;
      r_cmd_cu        <= 0;
      r_node_leaf     <= 0;
      r_node_second   <= 0;
      r_error         <= 0;
    end
    else if (I_ABORT) begin
      r_slice       <= 0;
      r_ctu_active  <= 0;
      r_leaf        <= 0;
      r_cu_active   <= 0;
      r_intra_valid <= 0;
      r_ctu         <= 0;
      r_next_cu     <= 0;
      r_node_second <= 0;
      r_error       <= 0;
    end
    else if (w_fault != 0) begin
      if (r_current_state != ST_ERROR) r_error <= w_fault;
    end
    else if (I_SLICE_START && w_start_ok) begin
      r_slice       <= 1;
      r_is_i        <= I_SLICE_IS_I;
      r_ctu         <= 0;
      r_next_cu     <= 0;
      r_ctu_active  <= 0;
      r_leaf        <= 0;
      r_cu_active   <= 0;
      r_intra_valid <= 0;
    end
    else if (w_fire) begin
      if (w_intra_record) begin
        r_intra_data  <= w_intra_data;
        r_intra_valid <= 1;
      end
      else begin
        r_cmd         <= w_cmd;
        r_cmd_data    <= w_cmd_data;
        r_cmd_ctu     <= I_RECORD_CTU_ID;
        r_cmd_cu      <= I_RECORD_CU_ID;
        r_node_leaf   <= w_node_leaf;
        r_node_second <= 0;
        if (w_cmd == 6) r_leaf_geometry <= w_cmd_data[31:13];
      end
    end
    else if (w_retire) begin
      unique casez (r_cmd)
        3'd0: begin r_ctu_active <= 1; r_next_cu <= 0; end
        3'd6: begin r_cmd <= 3'd1; r_cmd_data <= '0; r_node_second <= 1; end
        3'd1: begin r_leaf <= r_node_leaf && r_node_second; r_node_second <= 0; end
        3'd2: begin r_leaf <= 0; r_cu_active <= 1; r_intra_valid <= 0; end
        3'd3: begin r_cu_active <= 0; r_next_cu <= r_next_cu + 9'd1; end
        3'd4: begin r_ctu_active <= 0; r_ctu <= r_ctu + 16'd1; end
        3'd5: r_slice <= 0;
        default: begin end
      endcase
    end
  end
endmodule: CABAC_RECORD_ADAPTER
