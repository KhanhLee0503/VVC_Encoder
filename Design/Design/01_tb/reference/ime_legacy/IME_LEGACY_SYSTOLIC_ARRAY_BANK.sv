//-----------------------------------------------------------
// Description: This bank instantiates nine fixed-geometry
// systolic SAD engines using one parameterized RTL source.
// Only one engine receives load and shift enables per CU.
// Each engine has its own extra column and SAD tree. Small
// engine results are delayed to the common 11-edge latency
// before selecting a single 20-bit SAD stream. The shared
// search controller supplies one common sequence of commands.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_LEGACY_SYSTOLIC_ARRAY_BANK #(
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

logic [8:0]      w_result_valid;
logic [9*20-1:0] w_result_sad;

// Index mapping is width-major: 8x8, 8x16, 8x32,
// 16x8, 16x16, 16x32, 32x8, 32x16, and 32x32.
generate
  for (genvar width_code = 0; width_code < 3; width_code++) begin : GEN_WIDTH
    for (genvar height_code = 0; height_code < 3; height_code++) begin : GEN_HEIGHT
      localparam int unsigned PARA_W            = (8 << width_code);
      localparam int unsigned PARA_H            = (8 << height_code);
      localparam int unsigned PARA_INDEX        = 3*width_code + height_code;
      localparam int unsigned PARA_SAD_WD       = PARA_PIXEL_WD + $clog2(PARA_W*PARA_H);
      localparam int unsigned PARA_EXTRA_DELAY  = 10-$clog2(PARA_W*PARA_H);
      localparam int unsigned PARA_ROW_INDEX_WD = $clog2(PARA_H);

      logic                   w_engine_enable;
      logic                   w_engine_sad_valid;
      logic [PARA_SAD_WD-1:0] w_engine_sad;

      assign w_engine_enable = I_ENGINE_SELECT[PARA_INDEX];

      IME_SYSTOLIC_SAD_ENGINE #(
        .PARA_PIXEL_WD (PARA_PIXEL_WD),
        .PARA_CU_W     (PARA_W),
        .PARA_CU_H     (PARA_H)
      ) u_engine (
        .I_CLK                        (I_CLK),
        .I_RESETN                     (I_RESETN),
        .I_LOAD_ROW                   (I_LOAD_ROW && w_engine_enable),
        .I_ROW_INDEX                  (I_ROW_INDEX[PARA_ROW_INDEX_WD-1:0]),
        .I_CURRENT_ROW_DATA           (I_CURRENT_ROW_DATA[0 +: PARA_W*PARA_PIXEL_WD]),
        .I_INITIAL_REFERENCE_ROW_DATA (I_INITIAL_REFERENCE_ROW_DATA[0 +: (PARA_W+1)*PARA_PIXEL_WD]),
        .I_SHIFT_UP                   (I_SHIFT_UP && w_engine_enable),
        .I_SHIFT_DOWN                 (I_SHIFT_DOWN && w_engine_enable),
        .I_SHIFT_LEFT                 (I_SHIFT_LEFT && w_engine_enable),
        .I_NEW_REFERENCE_ROW_DATA     (I_NEW_REFERENCE_ROW_DATA[0 +: (PARA_W+1)*PARA_PIXEL_WD]),
        .I_AD_ENABLE                  (I_AD_ENABLE && w_engine_enable),
        .O_CURRENT_PIXELS             (),
        .O_REFERENCE_PIXELS           (),
        .O_EXTRA_COLUMN_PIXELS        (),
        .O_AD_PIXELS                  (),
        .O_AD_VALID                   (),
        .O_SAD                        (w_engine_sad),
        .O_SAD_VALID                  (w_engine_sad_valid)
      );

      IME_SAD_ALIGN #(
        .PARA_SAD_WD (PARA_SAD_WD),
        .PARA_OUT_WD (20),
        .PARA_DELAY  (PARA_EXTRA_DELAY)
      ) u_sad_align (
        .I_CLK    (I_CLK),
        .I_RESETN (I_RESETN),
        .I_VALID  (w_engine_sad_valid),
        .I_SAD    (w_engine_sad),
        .O_VALID  (w_result_valid[PARA_INDEX]),
        .O_SAD    (w_result_sad[PARA_INDEX*20 +: 20])
      );
    end
  end
endgenerate

always_comb begin
  O_SAD_VALID = 1'b0;
  O_SAD       = '0;
  for (int engine = 0; engine < 9; engine++) begin
    if (I_ENGINE_SELECT[engine]) begin
      O_SAD_VALID = w_result_valid[engine];
      O_SAD       = w_result_sad[engine*20 +: 20];
    end
  end
end

endmodule: IME_LEGACY_SYSTOLIC_ARRAY_BANK
