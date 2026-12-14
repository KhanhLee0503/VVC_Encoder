//-----------------------------------------------------------
// Description: HFE local interface types and checkpoint ordering.
//-----------------------------------------------------------
`timescale 1ns/1ps

package DBF_HFE_PKG;
  import DBF_COMMON_PKG::*;
  localparam int PARA_BLOCK_WD = $bits(BLOCK_T);
  localparam int PARA_BLOCK_MASK_WD = $bits(BLOCK_MASK_T);
  localparam int PARA_BLOCK_CTX_WD = $bits(BLOCK_CONTEXT_T);
  localparam int PARA_BLOCK_PACKET_WD = $bits(BLOCK_PACKET_T);
  localparam int PARA_HISTORY_WD = $bits(HISTORY_T);
  localparam int PARA_CANDIDATE_WD = $bits(CANDIDATE_T);
  localparam int PARA_HFE_CP_WD = $bits(HFE_CP_PAYLOAD_T);
  typedef struct packed {
    BLOCK_CONTEXT_T CTX;
    logic EMIT;
    logic [7:0] EDGE_OWNER_CTU_ID;
    logic EDGE_OWNER_VALID;
    logic FIRST_WINDOW;
    logic LAST_WINDOW;
  } HFE_CORE_CTX_T;
  typedef struct packed {
    BLOCK_T SAMPLES;
    BLOCK_MASK_T PEL_VALID;
    FD_EDGE_T EDGE;
  } HFE_INPUT_T;
  localparam int PARA_HFE_INPUT_WD = $bits(HFE_INPUT_T);
  localparam int PARA_HFE_CORE_CTX_WD = $bits(HFE_CORE_CTX_T);
endpackage: DBF_HFE_PKG
