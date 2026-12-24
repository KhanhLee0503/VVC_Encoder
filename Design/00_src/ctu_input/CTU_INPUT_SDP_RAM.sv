//-----------------------------------------------------------
// Description: This module implements a 4096 x 128 common-clock SDP RAM.
// It selects the XPM memory primitive explicitly without resetting the array.
// The required integration contract is READ_LATENCY_B = 1.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_INPUT_SDP_RAM
  #(
    parameter PARA_MEMORY_PRIMITIVE = "ultra"
  )
  (
    input                I_CLK,
    input                I_WR_EN,
    input        [11:0]  I_WR_ADDR,
    input        [127:0] I_WR_DATA,
    input                I_RD_EN,
    input        [11:0]  I_RD_ADDR,
    output logic [127:0] O_RD_DATA
  );

  // XPM is supplied by Vivado (XPM_MEMORY); no behavioral substitute in RTL.
  // The producer/consumer never collide on the same physical address.
  // Read-first works with both block and ultra memory implementations.
  xpm_memory_sdpram #(
    .ADDR_WIDTH_A        (12),
    .ADDR_WIDTH_B        (12),
    .AUTO_SLEEP_TIME     (0),
    .BYTE_WRITE_WIDTH_A  (128),
    .CASCADE_HEIGHT      (1),
    .CLOCKING_MODE       ("common_clock"),
    .ECC_MODE            ("no_ecc"),
    .MEMORY_INIT_FILE    ("none"),
    .MEMORY_INIT_PARAM   ("0"),
    .MEMORY_OPTIMIZATION ("true"),
    .MEMORY_PRIMITIVE    (PARA_MEMORY_PRIMITIVE),
    .MEMORY_SIZE         (524288),
    .MESSAGE_CONTROL     (0),
    .READ_DATA_WIDTH_B   (128),
    .READ_LATENCY_B      (1),
    .READ_RESET_VALUE_B  ("0"),
    .RST_MODE_B          ("SYNC"),
    .SIM_ASSERT_CHK      (1),
    .USE_MEM_INIT        (0),
    .WAKEUP_TIME         ("disable_sleep"),
    .WRITE_DATA_WIDTH_A  (128),
    .WRITE_MODE_B        ("read_first")
  ) U_XPM (
    .clka           (I_CLK),
    .clkb           (I_CLK),
    .ena            (I_WR_EN),
    .wea            (I_WR_EN),
    .addra          (I_WR_ADDR),
    .dina           (I_WR_DATA),
    .enb            (I_RD_EN),
    .addrb          (I_RD_ADDR),
    .doutb          (O_RD_DATA),
    .regceb         (1'b1),
    .rstb           (1'b0),
    .sleep          (1'b0),
    .injectsbiterra (1'b0),
    .injectdbiterra (1'b0),
    .sbiterrb       (),
    .dbiterrb       ()
  );

endmodule: CTU_INPUT_SDP_RAM
