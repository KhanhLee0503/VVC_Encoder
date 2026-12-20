//------------------------------------------------------------------------------
// Description: Implements MC_PRED_READ_CONTROLLER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_PRED_READ_CONTROLLER (
  input               I_CLK,
  input               I_RESETN,
  input               I_ENABLE,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input               I_CMD_VALID,
  output logic        O_CMD_READY,
  input        [1:0]  I_CMD_COMP,
  output logic        O_IDLE,
  output logic        O_Y_RD_EN,
  output logic        O_CB_RD_EN,
  output logic        O_CR_RD_EN,
  output logic [4:0]  O_RD_ROW,
  output logic [1:0]  O_RD_GROUP,
  input               I_Y_RD_VALID,
  input        [79:0] I_Y_RD_DATA,
  input               I_CB_RD_VALID,
  input        [39:0] I_CB_RD_DATA,
  input               I_CR_RD_VALID,
  input        [39:0] I_CR_RD_DATA,
  output logic        O_VALID,
  input               I_READY,
  output logic [79:0] O_DATA,
  output logic [1:0]  O_COMP,
  output logic [4:0]  O_X,
  output logic [4:0]  O_Y,
  output logic [7:0]  O_MASK,
  output logic        O_LAST
);

typedef enum logic [1:0] {ST_IDLE, ST_ISSUE, ST_DRAIN} state_t;
state_t r_current_state, w_next_state;
logic [1:0]   r_comp, r_group;
logic [4:0]   r_row;
logic [2:0]   r_reserved, w_fifo_count;
logic [2:0]   w_groups;
logic [5:0]   w_height;
logic         w_issue, w_last_issue, w_pop, w_push;
logic [4:0]   w_x;
logic [10:0]  r_meta_1, r_meta_2;
logic         r_issue_1;
logic [79:0]  w_data;
logic [100:0] w_fifo_in, w_fifo_out;

// Both component widths are scaled with lane count, so groups/row are shared.
assign w_groups                                   = 3'(I_CU_W>>3);
assign w_height                                   = (r_comp == 0) ? I_CU_H : (I_CU_H>>1);
assign w_x                                        = (r_comp == 0) ? (5'(r_group)<<3) : (5'(r_group)<<2);
assign w_last_issue                               = (3'(r_group)+3'd1 == w_groups) && (6'(r_row)+6'd1 == w_height);
assign w_issue                                    = (r_current_state == ST_ISSUE) && (r_reserved < 3'd4);
assign w_pop                                      = O_VALID && I_READY;
assign w_push                                     = I_Y_RD_VALID || I_CB_RD_VALID || I_CR_RD_VALID;
assign O_RD_ROW                                   = r_row;
assign O_RD_GROUP                                 = r_group;
assign w_data                                     = (r_comp == 0) ? I_Y_RD_DATA :
  (r_comp == 1) ? {40'b0, I_CB_RD_DATA} : {40'b0, I_CR_RD_DATA};
// FIFO stores component, X/Y, last, lane mask, and vector data.
assign w_fifo_in                                  = {r_comp, r_meta_2, (r_comp == 0 ? 8'hff : 8'h0f), w_data};
assign {O_COMP, O_X, O_Y, O_LAST, O_MASK, O_DATA} = w_fifo_out;

MC_PRED_OUTPUT_FIFO #(.PARA_DATA_WD(101)) u_fifo (
  .I_CLK    (I_CLK),
  .I_RESETN (I_RESETN),
  .I_PUSH   (w_push),
  .I_DATA   (w_fifo_in),
  .O_VALID  (O_VALID),
  .I_READY  (I_READY),
  .O_DATA   (w_fifo_out),
  .O_COUNT  (w_fifo_count)
);

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_IDLE: if (I_CMD_VALID && O_CMD_READY) w_next_state = ST_ISSUE;
    ST_ISSUE: if (w_issue && w_last_issue) w_next_state = ST_DRAIN;
    ST_DRAIN: if (w_pop && O_LAST) w_next_state = ST_IDLE;
    default: w_next_state = ST_IDLE;
  endcase
end

always_comb begin
  O_CMD_READY = 1'b0;
  O_IDLE      = 1'b0;
  O_Y_RD_EN   = 1'b0;
  O_CB_RD_EN  = 1'b0;
  O_CR_RD_EN  = 1'b0;
  unique casez (r_current_state)
    ST_IDLE: begin
      O_IDLE      = 1'b1;
      O_CMD_READY = I_ENABLE && I_RESETN;
    end
    ST_ISSUE: begin
      O_Y_RD_EN  = w_issue && (r_comp == 0);
      O_CB_RD_EN = w_issue && (r_comp == 1);
      O_CR_RD_EN = w_issue && (r_comp == 2);
    end
    default: begin
    end
  endcase
end

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_comp     <= '0;
    r_group    <= '0;
    r_row      <= '0;
    r_reserved <= '0;
    r_issue_1  <= 1'b0;
  end
  else begin
    r_issue_1 <= w_issue;
    if (I_CMD_VALID && O_CMD_READY) begin
      r_comp  <= I_CMD_COMP;
      r_group <= '0;
      r_row   <= '0;
    end
    else if (w_issue && !w_last_issue) begin
      if (3'(r_group)+3'd1 == w_groups) begin
        r_group <= '0;
        r_row   <= r_row+5'd1;
      end
      else
        r_group <= r_group+2'd1;
    end
    unique casez ({w_issue, w_pop})
      2'b10: r_reserved <= r_reserved+3'd1;
      2'b01: r_reserved <= r_reserved-3'd1;
      default: begin
      end
    endcase
  end
end

always_ff @(posedge I_CLK) begin
  if (w_issue)
    r_meta_1 <= {w_x, r_row, w_last_issue};
  if (r_issue_1)
    r_meta_2 <= r_meta_1;
end
`ifndef SYNTHESIS
always @(posedge I_CLK) begin
  if (I_RESETN) begin
    assert (r_reserved <= 3'd4 && w_fifo_count <= r_reserved) else $fatal(1,"FIFO credit error");
    if (O_CMD_READY && I_CMD_VALID) assert (I_CMD_COMP < 3) else $fatal(1,"Invalid component command");
    if (O_IDLE) assert (r_reserved == 0) else $fatal(1,"Read ownership error");
  end
end
`endif
endmodule: MC_PRED_READ_CONTROLLER
