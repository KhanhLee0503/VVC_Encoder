//-----------------------------------------------------------
// Description: Manage the active planar reference-picture descriptor.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F2: single active planar reference descriptor.
// I_INVALIDATE is a coordinated logical flush (no AXI here).
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_REF_DESCRIPTOR #(
  parameter int PARA_ADDR_WD = 32
)(
  input                           I_CLK, I_RESETN, I_INVALIDATE, I_CFG_ALLOW,
  input                           I_CFG_VALID,
  output logic                    O_CFG_READY,
  input        [15:0]             I_CFG_PIC_ID,
  input        [PARA_ADDR_WD-1:0] I_CFG_BASE_Y, I_CFG_BASE_CB, I_CFG_BASE_CR,
  input        [31:0]             I_CFG_STRIDE_Y, I_CFG_STRIDE_CB, I_CFG_STRIDE_CR,
  output logic                    O_CFG_DONE_VALID,
  input                           I_CFG_DONE_READY,
  output logic                    O_CFG_DONE_ERROR,
  output logic                    O_CFG_ACTIVE_VALID,
  output logic [15:0]             O_CFG_ACTIVE_PIC_ID,
  output logic [PARA_ADDR_WD-1:0] O_BASE_Y, O_BASE_CB, O_BASE_CR,
  output logic [31:0]             O_STRIDE_Y, O_STRIDE_CB, O_STRIDE_CR,
  output logic                    O_IDLE
);

  localparam int PARA_EXT_WD = (PARA_ADDR_WD+1 > 44) ? PARA_ADDR_WD+1 : 44;
  localparam logic [PARA_EXT_WD-1:0] PARA_LIMIT =
    ({{(PARA_EXT_WD-1){1'b0}},1'b1} << PARA_ADDR_WD);
  typedef enum logic [2:0] {ST_IDLE, ST_Y, ST_CB, ST_CR, ST_CHECK, ST_DONE} state_t;
  state_t r_state;
  logic                    r_bad, r_valid, r_done_error;
  logic [PARA_EXT_WD-1:0]  r_end_y, r_end_cb, r_end_cr;
  logic [PARA_ADDR_WD-1:0] w_base;
  logic [31:0]             w_stride;
  logic [10:0]             w_height;
  logic [31:0]             w_min_stride;
  logic [42:0]             w_size;
  logic [PARA_EXT_WD-1:0]  w_end;
  logic                    w_plane_bad, w_overlap;

  assign O_IDLE             = I_RESETN && !I_INVALIDATE && (r_state == ST_IDLE);
  assign O_CFG_READY        = O_IDLE && I_CFG_ALLOW;
  assign O_CFG_DONE_VALID   = I_RESETN && !I_INVALIDATE && (r_state == ST_DONE);
  assign O_CFG_DONE_ERROR   = O_CFG_DONE_VALID && r_done_error;
  assign O_CFG_ACTIVE_VALID = I_RESETN && !I_INVALIDATE && r_valid;
  always_comb begin
    w_base       = O_BASE_Y;
    w_stride     = O_STRIDE_Y;
    w_height     = 11'd1080;
    w_min_stride = 32'd3840;
    case (r_state)
      ST_CB: begin
        w_base       = O_BASE_CB;
        w_stride     = O_STRIDE_CB;
        w_height     = 11'd540;
        w_min_stride = 32'd1920;
      end
      ST_CR: begin
        w_base       = O_BASE_CR;
        w_stride     = O_STRIDE_CR;
        w_height     = 11'd540;
        w_min_stride = 32'd1920;
      end
      default: begin end
    endcase
  end
  // 32 x 11 bits, then extended addition. Exclusive end may equal 2**ADDR_WD.
  assign w_size      = 43'(w_stride) * 43'(w_height);
  assign w_end       = PARA_EXT_WD'(w_base) + PARA_EXT_WD'(w_size);
  assign w_plane_bad = (w_base[11:0] != 12'd0) ||
    (w_stride[5:0] != 6'd0) || (w_stride < w_min_stride) || (w_end > PARA_LIMIT);
  // Half-open intervals [base,end); touching intervals are legal.
  assign w_overlap =
    ((PARA_EXT_WD'(O_BASE_Y) < r_end_cb) && (PARA_EXT_WD'(O_BASE_CB) < r_end_y)) ||
    ((PARA_EXT_WD'(O_BASE_Y) < r_end_cr) && (PARA_EXT_WD'(O_BASE_CR) < r_end_y)) ||
    ((PARA_EXT_WD'(O_BASE_CB) < r_end_cr) && (PARA_EXT_WD'(O_BASE_CR) < r_end_cb));

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_state             <= ST_IDLE;
      r_bad               <= 1'b0;
      r_valid             <= 1'b0;
      r_done_error        <= 1'b0;
      O_CFG_ACTIVE_PIC_ID <= '0;
      O_BASE_Y            <= '0;
      O_BASE_CB           <= '0;
      O_BASE_CR           <= '0;
      O_STRIDE_Y          <= '0;
      O_STRIDE_CB         <= '0;
      O_STRIDE_CR         <= '0;
      r_end_y             <= '0;
      r_end_cb            <= '0;
      r_end_cr            <= '0;
    end else if (I_INVALIDATE) begin
      r_state             <= ST_IDLE;
      r_bad               <= 1'b0;
      r_valid             <= 1'b0;
      r_done_error        <= 1'b0;
      O_CFG_ACTIVE_PIC_ID <= '0;
      O_BASE_Y            <= '0;
      O_BASE_CB           <= '0;
      O_BASE_CR           <= '0;
      O_STRIDE_Y          <= '0;
      O_STRIDE_CB         <= '0;
      O_STRIDE_CR         <= '0;
      r_end_y             <= '0;
      r_end_cb            <= '0;
      r_end_cr            <= '0;
    end else begin
      case (r_state)
        ST_IDLE: if (I_CFG_VALID && O_CFG_READY) begin
          O_CFG_ACTIVE_PIC_ID <= I_CFG_PIC_ID;
          O_BASE_Y            <= I_CFG_BASE_Y;
          O_BASE_CB           <= I_CFG_BASE_CB;
          O_BASE_CR           <= I_CFG_BASE_CR;
          O_STRIDE_Y          <= I_CFG_STRIDE_Y;
          O_STRIDE_CB         <= I_CFG_STRIDE_CB;
          O_STRIDE_CR         <= I_CFG_STRIDE_CR;
          r_valid             <= 1'b0;
          r_bad               <= 1'b0;
          r_done_error        <= 1'b0;
          r_state             <= ST_Y;
        end
        ST_Y: begin r_end_y <= w_end; r_bad <= w_plane_bad; r_state <= ST_CB; end
        ST_CB: begin r_end_cb <= w_end; r_bad <= r_bad || w_plane_bad; r_state <= ST_CR; end
        ST_CR: begin r_end_cr <= w_end; r_bad <= r_bad || w_plane_bad; r_state <= ST_CHECK; end
        ST_CHECK: begin
          r_done_error <= r_bad || w_overlap;
          r_valid      <= !(r_bad || w_overlap);
          r_state      <= ST_DONE;
        end
        ST_DONE: if (I_CFG_DONE_READY) r_state <= ST_IDLE;
        default: begin r_state <= ST_IDLE; r_valid <= 1'b0; end
      endcase
    end
  end
endmodule: INTER_REF_DESCRIPTOR
