//-----------------------------------------------------------
// Description: Five-entry restricted FIFO HMVP history.
// Oldest at index 0; only final committed CUs may update.
// Frozen scope: common L0 reference, translational quarter-pel
// MVs stored in signed 18-bit 1/16-pel units. All legal CUs
// satisfy the configured 4x4 MER update condition upstream.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_HMVP_TABLE
  import AMVP_PKG::*;
(
  input                                        I_CLK,
  input                                        I_RESETN,
  input                                        I_RESET_REQ,
  output logic                                 O_INIT_READY,
  output logic                                 O_IDLE,
  input                                        I_UPDATE_VALID,
  output logic                                 O_UPDATE_READY,
  input                                        I_UPDATE_IS_INTER,
  input        signed [PARA_MV_WD-1:0]         I_UPDATE_MV_X,
  input        signed [PARA_MV_WD-1:0]         I_UPDATE_MV_Y,
  output logic        [PARA_HMVP_COUNT_WD-1:0] O_COUNT,
  input                                        I_RD_ALLOW,
  input                                        I_RD_VALID,
  output logic                                 O_RD_READY,
  input               [PARA_HMVP_COUNT_WD-1:0] I_RD_INDEX,
  output logic                                 O_RSP_VALID,
  input                                        I_RSP_READY,
  output logic        [PARA_HMVP_COUNT_WD-1:0] O_RSP_INDEX,
  output logic                                 O_ENTRY_VALID,
  output logic signed [PARA_MV_WD-1:0]         O_MV_X,
  output logic signed [PARA_MV_WD-1:0]         O_MV_Y
);

  localparam logic [PARA_HMVP_COUNT_WD-1:0] PARA_DEPTH_COUNT = PARA_HMVP_COUNT_WD'(PARA_HMVP_DEPTH);
  typedef logic [PARA_HMVP_COUNT_WD-1:0] index_t;
  (* ram_style = "registers" *) logic [PARA_MV_PAYLOAD_WD-1:0] r_history [0:PARA_HMVP_DEPTH-1];
  index_t r_count;
  logic r_rsp_valid, r_entry_valid;
  index_t r_rsp_index;
  logic [PARA_MV_PAYLOAD_WD-1:0] r_rsp_data;
  logic                          w_reset_fire, w_update_fire, w_insert, w_rd_fire;
  logic                          w_duplicate, w_remove;
  logic [PARA_HMVP_DEPTH-1:0]    w_matches;
  index_t w_remove_index, w_append_index;
  logic                          w_rd_entry_valid;
  logic [PARA_MV_PAYLOAD_WD-1:0] w_rd_data, w_new_mv;

  // Reset-ready is independent of RESET_REQ: required by the
  // atomic Picture/CTU-start handshake in BOUNDARY_CTRL.
  // Do not gate it with UPDATE_VALID (no circular ready dependency).
  assign O_INIT_READY   = I_RESETN && !r_rsp_valid;
  assign O_IDLE         = O_INIT_READY && !I_UPDATE_VALID;
  assign O_UPDATE_READY = O_INIT_READY && !I_RESET_REQ;
  assign O_RD_READY     = I_RESETN && I_RD_ALLOW && !I_RESET_REQ &&
                      !I_UPDATE_VALID && (!r_rsp_valid || I_RSP_READY);
  assign w_reset_fire   = I_RESET_REQ && O_INIT_READY;
  assign w_update_fire  = I_UPDATE_VALID && O_UPDATE_READY;
  assign w_insert       = w_update_fire && I_UPDATE_IS_INTER;
  assign w_rd_fire      = I_RD_VALID && O_RD_READY;
  assign O_COUNT        = r_count;
  assign w_new_mv       = {I_UPDATE_MV_X, I_UPDATE_MV_Y};

  // Parallel equality comparators, valid-prefix masking. A zero MV
  // is an ordinary valid entry. First match is sufficient because
  // restricted FIFO maintains a unique table invariant.
  for (genvar g=0; g<PARA_HMVP_DEPTH; g++) begin : GEN_MATCH
    assign w_matches[g] = (index_t'(g) < r_count) && (r_history[g] == w_new_mv);
  end
  always_comb begin
    w_duplicate    = 1'b0;
    w_remove_index = '0;
    for (int i=0; i<PARA_HMVP_DEPTH; i++) begin
      if (w_matches[i] && !w_duplicate) begin
        w_duplicate    = 1'b1;
        w_remove_index = index_t'(i);
      end
    end
    // Duplicate removal has priority over full-table eviction.
    w_remove       = w_duplicate || (r_count == PARA_DEPTH_COUNT);
    w_append_index = w_remove ? (r_count - index_t'(1)) : r_count;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_count <= '0;
    else if (w_reset_fire) r_count <= '0;
    else if (w_insert && !w_remove) r_count <= r_count + index_t'(1);
  end

  // Fixed bounded shift network. Unused payload is not reset;
  // count gates both duplicate detection and read visibility.
  for (genvar g=0; g<PARA_HMVP_DEPTH; g++) begin : GEN_HISTORY
    if (g < PARA_HMVP_DEPTH-1) begin : GEN_SHIFT
      always_ff @(posedge I_CLK) begin
        if (w_insert) begin
          if (index_t'(g) == w_append_index)
            r_history[g] <= w_new_mv;
          else if (w_remove && index_t'(g) >= w_remove_index && index_t'(g) < w_append_index)
            r_history[g] <= r_history[g+1];
        end
      end
    end else begin : GEN_LAST
      always_ff @(posedge I_CLK) begin
        if (w_insert && index_t'(g) == w_append_index)
          r_history[g] <= w_new_mv;
      end
    end
  end

  // Read mux only accesses physical indices 0..4. Reserved and
  // empty indices return a real response with ENTRY_VALID=0.
  always_comb begin
    w_rd_entry_valid = 1'b0;
    w_rd_data        = '0;
    for (int i=0; i<PARA_HMVP_DEPTH; i++) begin
      if (I_RD_INDEX == index_t'(i) && index_t'(i) < r_count) begin
        w_rd_entry_valid = 1'b1;
        w_rd_data        = r_history[i];
      end
    end
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rsp_valid   <= 1'b0;
      r_entry_valid <= 1'b0;
      r_rsp_index   <= '0;
      r_rsp_data    <= '0;
    end else if (w_rd_fire) begin
      r_rsp_valid   <= 1'b1;
      r_entry_valid <= w_rd_entry_valid;
      r_rsp_index   <= I_RD_INDEX;
      r_rsp_data    <= w_rd_data;
    end else if (I_RSP_READY) begin
      r_rsp_valid <= 1'b0;
    end
  end
  assign O_RSP_VALID   = r_rsp_valid;
  assign O_RSP_INDEX   = r_rsp_valid ? r_rsp_index : '0;
  assign O_ENTRY_VALID = r_rsp_valid && r_entry_valid;
  assign O_MV_X        = O_ENTRY_VALID ? $signed(r_rsp_data[PARA_MV_PAYLOAD_WD-1:PARA_MV_WD]) : '0;
  assign O_MV_Y        = O_ENTRY_VALID ? $signed(r_rsp_data[PARA_MV_WD-1:0]) : '0;

`ifndef SYNTHESIS
  always @(posedge I_CLK) begin
    if (I_RESETN) begin
      if (I_RESET_REQ && !O_INIT_READY) $fatal(1,"HMVP lifecycle reset before drain");
      if (w_insert && (I_UPDATE_MV_X[PARA_MV_ALIGN_BITS-1:0] != '0 ||
                      I_UPDATE_MV_Y[PARA_MV_ALIGN_BITS-1:0] != '0))
        $fatal(1,"HMVP final MV is not quarter-pel aligned");
      if (r_count > PARA_DEPTH_COUNT) $fatal(1,"HMVP count overflow");
      if (w_rd_fire && w_update_fire) $fatal(1,"HMVP concurrent read/update");
    end
  end
`endif
endmodule: AMVP_HMVP_TABLE
