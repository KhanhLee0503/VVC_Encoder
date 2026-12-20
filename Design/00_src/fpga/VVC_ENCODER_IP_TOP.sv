// Generated exact-port adapter: see 02_sim/scripts/fpga04c/generate_top.py.
// Single encoder clock; I_MEMORY_READY must already be synchronized.
// No address translation, AXI width conversion or local master reset.
`timescale 1ns/1ps
module VVC_ENCODER_IP_TOP (
  (* X_INTERFACE_INFO = "xilinx.com:signal:clock:1.0 I_CLK CLK", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME I_CLK, ASSOCIATED_BUSIF S_AXI_CTRL:M_AXI_ORIGINAL:M_AXI_REF_RECON:M_AXI_BITSTREAM, ASSOCIATED_RESET I_RESETN" *)
  input       I_CLK,
  (* X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 I_RESETN RST", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME I_RESETN, POLARITY ACTIVE_LOW" *)
  input       I_RESETN,
  input       I_MEMORY_READY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL AWADDR", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME S_AXI_CTRL, PROTOCOL AXI4LITE, DATA_WIDTH 32, ADDR_WIDTH 16, READ_WRITE_MODE READ_WRITE" *)
  input       [15:0] S_AXI_CTRL_AWADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL AWPROT" *)
  input       [2:0] S_AXI_CTRL_AWPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL AWVALID" *)
  input       S_AXI_CTRL_AWVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL AWREADY" *)
  output logic S_AXI_CTRL_AWREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL WDATA" *)
  input       [31:0] S_AXI_CTRL_WDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL WSTRB" *)
  input       [3:0] S_AXI_CTRL_WSTRB,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL WVALID" *)
  input       S_AXI_CTRL_WVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL WREADY" *)
  output logic S_AXI_CTRL_WREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL BRESP" *)
  output logic [1:0] S_AXI_CTRL_BRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL BVALID" *)
  output logic S_AXI_CTRL_BVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL BREADY" *)
  input       S_AXI_CTRL_BREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL ARADDR" *)
  input       [15:0] S_AXI_CTRL_ARADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL ARPROT" *)
  input       [2:0] S_AXI_CTRL_ARPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL ARVALID" *)
  input       S_AXI_CTRL_ARVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL ARREADY" *)
  output logic S_AXI_CTRL_ARREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL RDATA" *)
  output logic [31:0] S_AXI_CTRL_RDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL RRESP" *)
  output logic [1:0] S_AXI_CTRL_RRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL RVALID" *)
  output logic S_AXI_CTRL_RVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 S_AXI_CTRL RREADY" *)
  input       S_AXI_CTRL_RREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARREADY" *)
  input       M_AXI_REF_RECON_ARREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RVALID" *)
  input       M_AXI_REF_RECON_RVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RDATA" *)
  input       [255:0] M_AXI_REF_RECON_RDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RID" *)
  input       [3:0] M_AXI_REF_RECON_RID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RRESP" *)
  input       [1:0] M_AXI_REF_RECON_RRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RLAST" *)
  input       M_AXI_REF_RECON_RLAST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWREADY" *)
  input       M_AXI_REF_RECON_AWREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON WREADY" *)
  input       M_AXI_REF_RECON_WREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON BVALID" *)
  input       M_AXI_REF_RECON_BVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON BID" *)
  input       [3:0] M_AXI_REF_RECON_BID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON BRESP" *)
  input       [1:0] M_AXI_REF_RECON_BRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARREADY" *)
  input       M_AXI_ORIGINAL_ARREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RID" *)
  input       [3:0] M_AXI_ORIGINAL_RID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RDATA" *)
  input       [127:0] M_AXI_ORIGINAL_RDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RRESP" *)
  input       [1:0] M_AXI_ORIGINAL_RRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RLAST" *)
  input       M_AXI_ORIGINAL_RLAST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RVALID" *)
  input       M_AXI_ORIGINAL_RVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARVALID" *)
  output logic M_AXI_REF_RECON_ARVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARADDR" *)
  output logic [31:0] M_AXI_REF_RECON_ARADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARID" *)
  output logic [3:0] M_AXI_REF_RECON_ARID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARLEN" *)
  output logic [7:0] M_AXI_REF_RECON_ARLEN,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARSIZE" *)
  output logic [2:0] M_AXI_REF_RECON_ARSIZE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARBURST" *)
  output logic [1:0] M_AXI_REF_RECON_ARBURST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARLOCK" *)
  output logic M_AXI_REF_RECON_ARLOCK,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARCACHE" *)
  output logic [3:0] M_AXI_REF_RECON_ARCACHE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARPROT" *)
  output logic [2:0] M_AXI_REF_RECON_ARPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON ARQOS" *)
  output logic [3:0] M_AXI_REF_RECON_ARQOS,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON RREADY" *)
  output logic M_AXI_REF_RECON_RREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWVALID" *)
  output logic M_AXI_REF_RECON_AWVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWADDR", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME M_AXI_REF_RECON, PROTOCOL AXI4, DATA_WIDTH 256, ADDR_WIDTH 32, READ_WRITE_MODE READ_WRITE, ID_WIDTH 4" *)
  output logic [31:0] M_AXI_REF_RECON_AWADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWID" *)
  output logic [3:0] M_AXI_REF_RECON_AWID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWLEN" *)
  output logic [7:0] M_AXI_REF_RECON_AWLEN,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWSIZE" *)
  output logic [2:0] M_AXI_REF_RECON_AWSIZE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWBURST" *)
  output logic [1:0] M_AXI_REF_RECON_AWBURST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWLOCK" *)
  output logic M_AXI_REF_RECON_AWLOCK,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWCACHE" *)
  output logic [3:0] M_AXI_REF_RECON_AWCACHE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWPROT" *)
  output logic [2:0] M_AXI_REF_RECON_AWPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON AWQOS" *)
  output logic [3:0] M_AXI_REF_RECON_AWQOS,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON WVALID" *)
  output logic M_AXI_REF_RECON_WVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON WDATA" *)
  output logic [255:0] M_AXI_REF_RECON_WDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON WSTRB" *)
  output logic [31:0] M_AXI_REF_RECON_WSTRB,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON WLAST" *)
  output logic M_AXI_REF_RECON_WLAST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_REF_RECON BREADY" *)
  output logic M_AXI_REF_RECON_BREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARID" *)
  output logic [3:0] M_AXI_ORIGINAL_ARID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARADDR", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME M_AXI_ORIGINAL, PROTOCOL AXI4, DATA_WIDTH 128, ADDR_WIDTH 32, READ_WRITE_MODE READ_ONLY, ID_WIDTH 4" *)
  output logic [31:0] M_AXI_ORIGINAL_ARADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARLEN" *)
  output logic [7:0] M_AXI_ORIGINAL_ARLEN,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARSIZE" *)
  output logic [2:0] M_AXI_ORIGINAL_ARSIZE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARBURST" *)
  output logic [1:0] M_AXI_ORIGINAL_ARBURST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARVALID" *)
  output logic M_AXI_ORIGINAL_ARVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL RREADY" *)
  output logic M_AXI_ORIGINAL_RREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWVALID" *)
  output logic M_AXI_BITSTREAM_AWVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWREADY" *)
  input       M_AXI_BITSTREAM_AWREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWADDR", X_INTERFACE_PARAMETER = "XIL_INTERFACENAME M_AXI_BITSTREAM, PROTOCOL AXI4, DATA_WIDTH 128, ADDR_WIDTH 64, READ_WRITE_MODE WRITE_ONLY, ID_WIDTH 1" *)
  output logic [63:0] M_AXI_BITSTREAM_AWADDR,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWLEN" *)
  output logic [7:0] M_AXI_BITSTREAM_AWLEN,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWSIZE" *)
  output logic [2:0] M_AXI_BITSTREAM_AWSIZE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWBURST" *)
  output logic [1:0] M_AXI_BITSTREAM_AWBURST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWID" *)
  output logic M_AXI_BITSTREAM_AWID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWLOCK" *)
  output logic M_AXI_BITSTREAM_AWLOCK,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWCACHE" *)
  output logic [3:0] M_AXI_BITSTREAM_AWCACHE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWPROT" *)
  output logic [2:0] M_AXI_BITSTREAM_AWPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM AWQOS" *)
  output logic [3:0] M_AXI_BITSTREAM_AWQOS,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM WVALID" *)
  output logic M_AXI_BITSTREAM_WVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM WREADY" *)
  input       M_AXI_BITSTREAM_WREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM WDATA" *)
  output logic [127:0] M_AXI_BITSTREAM_WDATA,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM WSTRB" *)
  output logic [15:0] M_AXI_BITSTREAM_WSTRB,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM WLAST" *)
  output logic M_AXI_BITSTREAM_WLAST,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM BVALID" *)
  input       M_AXI_BITSTREAM_BVALID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM BREADY" *)
  output logic M_AXI_BITSTREAM_BREADY,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM BRESP" *)
  input       [1:0] M_AXI_BITSTREAM_BRESP,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_BITSTREAM BID" *)
  input       M_AXI_BITSTREAM_BID,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARLOCK" *)
  output logic M_AXI_ORIGINAL_ARLOCK,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARCACHE" *)
  output logic [3:0] M_AXI_ORIGINAL_ARCACHE,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARPROT" *)
  output logic [2:0] M_AXI_ORIGINAL_ARPROT,
  (* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 M_AXI_ORIGINAL ARQOS" *)
  output logic [3:0] M_AXI_ORIGINAL_ARQOS
);

  logic w_wr_valid;
  logic [15:0] w_wr_addr;
  logic [31:0] w_wr_data;
  logic [3:0] w_wr_strb;
  logic w_wr_error;
  logic [15:0] w_rd_addr;
  logic [31:0] w_rd_data;
  logic w_rd_error;
  logic w_cfg_writable;
  logic w_release_cfg_writable;
  logic w_start_allowed;
  logic w_release_allowed;
  logic w_abort_allowed;
  logic [15:0] w_config_id;
  logic w_config_is_i;
  logic w_config_release_slot;
  logic w_cmd_start;
  logic w_cmd_release;
  logic w_cmd_abort;
  logic [15:0] w_status;
  logic [15:0] w_error_code;
  logic [63:0] w_desc_base;
  logic [31:0] w_desc_bytes;
  logic [31:0] w_desc_nals;
  logic [15:0] w_desc_id;
  logic w_desc_slot;
  logic [1:0] w_core_owned_slots;
  logic [31:0] w_reference_base;
  logic [31:0] w_picture_cycles;
  logic [8:0] w_completed_ctus;
  logic [9:0] w_subsystem_errors;
  logic w_core_abort;
  logic w_core_start_valid;
  logic w_core_start_ready;
  logic [15:0] w_core_picture_id;
  logic w_core_picture_is_i;
  logic w_core_desc_valid;
  logic w_core_desc_ready;
  logic [63:0] w_core_desc_base;
  logic [31:0] w_core_desc_bytes;
  logic [31:0] w_core_desc_nals;
  logic [15:0] w_core_desc_id;
  logic w_core_desc_slot;
  logic w_core_release_valid;
  logic w_core_release_slot;
  logic w_core_release_ready;
  logic w_core_error;
  logic [3:0] w_core_error_code;
  logic w_core_busy;
  logic [3:0] w_core_state;
  logic w_core_ref_valid;
  logic [31:0] w_core_reference_base;
  logic [31:0] w_core_picture_cycles;
  logic [8:0] w_core_completed_ctus;
  logic w_core_buffer_full;
  logic w_core_output_quiescent;
  logic [9:0] w_core_subsystem_errors;

  assign M_AXI_ORIGINAL_ARLOCK = '0;
  assign M_AXI_ORIGINAL_ARCACHE = '0;
  assign M_AXI_ORIGINAL_ARPROT = '0;
  assign M_AXI_ORIGINAL_ARQOS = '0;

  VVC_AXI_LITE_SLAVE u_vvc_axi_lite_slave (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_AWADDR                    (S_AXI_CTRL_AWADDR),
    .I_AWPROT                    (S_AXI_CTRL_AWPROT),
    .I_AWVALID                   (S_AXI_CTRL_AWVALID),
    .O_AWREADY                   (S_AXI_CTRL_AWREADY),
    .I_WDATA                     (S_AXI_CTRL_WDATA),
    .I_WSTRB                     (S_AXI_CTRL_WSTRB),
    .I_WVALID                    (S_AXI_CTRL_WVALID),
    .O_WREADY                    (S_AXI_CTRL_WREADY),
    .O_BRESP                     (S_AXI_CTRL_BRESP),
    .O_BVALID                    (S_AXI_CTRL_BVALID),
    .I_BREADY                    (S_AXI_CTRL_BREADY),
    .I_ARADDR                    (S_AXI_CTRL_ARADDR),
    .I_ARPROT                    (S_AXI_CTRL_ARPROT),
    .I_ARVALID                   (S_AXI_CTRL_ARVALID),
    .O_ARREADY                   (S_AXI_CTRL_ARREADY),
    .O_RDATA                     (S_AXI_CTRL_RDATA),
    .O_RRESP                     (S_AXI_CTRL_RRESP),
    .O_RVALID                    (S_AXI_CTRL_RVALID),
    .I_RREADY                    (S_AXI_CTRL_RREADY),
    .O_WR_VALID                  (w_wr_valid),
    .O_WR_ADDR                   (w_wr_addr),
    .O_WR_DATA                   (w_wr_data),
    .O_WR_STRB                   (w_wr_strb),
    .I_WR_ERROR                  (w_wr_error),
    .O_RD_ADDR                   (w_rd_addr),
    .I_RD_DATA                   (w_rd_data),
    .I_RD_ERROR                  (w_rd_error)
  );

  VVC_CONTROL_REG_BANK u_vvc_control_reg_bank (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_WR_VALID                  (w_wr_valid),
    .I_WR_ADDR                   (w_wr_addr),
    .I_WR_DATA                   (w_wr_data),
    .I_WR_STRB                   (w_wr_strb),
    .O_WR_ERROR                  (w_wr_error),
    .I_RD_ADDR                   (w_rd_addr),
    .O_RD_DATA                   (w_rd_data),
    .O_RD_ERROR                  (w_rd_error),
    .I_CFG_WRITABLE              (w_cfg_writable),
    .I_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .I_START_ALLOWED             (w_start_allowed),
    .I_RELEASE_ALLOWED           (w_release_allowed),
    .I_ABORT_ALLOWED             (w_abort_allowed),
    .O_CONFIG_ID                 (w_config_id),
    .O_CONFIG_IS_I               (w_config_is_i),
    .O_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .O_CMD_START                 (w_cmd_start),
    .O_CMD_RELEASE               (w_cmd_release),
    .O_CMD_ABORT                 (w_cmd_abort),
    .I_STATUS                    (w_status),
    .I_ERROR_CODE                (w_error_code),
    .I_DESC_BASE                 (w_desc_base),
    .I_DESC_BYTES                (w_desc_bytes),
    .I_DESC_NALS                 (w_desc_nals),
    .I_DESC_ID                   (w_desc_id),
    .I_DESC_SLOT                 (w_desc_slot),
    .I_OWNED_SLOTS               (w_core_owned_slots),
    .I_REFERENCE_BASE            (w_reference_base),
    .I_PICTURE_CYCLES            (w_picture_cycles),
    .I_COMPLETED_CTUS            (w_completed_ctus),
    .I_SUBSYSTEM_ERRORS          (w_subsystem_errors)
  );

  VVC_HOST_CMD_ADAPTER u_vvc_host_cmd_adapter (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_MEMORY_READY              (I_MEMORY_READY),
    .I_CONFIG_ID                 (w_config_id),
    .I_CONFIG_IS_I               (w_config_is_i),
    .I_CONFIG_RELEASE_SLOT       (w_config_release_slot),
    .I_CMD_START                 (w_cmd_start),
    .I_CMD_RELEASE               (w_cmd_release),
    .I_CMD_ABORT                 (w_cmd_abort),
    .O_CFG_WRITABLE              (w_cfg_writable),
    .O_RELEASE_CFG_WRITABLE      (w_release_cfg_writable),
    .O_START_ALLOWED             (w_start_allowed),
    .O_RELEASE_ALLOWED           (w_release_allowed),
    .O_ABORT_ALLOWED             (w_abort_allowed),
    .O_STATUS                    (w_status),
    .O_ERROR_CODE                (w_error_code),
    .O_DESC_BASE                 (w_desc_base),
    .O_DESC_BYTES                (w_desc_bytes),
    .O_DESC_NALS                 (w_desc_nals),
    .O_DESC_ID                   (w_desc_id),
    .O_DESC_SLOT                 (w_desc_slot),
    .O_REFERENCE_BASE            (w_reference_base),
    .O_PICTURE_CYCLES            (w_picture_cycles),
    .O_COMPLETED_CTUS            (w_completed_ctus),
    .O_SUBSYSTEM_ERRORS          (w_subsystem_errors),
    .O_CORE_ABORT                (w_core_abort),
    .O_CORE_START_VALID          (w_core_start_valid),
    .I_CORE_START_READY          (w_core_start_ready),
    .O_CORE_PICTURE_ID           (w_core_picture_id),
    .O_CORE_PICTURE_IS_I         (w_core_picture_is_i),
    .I_CORE_DESC_VALID           (w_core_desc_valid),
    .O_CORE_DESC_READY           (w_core_desc_ready),
    .I_CORE_DESC_BASE            (w_core_desc_base),
    .I_CORE_DESC_BYTES           (w_core_desc_bytes),
    .I_CORE_DESC_NALS            (w_core_desc_nals),
    .I_CORE_DESC_ID              (w_core_desc_id),
    .I_CORE_DESC_SLOT            (w_core_desc_slot),
    .O_CORE_RELEASE_VALID        (w_core_release_valid),
    .O_CORE_RELEASE_SLOT         (w_core_release_slot),
    .I_CORE_RELEASE_READY        (w_core_release_ready),
    .I_CORE_OWNED_SLOTS          (w_core_owned_slots),
    .I_CORE_ERROR                (w_core_error),
    .I_CORE_ERROR_CODE           (w_core_error_code),
    .I_CORE_BUSY                 (w_core_busy),
    .I_CORE_STATE                (w_core_state),
    .I_CORE_REF_VALID            (w_core_ref_valid),
    .I_CORE_REFERENCE_BASE       (w_core_reference_base),
    .I_CORE_PICTURE_CYCLES       (w_core_picture_cycles),
    .I_CORE_COMPLETED_CTUS       (w_core_completed_ctus),
    .I_CORE_BUFFER_FULL          (w_core_buffer_full),
    .I_CORE_OUTPUT_QUIESCENT     (w_core_output_quiescent),
    .I_CORE_SUBSYSTEM_ERRORS     (w_core_subsystem_errors)
  );

  VVC_ENCODER_SYSTEM_TOP u_vvc_encoder_system_top (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_ABORT                     (w_core_abort),
    .I_PICTURE_START_VALID       (w_core_start_valid),
    .O_PICTURE_START_READY       (w_core_start_ready),
    .I_PICTURE_ID                (w_core_picture_id),
    .I_PICTURE_IS_I              (w_core_picture_is_i),
    .O_DESC_VALID                (w_core_desc_valid),
    .I_DESC_READY                (w_core_desc_ready),
    .O_DESC_BASE                 (w_core_desc_base),
    .O_DESC_BYTE_COUNT           (w_core_desc_bytes),
    .O_DESC_NAL_COUNT            (w_core_desc_nals),
    .O_DESC_PICTURE_ID           (w_core_desc_id),
    .O_DESC_SLOT                 (w_core_desc_slot),
    .I_RELEASE_VALID             (w_core_release_valid),
    .I_RELEASE_SLOT              (w_core_release_slot),
    .O_RELEASE_READY             (w_core_release_ready),
    .O_OWNED_SLOTS               (w_core_owned_slots),
    .O_ERROR                     (w_core_error),
    .O_ERROR_CODE                (w_core_error_code),
    .O_BUSY                      (w_core_busy),
    .O_STATE                     (w_core_state),
    .I_AXI_ARREADY               (M_AXI_REF_RECON_ARREADY),
    .I_AXI_RVALID                (M_AXI_REF_RECON_RVALID),
    .I_AXI_RDATA                 (M_AXI_REF_RECON_RDATA),
    .I_AXI_RID                   (M_AXI_REF_RECON_RID),
    .I_AXI_RRESP                 (M_AXI_REF_RECON_RRESP),
    .I_AXI_RLAST                 (M_AXI_REF_RECON_RLAST),
    .I_AXI_AWREADY               (M_AXI_REF_RECON_AWREADY),
    .I_AXI_WREADY                (M_AXI_REF_RECON_WREADY),
    .I_AXI_BVALID                (M_AXI_REF_RECON_BVALID),
    .I_AXI_BID                   (M_AXI_REF_RECON_BID),
    .I_AXI_BRESP                 (M_AXI_REF_RECON_BRESP),
    .I_ORIGINAL_AXI_ARREADY      (M_AXI_ORIGINAL_ARREADY),
    .I_ORIGINAL_AXI_RID          (M_AXI_ORIGINAL_RID),
    .I_ORIGINAL_AXI_RDATA        (M_AXI_ORIGINAL_RDATA),
    .I_ORIGINAL_AXI_RRESP        (M_AXI_ORIGINAL_RRESP),
    .I_ORIGINAL_AXI_RLAST        (M_AXI_ORIGINAL_RLAST),
    .I_ORIGINAL_AXI_RVALID       (M_AXI_ORIGINAL_RVALID),
    .O_ENCODER_BUSY              (),
    .O_COMPLETED_CTUS            (w_core_completed_ctus),
    .O_PICTURE_CYCLES            (w_core_picture_cycles),
    .O_CONTROL_STATE             (),
    .O_CU_RETIRED                (),
    .O_FINAL_IS_INTER            (),
    .O_CU_ADMIT_VALID            (),
    .O_CU_ADMIT_CTU_ID           (),
    .O_CU_ADMIT_WIDTH            (),
    .O_CU_ADMIT_HEIGHT           (),
    .O_CU_ADMIT_VALID_WIDTH      (),
    .O_CU_ADMIT_VALID_HEIGHT     (),
    .O_CTU_RETIRED               (),
    .O_CTU_RETIRED_ID            (),
    .O_RECORD_VALID              (),
    .O_RECORD_CLASS              (),
    .O_RECORD_DATA               (),
    .O_RECORD_CTU_ID             (),
    .O_RECORD_CU_ID              (),
    .O_RECORD_TRANSFORM          (),
    .O_SYNTAX_ERROR              (w_core_subsystem_errors[5]),
    .O_PARTITION_INTERPRETER_ERROR (w_core_subsystem_errors[4]),
    .O_PARTITION_ERROR           (w_core_subsystem_errors[3]),
    .O_FILTER_CTU_DONE           (),
    .O_REFERENCE_BASE_Y          (w_core_reference_base),
    .O_REFERENCE_BASE_CB         (),
    .O_REFERENCE_BASE_CR         (),
    .O_CURRENT_FRAME_BASE        (),
    .O_FILTERED_BLOCK_COUNT      (),
    .O_LOOP_ERROR                (w_core_subsystem_errors[2]),
    .O_AXI_ARVALID               (M_AXI_REF_RECON_ARVALID),
    .O_AXI_ARADDR                (M_AXI_REF_RECON_ARADDR),
    .O_AXI_ARID                  (M_AXI_REF_RECON_ARID),
    .O_AXI_ARLEN                 (M_AXI_REF_RECON_ARLEN),
    .O_AXI_ARSIZE                (M_AXI_REF_RECON_ARSIZE),
    .O_AXI_ARBURST               (M_AXI_REF_RECON_ARBURST),
    .O_AXI_ARLOCK                (M_AXI_REF_RECON_ARLOCK),
    .O_AXI_ARCACHE               (M_AXI_REF_RECON_ARCACHE),
    .O_AXI_ARPROT                (M_AXI_REF_RECON_ARPROT),
    .O_AXI_ARQOS                 (M_AXI_REF_RECON_ARQOS),
    .O_AXI_RREADY                (M_AXI_REF_RECON_RREADY),
    .O_AXI_AWVALID               (M_AXI_REF_RECON_AWVALID),
    .O_AXI_AWADDR                (M_AXI_REF_RECON_AWADDR),
    .O_AXI_AWID                  (M_AXI_REF_RECON_AWID),
    .O_AXI_AWLEN                 (M_AXI_REF_RECON_AWLEN),
    .O_AXI_AWSIZE                (M_AXI_REF_RECON_AWSIZE),
    .O_AXI_AWBURST               (M_AXI_REF_RECON_AWBURST),
    .O_AXI_AWLOCK                (M_AXI_REF_RECON_AWLOCK),
    .O_AXI_AWCACHE               (M_AXI_REF_RECON_AWCACHE),
    .O_AXI_AWPROT                (M_AXI_REF_RECON_AWPROT),
    .O_AXI_AWQOS                 (M_AXI_REF_RECON_AWQOS),
    .O_AXI_WVALID                (M_AXI_REF_RECON_WVALID),
    .O_AXI_WDATA                 (M_AXI_REF_RECON_WDATA),
    .O_AXI_WSTRB                 (M_AXI_REF_RECON_WSTRB),
    .O_AXI_WLAST                 (M_AXI_REF_RECON_WLAST),
    .O_AXI_BREADY                (M_AXI_REF_RECON_BREADY),
    .O_REFERENCE_CONFIGURED      (),
    .O_REFERENCE_AXI_ERROR       (w_core_subsystem_errors[1]),
    .O_INPUT_ERROR               (w_core_subsystem_errors[0]),
    .O_ORIGINAL_AXI_ARID         (M_AXI_ORIGINAL_ARID),
    .O_ORIGINAL_AXI_ARADDR       (M_AXI_ORIGINAL_ARADDR),
    .O_ORIGINAL_AXI_ARLEN        (M_AXI_ORIGINAL_ARLEN),
    .O_ORIGINAL_AXI_ARSIZE       (M_AXI_ORIGINAL_ARSIZE),
    .O_ORIGINAL_AXI_ARBURST      (M_AXI_ORIGINAL_ARBURST),
    .O_ORIGINAL_AXI_ARVALID      (M_AXI_ORIGINAL_ARVALID),
    .O_ORIGINAL_AXI_RREADY       (M_AXI_ORIGINAL_RREADY),
    .O_CABAC_SLICE_START_READY   (),
    .O_CABAC_SLICE_INVALID_ID    (),
    .O_CABAC_RESET_REQUIRED      (w_core_subsystem_errors[9]),
    .O_CABAC_ERROR_CODE          (),
    .O_RECORD_IS_EVENT           (),
    .O_CABAC_NODE_QUERY_VALID    (),
    .O_CABAC_NODE_QUERY_TOKEN    (),
    .O_CABAC_NODE_QUERY_CTU_ID   (),
    .O_CABAC_CU_QUERY_VALID      (),
    .O_CABAC_CU_QUERY_HEADER     (),
    .O_CABAC_CU_QUERY_TRANSFORM  (),
    .O_CABAC_TRACE_BIN_VALUE     (),
    .O_CABAC_TRACE_BIN_CTX       (),
    .O_REFERENCE_VALID           (w_core_ref_valid),
    .O_REFERENCE_ID              (),
    .O_CABAC_SLICE_FINISHED      (),
    .O_CABAC_SLICE_INVALID       (w_core_subsystem_errors[8]),
    .O_CABAC_TRACE_BIN_ACCEPT    (),
    .O_CABAC_TRACE_BIN_MODE      (),
    .O_TRACE_NAL_ACCEPT          (),
    .O_TRACE_NAL_DATA            (),
    .O_TRACE_NAL_LAST            (),
    .O_TRACE_AU_LAST             (),
    .O_TRACE_NAL_TYPE            (),
    .O_TRACE_STATS_ACCEPT        (),
    .O_TRACE_BIN_COUNT           (),
    .O_TRACE_PAYLOAD_BYTES       (),
    .O_BUFFER_FULL               (w_core_buffer_full),
    .O_OUTPUT_BUSY               (),
    .O_OUTPUT_QUIESCENT          (w_core_output_quiescent),
    .O_OUTPUT_ERROR_CODE         (),
    .O_FIFO_LEVEL                (),
    .O_BITSTREAM_AXI_AWVALID     (M_AXI_BITSTREAM_AWVALID),
    .I_BITSTREAM_AXI_AWREADY     (M_AXI_BITSTREAM_AWREADY),
    .O_BITSTREAM_AXI_AWADDR      (M_AXI_BITSTREAM_AWADDR),
    .O_BITSTREAM_AXI_AWLEN       (M_AXI_BITSTREAM_AWLEN),
    .O_BITSTREAM_AXI_AWSIZE      (M_AXI_BITSTREAM_AWSIZE),
    .O_BITSTREAM_AXI_AWBURST     (M_AXI_BITSTREAM_AWBURST),
    .O_BITSTREAM_AXI_AWID        (M_AXI_BITSTREAM_AWID),
    .O_BITSTREAM_AXI_AWLOCK      (M_AXI_BITSTREAM_AWLOCK),
    .O_BITSTREAM_AXI_AWCACHE     (M_AXI_BITSTREAM_AWCACHE),
    .O_BITSTREAM_AXI_AWPROT      (M_AXI_BITSTREAM_AWPROT),
    .O_BITSTREAM_AXI_AWQOS       (M_AXI_BITSTREAM_AWQOS),
    .O_BITSTREAM_AXI_WVALID      (M_AXI_BITSTREAM_WVALID),
    .I_BITSTREAM_AXI_WREADY      (M_AXI_BITSTREAM_WREADY),
    .O_BITSTREAM_AXI_WDATA       (M_AXI_BITSTREAM_WDATA),
    .O_BITSTREAM_AXI_WSTRB       (M_AXI_BITSTREAM_WSTRB),
    .O_BITSTREAM_AXI_WLAST       (M_AXI_BITSTREAM_WLAST),
    .I_BITSTREAM_AXI_BVALID      (M_AXI_BITSTREAM_BVALID),
    .O_BITSTREAM_AXI_BREADY      (M_AXI_BITSTREAM_BREADY),
    .I_BITSTREAM_AXI_BRESP       (M_AXI_BITSTREAM_BRESP),
    .I_BITSTREAM_AXI_BID         (M_AXI_BITSTREAM_BID),
    .O_ENCODER_ERROR             (w_core_subsystem_errors[6]),
    .O_OUTPUT_ERROR              (w_core_subsystem_errors[7]),
    .O_COMMIT_PERMIT             (),
    .O_SUBSYSTEM_ABORT           (),
    .O_ACTIVE_ID                 (),
    .O_ACTIVE_IS_I               (),
    .O_CABAC_SLICE_START         ()
  );

endmodule: VVC_ENCODER_IP_TOP
