// Behavioral model of Xilinx xpm_memory_sdpram for Verilator simulation
// Verified against RECON_REFERENCE_SDP_RAM and CTU_INPUT_SDP_RAM contracts:
// common_clock, symmetric width, READ_LATENCY_B >= 1, WRITE_MODE_B = read_first, no_ecc.
/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off UNUSEDPARAM */
module xpm_memory_sdpram #(
  parameter int    ADDR_WIDTH_A            = 6,
  parameter int    ADDR_WIDTH_B            = 6,
  parameter int    AUTO_SLEEP_TIME         = 0,
  parameter int    BYTE_WRITE_WIDTH_A      = 32,
  parameter int    CASCADE_HEIGHT          = 0,
  parameter string CLOCKING_MODE           = "common_clock",
  parameter string ECC_BIT_RANGE           = "7:0",
  parameter string ECC_MODE                = "no_ecc",
  parameter string ECC_TYPE                = "none",
  parameter int    IGNORE_INIT_SYNTH       = 0,
  parameter string MEMORY_INIT_FILE        = "none",
  parameter string MEMORY_INIT_PARAM       = "0",
  parameter string MEMORY_OPTIMIZATION     = "true",
  parameter string MEMORY_PRIMITIVE        = "auto",
  parameter int    MEMORY_SIZE             = 2048,
  parameter int    MESSAGE_CONTROL         = 0,
  parameter string RAM_DECOMP              = "auto",
  parameter int    READ_DATA_WIDTH_B       = 32,
  parameter int    READ_LATENCY_B          = 1,
  parameter string READ_RESET_VALUE_B      = "0",
  parameter string RST_MODE_A              = "SYNC",
  parameter string RST_MODE_B              = "SYNC",
  parameter int    SIM_ASSERT_CHK          = 0,
  parameter int    USE_EMBEDDED_CONSTRAINT = 0,
  parameter int    USE_MEM_INIT            = 1,
  parameter int    USE_MEM_INIT_MMI        = 0,
  parameter string WAKEUP_TIME             = "disable_sleep",
  parameter int    WRITE_DATA_WIDTH_A      = 32,
  parameter string WRITE_MODE_B            = "no_change",
  parameter int    WRITE_PROTECT           = 1
) (
  input  logic                                            clka,
  input  logic                                            clkb,
  input  logic                                            ena,
  input  logic                                            enb,
  input  logic [(WRITE_DATA_WIDTH_A/BYTE_WRITE_WIDTH_A)-1:0] wea,
  input  logic [ADDR_WIDTH_A-1:0]                         addra,
  input  logic [WRITE_DATA_WIDTH_A-1:0]                   dina,
  input  logic [ADDR_WIDTH_B-1:0]                         addrb,
  output logic [READ_DATA_WIDTH_B-1:0]                    doutb,
  input  logic                                            rstb,
  input  logic                                            regceb,
  input  logic                                            sleep,
  input  logic                                            injectsbiterra,
  input  logic                                            injectdbiterra,
  output logic                                            sbiterrb,
  output logic                                            dbiterrb
);
  localparam int DEPTH   = MEMORY_SIZE / WRITE_DATA_WIDTH_A;
  localparam int NUM_COL = WRITE_DATA_WIDTH_A / BYTE_WRITE_WIDTH_A;

  logic [WRITE_DATA_WIDTH_A-1:0] mem [0:DEPTH-1];

  assign sbiterrb = 1'b0;
  assign dbiterrb = 1'b0;

  // Chặn sớm nếu có module khác dùng cấu hình ngoài phạm vi stub hỗ trợ
  initial begin
    if (CLOCKING_MODE != "common_clock")
      $fatal(1, "xpm_memory_sdpram stub: chi ho tro CLOCKING_MODE=common_clock");
    if (WRITE_DATA_WIDTH_A != READ_DATA_WIDTH_B || ADDR_WIDTH_A != ADDR_WIDTH_B)
      $fatal(1, "xpm_memory_sdpram stub: chua ho tro do rong cong A/B bat doi xung");
    if (WRITE_MODE_B != "read_first")
      $fatal(1, "xpm_memory_sdpram stub: chi ho tro WRITE_MODE_B=read_first");
    if (READ_LATENCY_B != 1)
      $fatal(1, "xpm_memory_sdpram stub: chi ho tro READ_LATENCY_B=1");
    if (ECC_MODE != "no_ecc" || MEMORY_INIT_FILE != "none")
      $fatal(1, "xpm_memory_sdpram stub: chua ho tro ECC hoac MEMORY_INIT_FILE");
  end

  // Cổng ghi và đọc nằm chung 1 always_ff @(posedge clka)
  // đảm bảo chuẩn READ_FIRST kể cả khi ghi 1 phần (partial byte write) trùng địa chỉ đọc
  always_ff @(posedge clka) begin
    if (ena) begin
      for (int i = 0; i < NUM_COL; i++) begin
        if (wea[i]) begin
          mem[addra][i*BYTE_WRITE_WIDTH_A +: BYTE_WRITE_WIDTH_A] <=
            dina[i*BYTE_WRITE_WIDTH_A +: BYTE_WRITE_WIDTH_A];
        end
      end
    end

    if (rstb) begin
      doutb <= '0;
    end else if (enb) begin
      doutb <= mem[addrb];
    end
  end

endmodule
/* verilator lint_on UNUSEDPARAM */
/* verilator lint_on UNUSEDSIGNAL */
