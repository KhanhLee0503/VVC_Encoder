//-----------------------------------------------------------
// Description: One reconfigurable physical 32x32 systolic
// array, arranged as sixteen 8x8 reduction tiles. The
// original width-major one-hot geometry and 11-edge SAD
// latency are preserved. Geometry remains stable for a job.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SYSTOLIC_ARRAY_BANK #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                               I_CLK,
  input                               I_RESETN,
  input        [8:0]                  I_ENGINE_SELECT,
  input                               I_LOAD_ROW,
  input        [4:0]                  I_ROW_INDEX,
  input        [32*PARA_PIXEL_WD-1:0] I_CURRENT_ROW_DATA,
  input        [33*PARA_PIXEL_WD-1:0] I_INITIAL_REFERENCE_ROW_DATA,
  input                               I_SHIFT_UP,
  input                               I_SHIFT_DOWN,
  input                               I_SHIFT_LEFT,
  input        [33*PARA_PIXEL_WD-1:0] I_NEW_REFERENCE_ROW_DATA,
  input                               I_AD_ENABLE,
  output logic                        O_SAD_VALID,
  output logic [19:0]                 O_SAD
);

  localparam int unsigned PARA_TILE_SAD_WD = PARA_PIXEL_WD + 6;
  logic [3:0] w_active_rows;
  logic [3:0] w_active_cols;
  logic w_geometry_valid;
  logic [PARA_PIXEL_WD-1:0] w_initial_extra;
  logic [PARA_PIXEL_WD-1:0] w_new_extra;
  logic [32*PARA_PIXEL_WD-1:0] w_extra_pixels;
  logic [1024*PARA_PIXEL_WD-1:0] w_ad_pixels;
  logic [15:0] w_tile_active;
  logic [PARA_TILE_SAD_WD-1:0] w_tile_sad [0:15];
  logic [PARA_TILE_SAD_WD-1:0] w_masked_sad [0:15];
  logic [10:0] r_valid;
  logic [PARA_TILE_SAD_WD:0]   r_sum1 [0:7];
  logic [PARA_TILE_SAD_WD+1:0] r_sum2 [0:3];
  logic [PARA_TILE_SAD_WD+2:0] r_sum3 [0:1];
  logic [PARA_TILE_SAD_WD+3:0] r_sum4;

  // Exactly one geometry must be selected during a job.
  // Zero (reset/idle) or malformed selection activates no PE.
  always_comb begin
    w_active_rows = '0;
    w_active_cols = '0;
    unique case (I_ENGINE_SELECT)
      9'b000000001: begin w_active_cols = 4'b0001; w_active_rows = 4'b0001; end
      9'b000000010: begin w_active_cols = 4'b0001; w_active_rows = 4'b0011; end
      9'b000000100: begin w_active_cols = 4'b0001; w_active_rows = 4'b1111; end
      9'b000001000: begin w_active_cols = 4'b0011; w_active_rows = 4'b0001; end
      9'b000010000: begin w_active_cols = 4'b0011; w_active_rows = 4'b0011; end
      9'b000100000: begin w_active_cols = 4'b0011; w_active_rows = 4'b1111; end
      9'b001000000: begin w_active_cols = 4'b1111; w_active_rows = 4'b0001; end
      9'b010000000: begin w_active_cols = 4'b1111; w_active_rows = 4'b0011; end
      9'b100000000: begin w_active_cols = 4'b1111; w_active_rows = 4'b1111; end
      default: begin w_active_cols = '0; w_active_rows = '0; end
    endcase
  end
  assign w_geometry_valid = w_active_cols[0] && w_active_rows[0];

  // Global lane-W selection; no per-row dynamic indexing.
  always_comb begin
    w_initial_extra = '0;
    w_new_extra = '0;
    unique case (w_active_cols)
      4'b0001: begin
        w_initial_extra = I_INITIAL_REFERENCE_ROW_DATA[8*PARA_PIXEL_WD +: PARA_PIXEL_WD];
        w_new_extra = I_NEW_REFERENCE_ROW_DATA[8*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      4'b0011: begin
        w_initial_extra = I_INITIAL_REFERENCE_ROW_DATA[16*PARA_PIXEL_WD +: PARA_PIXEL_WD];
        w_new_extra = I_NEW_REFERENCE_ROW_DATA[16*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      4'b1111: begin
        w_initial_extra = I_INITIAL_REFERENCE_ROW_DATA[32*PARA_PIXEL_WD +: PARA_PIXEL_WD];
        w_new_extra = I_NEW_REFERENCE_ROW_DATA[32*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      default: begin w_initial_extra = '0; w_new_extra = '0; end
    endcase
  end

  IME_UNIFIED_EXTRA_COLUMN #(
    .PARA_PIXEL_WD (PARA_PIXEL_WD)
  ) u_extra_column (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ACTIVE_ROWS         (w_active_rows),
    .I_LOAD_ROW            (I_LOAD_ROW),
    .I_ROW_INDEX           (I_ROW_INDEX),
    .I_INITIAL_PIXEL       (w_initial_extra),
    .I_SHIFT_UP            (I_SHIFT_UP),
    .I_SHIFT_DOWN          (I_SHIFT_DOWN),
    .I_NEW_PIXEL           (w_new_extra),
    .O_EXTRA_COLUMN_DATA   (w_extra_pixels)
  );

  IME_UNIFIED_PE_ARRAY #(
    .PARA_PIXEL_WD (PARA_PIXEL_WD)
  ) u_pe_array (
    .I_CLK                     (I_CLK),
    .I_RESETN                  (I_RESETN),
    .I_ACTIVE_ROWS             (w_active_rows),
    .I_ACTIVE_COLS             (w_active_cols),
    .I_LOAD_ROW                (I_LOAD_ROW),
    .I_ROW_INDEX               (I_ROW_INDEX),
    .I_CURRENT_ROW_DATA        (I_CURRENT_ROW_DATA),
    .I_REFERENCE_ROW_DATA      (I_INITIAL_REFERENCE_ROW_DATA[0 +: 32*PARA_PIXEL_WD]),
    .I_SHIFT_UP                (I_SHIFT_UP),
    .I_SHIFT_DOWN              (I_SHIFT_DOWN),
    .I_SHIFT_LEFT              (I_SHIFT_LEFT),
    .I_NEW_REFERENCE_ROW_DATA  (I_NEW_REFERENCE_ROW_DATA[0 +: 32*PARA_PIXEL_WD]),
    .I_EXTRA_COLUMN_DATA       (w_extra_pixels),
    .I_AD_ENABLE               (I_AD_ENABLE),
    .O_AD_PIXELS               (w_ad_pixels)
  );

  // E0 AD + E1..E6 tile tree + E7..E10 global sum.
  // Valid advances on every edge, including bubbles.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_valid <= '0;
    else
      r_valid <= {r_valid[9:0], (I_AD_ENABLE && w_geometry_valid)};
  end

  for (genvar tr = 0; tr < 4; tr++) begin : GEN_TILE_ROWS
    for (genvar tc = 0; tc < 4; tc++) begin : GEN_TILE_COLS
      localparam int unsigned PARA_TILE_ID = tr*4+tc;
      logic [64*PARA_PIXEL_WD-1:0] w_tile_ad;
      assign w_tile_active[PARA_TILE_ID] = w_active_rows[tr] && w_active_cols[tc];

      for (genvar r = 0; r < 8; r++) begin : GEN_AD_ROWS
        for (genvar c = 0; c < 8; c++) begin : GEN_AD_COLS
          assign w_tile_ad[(r*8+c)*PARA_PIXEL_WD +: PARA_PIXEL_WD] =
            w_ad_pixels[((tr*8+r)*32+tc*8+c)*PARA_PIXEL_WD +: PARA_PIXEL_WD];
        end
      end

      IME_SAD_TREE #(
        .PARA_PIXEL_WD (PARA_PIXEL_WD),
        .PARA_CU_W     (8),
        .PARA_CU_H     (8)
      ) u_tile_tree (
        .I_CLK       (I_CLK),
        .I_RESETN    (I_RESETN),
        .I_AD_PIXELS (w_tile_ad),
        .I_AD_VALID  (r_valid[0] && w_tile_active[PARA_TILE_ID]),
        .O_SAD       (w_tile_sad[PARA_TILE_ID]),
        .O_SAD_VALID ()
      );

      // Inactive tile storage can hold stale or unknown payload.
      assign w_masked_sad[PARA_TILE_ID] = w_tile_active[PARA_TILE_ID]
        ? w_tile_sad[PARA_TILE_ID] : '0;
    end
  end

  // Explicit widening matches the ten-level unsigned carry tree.
  // Pipeline enables are per-stage, so bubbles cannot overwrite payload.
  for (genvar i = 0; i < 8; i++) begin : GEN_SUM1
    always_ff @(posedge I_CLK) begin
      if (I_RESETN && r_valid[6])
        r_sum1[i] <= {1'b0,w_masked_sad[2*i]} + {1'b0,w_masked_sad[2*i+1]};
    end
  end
  for (genvar i = 0; i < 4; i++) begin : GEN_SUM2
    always_ff @(posedge I_CLK) begin
      if (I_RESETN && r_valid[7])
        r_sum2[i] <= {1'b0,r_sum1[2*i]} + {1'b0,r_sum1[2*i+1]};
    end
  end
  for (genvar i = 0; i < 2; i++) begin : GEN_SUM3
    always_ff @(posedge I_CLK) begin
      if (I_RESETN && r_valid[8])
        r_sum3[i] <= {1'b0,r_sum2[2*i]} + {1'b0,r_sum2[2*i+1]};
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_RESETN && r_valid[9])
      r_sum4 <= {1'b0,r_sum3[0]} + {1'b0,r_sum3[1]};
  end

  assign O_SAD_VALID = r_valid[10] && w_geometry_valid;
  assign O_SAD       = w_geometry_valid ? 20'(r_sum4) : 20'd0;
endmodule: IME_SYSTOLIC_ARRAY_BANK
