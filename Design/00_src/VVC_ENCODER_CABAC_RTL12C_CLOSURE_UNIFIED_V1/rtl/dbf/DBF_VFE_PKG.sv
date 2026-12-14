//-----------------------------------------------------------
// Description: VFE local types and checkpoint column ordering.
//-----------------------------------------------------------
`timescale 1ns/1ps

package DBF_VFE_PKG;
  import DBF_COMMON_PKG::*;
  localparam int PARA_VFE_CP_WD = $bits(VFE_CP_PAYLOAD_T);
  typedef struct packed {
    BLOCK_CONTEXT_T CTX;
    logic EMIT;
    logic [7:0] EDGE_OWNER_CTU_ID;
    logic EDGE_OWNER_VALID;
    logic [4:0] ADDR;
  } VFE_CORE_CTX_T;
  localparam int PARA_VFE_CORE_CTX_WD = $bits(VFE_CORE_CTX_T);
endpackage: DBF_VFE_PKG
