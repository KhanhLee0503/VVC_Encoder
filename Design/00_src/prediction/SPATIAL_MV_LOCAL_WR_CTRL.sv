//-----------------------------------------------------------
// Description: This module expands one committed CU into its
// raster-ordered grid entries and reports a held completion.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LOCAL_WR_CTRL
  import AMVP_PKG::*;
#(
  parameter int PARA_JOB_ID_WD = PARA_CU_ID_WD
)(
  input                                         I_CLK,
  input                                         I_RESETN,
  input                                         I_COMMIT_VALID,
  output logic                                  O_COMMIT_READY,
  input               [PARA_JOB_ID_WD-1:0]      I_COMMIT_CU_ID,
  input               [PARA_LOCAL_COORD_WD-1:0] I_COMMIT_LOCAL_X,
  input               [PARA_LOCAL_COORD_WD-1:0] I_COMMIT_LOCAL_Y,
  input               [PARA_CU_SIZE_WD-1:0]     I_COMMIT_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]     I_COMMIT_HEIGHT,
  input               [PARA_GRID_COUNT_WD-1:0]  I_CTU_GRID_ROWS,
  input                                         I_COMMIT_IS_INTER,
  input        signed [PARA_MV_WD-1:0]          I_COMMIT_MV_X,
  input        signed [PARA_MV_WD-1:0]          I_COMMIT_MV_Y,
  output logic                                  O_WR_EN,
  output logic        [PARA_LOCAL_ADDR_WD-1:0]  O_WR_ADDR,
  output logic        [PARA_MV_PAYLOAD_WD-1:0]  O_WR_DATA,
  output logic                                  O_WR_IS_INTER,
  output logic                                  O_COMMIT_DONE_VALID,
  input                                         I_COMMIT_DONE_READY,
  output logic        [PARA_JOB_ID_WD-1:0]      O_COMMIT_DONE_CU_ID,
  output logic                                  O_COMMIT_DONE_ERROR,
  output logic                                  O_WR_IDLE
);

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_WRITE,
    ST_DONE
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [PARA_JOB_ID_WD-1:0]     r_cu_id;
  logic [PARA_GRID_IDX_WD-1:0]   r_base_x;
  logic [PARA_GRID_IDX_WD-1:0]   r_base_y;
  logic [PARA_GRID_COUNT_WD-1:0] r_grid_w;
  logic [PARA_GRID_COUNT_WD-1:0] r_grid_h;
  logic [PARA_GRID_COUNT_WD-1:0] r_x_offset;
  logic [PARA_GRID_COUNT_WD-1:0] r_y_offset;
  logic [PARA_MV_PAYLOAD_WD-1:0] r_mv_payload;
  logic                          r_is_inter;
  logic                          r_done_error;
  logic [PARA_GRID_COUNT_WD:0]   w_end_x;
  logic [PARA_GRID_COUNT_WD:0]   w_end_y;
  logic [PARA_GRID_COUNT_WD-1:0] w_grid_w;
  logic [PARA_GRID_COUNT_WD-1:0] w_grid_h;
  logic [PARA_GRID_IDX_WD-1:0]   w_grid_x;
  logic [PARA_GRID_IDX_WD-1:0]   w_grid_y;
  logic                          w_geometry_ok;
  logic                          w_precision_ok;
  logic                          w_commit_ok;
  logic                          w_commit_fire;
  logic                          w_last_x;
  logic                          w_last_y;

  assign w_grid_w            = PARA_GRID_COUNT_WD'(I_COMMIT_WIDTH >> PARA_GRID_SHIFT);
  assign w_grid_h            = PARA_GRID_COUNT_WD'(I_COMMIT_HEIGHT >> PARA_GRID_SHIFT);
  assign w_end_x             = (PARA_GRID_COUNT_WD+1)'(I_COMMIT_LOCAL_X >> PARA_GRID_SHIFT) + {1'b0, w_grid_w};
  assign w_end_y             = (PARA_GRID_COUNT_WD+1)'(I_COMMIT_LOCAL_Y >> PARA_GRID_SHIFT) + {1'b0, w_grid_h};
  assign w_geometry_ok       = is_cu_size_supported(I_COMMIT_WIDTH) &&
                               is_cu_size_supported(I_COMMIT_HEIGHT) &&
                               (I_COMMIT_LOCAL_X[PARA_GRID_SHIFT-1:0] == '0) &&
                               (I_COMMIT_LOCAL_Y[PARA_GRID_SHIFT-1:0] == '0) &&
                               (w_end_x <= (PARA_GRID_COUNT_WD+1)'(PARA_CTU_GRID)) &&
                               (w_end_y <= {1'b0, I_CTU_GRID_ROWS});
  assign w_precision_ok      = !I_COMMIT_IS_INTER ||
                               ((I_COMMIT_MV_X[PARA_MV_ALIGN_BITS-1:0] == '0) &&
                                (I_COMMIT_MV_Y[PARA_MV_ALIGN_BITS-1:0] == '0));
  assign w_commit_ok         = w_geometry_ok && w_precision_ok;
  assign w_commit_fire       = I_COMMIT_VALID && O_COMMIT_READY;
  assign w_last_x            = (r_x_offset + PARA_GRID_COUNT_WD'(1) == r_grid_w);
  assign w_last_y            = (r_y_offset + PARA_GRID_COUNT_WD'(1) == r_grid_h);

  // The accepted geometry guarantees that these sums fit in four bits.
  assign w_grid_x            = r_base_x + PARA_GRID_IDX_WD'(r_x_offset);
  assign w_grid_y            = r_base_y + PARA_GRID_IDX_WD'(r_y_offset);
  assign O_WR_ADDR           = {w_grid_y, w_grid_x};
  assign O_WR_DATA           = r_mv_payload;
  assign O_WR_IS_INTER       = r_is_inter;
  assign O_COMMIT_DONE_CU_ID = O_COMMIT_DONE_VALID ? r_cu_id : '0;
  assign O_COMMIT_DONE_ERROR = O_COMMIT_DONE_VALID && r_done_error;

  // Process 1 stores only the current state.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 computes the next state without driving outputs.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_commit_fire) begin
          if (w_commit_ok)
            w_next_state = ST_WRITE;
          else
            w_next_state = ST_DONE;
        end
      end
      ST_WRITE: begin
        if (w_last_x && w_last_y)
          w_next_state = ST_DONE;
      end
      ST_DONE: begin
        if (I_COMMIT_DONE_READY)
          w_next_state = ST_IDLE;
      end
      default: begin
        w_next_state = ST_IDLE;
      end
    endcase
  end

  // Process 3 decodes mutually exclusive operations.
  always_comb begin
    O_COMMIT_READY      = 1'b0;
    O_WR_EN             = 1'b0;
    O_COMMIT_DONE_VALID = 1'b0;
    O_WR_IDLE           = 1'b0;
    if (I_RESETN) begin
      unique casez (r_current_state)
        ST_IDLE: begin
          O_COMMIT_READY = 1'b1;
          O_WR_IDLE      = 1'b1;
        end
        ST_WRITE: begin
          O_WR_EN = 1'b1;
        end
        ST_DONE: begin
          O_COMMIT_DONE_VALID = 1'b1;
        end
        default: begin
          O_COMMIT_READY = 1'b0;
        end
      endcase
    end
  end

  // Capture the immutable transaction context only on a handshake.
  always_ff @ (posedge I_CLK) begin
    if (w_commit_fire) begin
      r_cu_id      <= I_COMMIT_CU_ID;
      r_base_x     <= I_COMMIT_LOCAL_X[PARA_LOCAL_COORD_WD-1:PARA_GRID_SHIFT];
      r_base_y     <= I_COMMIT_LOCAL_Y[PARA_LOCAL_COORD_WD-1:PARA_GRID_SHIFT];
      r_grid_w     <= w_grid_w;
      r_grid_h     <= w_grid_h;
      r_is_inter   <= I_COMMIT_IS_INTER;
      r_mv_payload <= I_COMMIT_IS_INTER ? {I_COMMIT_MV_X, I_COMMIT_MV_Y} : '0;
    end
  end

  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_done_error <= 1'b0;
    else if (w_commit_fire)
      r_done_error <= !w_commit_ok;
  end

  // Advance only while an entry is being written; the final offset holds.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_x_offset <= '0;
      r_y_offset <= '0;
    end
    else if (w_commit_fire) begin
      r_x_offset <= '0;
      r_y_offset <= '0;
    end
    else if (O_WR_EN && !(w_last_x && w_last_y)) begin
      if (w_last_x) begin
        r_x_offset <= '0;
        r_y_offset <= r_y_offset + PARA_GRID_COUNT_WD'(1);
      end
      else
        r_x_offset <= r_x_offset + PARA_GRID_COUNT_WD'(1);
    end
  end
endmodule: SPATIAL_MV_LOCAL_WR_CTRL
