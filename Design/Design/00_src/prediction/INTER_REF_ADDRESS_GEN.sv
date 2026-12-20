//-----------------------------------------------------------
// Description: Validate reference coordinates and generate byte addresses.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F2: validate clipped lane coordinates, compute byte range.
// One pending request, no same-edge replacement. Errors are tokens;
// F6 owns sticky error policy and logical response generation.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_REF_ADDRESS_GEN #(
  parameter int PARA_ADDR_WD = 32
)(
  input                           I_CLK, I_RESETN, I_INVALIDATE, I_REQ_ALLOW,
  input                           I_DESC_VALID,
  input        [15:0]             I_DESC_PIC_ID,
  input        [PARA_ADDR_WD-1:0] I_BASE_Y, I_BASE_CB, I_BASE_CR,
  input        [31:0]             I_STRIDE_Y, I_STRIDE_CB, I_STRIDE_CR,
  input                           I_REF_REQ_VALID,
  output logic                    O_REF_REQ_READY,
  input        [15:0]             I_REF_PIC_ID,
  input        [1:0]              I_REF_COMP_ID,
  input        [255:0]            I_REF_X,
  input        [15:0]             I_REF_Y, I_REF_MASK,
  output logic                    O_ADDR_VALID,
  input                           I_ADDR_READY,
  output logic                    O_ADDR_ERROR,
  output logic [3:0]              O_ADDR_ERROR_CODE,
  output logic [PARA_ADDR_WD-1:0] O_ADDR_ROW_BASE, O_ADDR_MIN, O_ADDR_MAX,
  output logic [255:0]            O_ADDR_X,
  output logic [15:0]             O_ADDR_MASK,
  output logic                    O_IDLE
);

  localparam int PARA_EXT_WD = (PARA_ADDR_WD+1 > 44) ? PARA_ADDR_WD+1 : 44;
  localparam logic [PARA_EXT_WD-1:0] PARA_LIMIT =
    ({{(PARA_EXT_WD-1){1'b0}},1'b1} << PARA_ADDR_WD);
  typedef enum logic [1:0] {ST_IDLE, ST_ROW, ST_RANGE, ST_DONE} state_t;
  state_t r_state;
  logic [PARA_ADDR_WD-1:0] w_base, r_base;
  logic [31:0]             w_stride, r_stride;
  logic [15:0]             w_width, w_height, r_y, w_last_x, r_first_x, r_last_x;
  logic [255:0]            w_x, r_x;
  logic [15:0]             r_mask;
  logic                    w_coord_bad, w_order_bad, w_gap, w_mask_bad;
  logic [3:0]              w_error, r_error;
  logic [PARA_EXT_WD-1:0]  r_row, w_min, w_max, w_row_calc;
  // 32 x 16 would be 48 bits for invalid Y; use only validated 11-bit Y.
  logic [42:0]             w_row_product;
  logic [16:0]             w_min_offset, w_max_offset;
  logic                    w_range_bad;

  assign O_IDLE          = I_RESETN && !I_INVALIDATE && (r_state == ST_IDLE);
  assign O_REF_REQ_READY = O_IDLE && I_REQ_ALLOW;
  assign O_ADDR_VALID    = I_RESETN && !I_INVALIDATE && (r_state == ST_DONE);
  assign O_ADDR_ERROR    = O_ADDR_VALID && (O_ADDR_ERROR_CODE != 4'd0);

  always_comb begin
    w_base   = I_BASE_Y;
    w_stride = I_STRIDE_Y;
    w_width  = 16'd1920;
    w_height = 16'd1080;
    case (I_REF_COMP_ID)
      2'd1: begin w_base = I_BASE_CB; w_stride = I_STRIDE_CB; w_width = 16'd960; w_height = 16'd540; end
      2'd2: begin w_base = I_BASE_CR; w_stride = I_STRIDE_CR; w_width = 16'd960; w_height = 16'd540; end
      default: begin end
    endcase
    w_coord_bad = (I_REF_COMP_ID == 2'd3) || (I_REF_Y >= w_height);
    w_order_bad = 1'b0;
    w_gap       = 1'b0;
    w_mask_bad  = !I_REF_MASK[0] || ((I_REF_COMP_ID != 2'd0) && (I_REF_MASK[15:8] != 8'd0));
    w_last_x    = '0;
    w_x         = '0;
    for (int i=0; i<16; i++) begin
      if (I_REF_MASK[i]) begin
        if (w_gap) w_mask_bad = 1'b1;
        if (I_REF_X[16*i+:16] >= w_width) w_coord_bad = 1'b1;
        if (i != 0) begin
          if ((I_REF_X[16*i+:16] < w_last_x) ||
              ({1'b0,I_REF_X[16*i+:16]} > ({1'b0,w_last_x}+17'd1)))
            w_order_bad = 1'b1;
        end
        w_last_x      = I_REF_X[16*i+:16];
        w_x[16*i+:16] = I_REF_X[16*i+:16];
      end else w_gap = 1'b1;
    end
    w_error = 4'd0;
    if (!I_DESC_VALID || (I_REF_PIC_ID != I_DESC_PIC_ID)) w_error = 4'd1;
    else if (w_coord_bad) w_error = 4'd2;
    else if (w_mask_bad || w_order_bad) w_error = 4'd3;
  end
  assign w_row_product = 43'(r_y[10:0]) * 43'(r_stride);
  assign w_row_calc    = PARA_EXT_WD'(r_base) + PARA_EXT_WD'(w_row_product);
  assign w_min_offset  = {r_first_x,1'b0};
  assign w_max_offset  = {r_last_x,1'b0};
  assign w_min         = r_row + PARA_EXT_WD'(w_min_offset);
  assign w_max         = r_row + PARA_EXT_WD'(w_max_offset);
  assign w_range_bad   = (r_row >= PARA_LIMIT) || (w_min >= PARA_LIMIT) ||
    ((w_max + PARA_EXT_WD'(1)) >= PARA_LIMIT) ||
    (({15'd0,w_max_offset}+32'd1) >= r_stride);

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_state           <= ST_IDLE;
      r_base            <= '0;
      r_stride          <= '0;
      r_y               <= '0;
      r_first_x         <= '0;
      r_last_x          <= '0;
      r_x               <= '0;
      r_mask            <= '0;
      r_error           <= '0;
      r_row             <= '0;
      O_ADDR_ERROR_CODE <= '0;
      O_ADDR_ROW_BASE   <= '0;
      O_ADDR_MIN        <= '0;
      O_ADDR_MAX        <= '0;
      O_ADDR_X          <= '0;
      O_ADDR_MASK       <= '0;
    end else if (I_INVALIDATE) begin
      r_state           <= ST_IDLE;
      r_base            <= '0;
      r_stride          <= '0;
      r_y               <= '0;
      r_first_x         <= '0;
      r_last_x          <= '0;
      r_x               <= '0;
      r_mask            <= '0;
      r_error           <= '0;
      r_row             <= '0;
      O_ADDR_ERROR_CODE <= '0;
      O_ADDR_ROW_BASE   <= '0;
      O_ADDR_MIN        <= '0;
      O_ADDR_MAX        <= '0;
      O_ADDR_X          <= '0;
      O_ADDR_MASK       <= '0;
    end else begin
      case (r_state)
        ST_IDLE: if (I_REF_REQ_VALID && O_REF_REQ_READY) begin
          r_base    <= w_base;
          r_stride  <= w_stride;
          r_y       <= I_REF_Y;
          r_first_x <= I_REF_X[15:0];
          r_last_x  <= w_last_x;
          r_x       <= w_x;
          r_mask    <= I_REF_MASK;
          r_error   <= w_error;
          r_state   <= ST_ROW;
        end
        ST_ROW: begin r_row <= w_row_calc; r_state <= ST_RANGE; end
        ST_RANGE: begin
          O_ADDR_ERROR_CODE <= (r_error != 4'd0) ? r_error : (w_range_bad ? 4'd4 : 4'd0);
          if ((r_error != 4'd0) || w_range_bad) begin
            O_ADDR_ROW_BASE <= '0;
            O_ADDR_MIN      <= '0;
            O_ADDR_MAX      <= '0;
            O_ADDR_X        <= '0;
            O_ADDR_MASK     <= '0;
          end else begin
            O_ADDR_ROW_BASE <= r_row[PARA_ADDR_WD-1:0];
            O_ADDR_MIN      <= w_min[PARA_ADDR_WD-1:0];
            O_ADDR_MAX      <= w_max[PARA_ADDR_WD-1:0];
            O_ADDR_X        <= r_x;
            O_ADDR_MASK     <= r_mask;
          end
          r_state <= ST_DONE;
        end
        ST_DONE: if (I_ADDR_READY) r_state <= ST_IDLE;
        default: r_state <= ST_IDLE;
      endcase
    end
  end
endmodule: INTER_REF_ADDRESS_GEN
