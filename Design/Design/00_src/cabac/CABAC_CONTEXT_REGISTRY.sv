//-----------------------------------------------------------
// Description: This module maps a context family and increment to an absolute index.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_REGISTRY
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
#(
  parameter PARA_ALLOW_TEST_DATA = 1'b0
)
(
  input        [PARA_FAMILY_WD-1:0]  I_FAMILY,
  input        [PARA_CTX_INC_WD-1:0] I_CTX_INC,
  output logic [PARA_CTX_IDX_WD-1:0] O_CTX_IDX,
  output logic                       O_VALID
);

  logic [15:0] w_base;
  logic [15:0] w_count;
  logic [16:0] w_index;

  always_comb begin
    w_base  = '0;
    w_count = '0;

    unique casez (I_FAMILY)
      PARA_FAMILY_SPLITFLAG: begin
        w_base  = 16'(PARA_BASE_SPLITFLAG);
        w_count = 16'(PARA_COUNT_SPLITFLAG);
      end
      PARA_FAMILY_SPLITQTFLAG: begin
        w_base  = 16'(PARA_BASE_SPLITQTFLAG);
        w_count = 16'(PARA_COUNT_SPLITQTFLAG);
      end
      PARA_FAMILY_SPLITHVFLAG: begin
        w_base  = 16'(PARA_BASE_SPLITHVFLAG);
        w_count = 16'(PARA_COUNT_SPLITHVFLAG);
      end
      PARA_FAMILY_SPLIT12FLAG: begin
        w_base  = 16'(PARA_BASE_SPLIT12FLAG);
        w_count = 16'(PARA_COUNT_SPLIT12FLAG);
      end
      PARA_FAMILY_MODECONSFLAG: begin
        w_base  = 16'(PARA_BASE_MODECONSFLAG);
        w_count = 16'(PARA_COUNT_MODECONSFLAG);
      end
      PARA_FAMILY_SKIPFLAG: begin
        w_base  = 16'(PARA_BASE_SKIPFLAG);
        w_count = 16'(PARA_COUNT_SKIPFLAG);
      end
      PARA_FAMILY_MERGEFLAG: begin
        w_base  = 16'(PARA_BASE_MERGEFLAG);
        w_count = 16'(PARA_COUNT_MERGEFLAG);
      end
      PARA_FAMILY_REGULARMERGEFLAG: begin
        w_base  = 16'(PARA_BASE_REGULARMERGEFLAG);
        w_count = 16'(PARA_COUNT_REGULARMERGEFLAG);
      end
      PARA_FAMILY_MERGEIDX: begin
        w_base  = 16'(PARA_BASE_MERGEIDX);
        w_count = 16'(PARA_COUNT_MERGEIDX);
      end
      PARA_FAMILY_MMVDFLAG: begin
        w_base  = 16'(PARA_BASE_MMVDFLAG);
        w_count = 16'(PARA_COUNT_MMVDFLAG);
      end
      PARA_FAMILY_MMVDMERGEIDX: begin
        w_base  = 16'(PARA_BASE_MMVDMERGEIDX);
        w_count = 16'(PARA_COUNT_MMVDMERGEIDX);
      end
      PARA_FAMILY_MMVDSTEPMVPIDX: begin
        w_base  = 16'(PARA_BASE_MMVDSTEPMVPIDX);
        w_count = 16'(PARA_COUNT_MMVDSTEPMVPIDX);
      end
      PARA_FAMILY_PREDMODE: begin
        w_base  = 16'(PARA_BASE_PREDMODE);
        w_count = 16'(PARA_COUNT_PREDMODE);
      end
      PARA_FAMILY_MULTIREFLINEIDX: begin
        w_base  = 16'(PARA_BASE_MULTIREFLINEIDX);
        w_count = 16'(PARA_COUNT_MULTIREFLINEIDX);
      end
      PARA_FAMILY_INTRALUMAMPMFLAG: begin
        w_base  = 16'(PARA_BASE_INTRALUMAMPMFLAG);
        w_count = 16'(PARA_COUNT_INTRALUMAMPMFLAG);
      end
      PARA_FAMILY_INTRALUMAPLANARFLAG: begin
        w_base  = 16'(PARA_BASE_INTRALUMAPLANARFLAG);
        w_count = 16'(PARA_COUNT_INTRALUMAPLANARFLAG);
      end
      PARA_FAMILY_CCLMMODEFLAG: begin
        w_base  = 16'(PARA_BASE_CCLMMODEFLAG);
        w_count = 16'(PARA_COUNT_CCLMMODEFLAG);
      end
      PARA_FAMILY_CCLMMODEIDX: begin
        w_base  = 16'(PARA_BASE_CCLMMODEIDX);
        w_count = 16'(PARA_COUNT_CCLMMODEIDX);
      end
      PARA_FAMILY_INTRACHROMAPREDMODE: begin
        w_base  = 16'(PARA_BASE_INTRACHROMAPREDMODE);
        w_count = 16'(PARA_COUNT_INTRACHROMAPREDMODE);
      end
      PARA_FAMILY_MIPFLAG: begin
        w_base  = 16'(PARA_BASE_MIPFLAG);
        w_count = 16'(PARA_COUNT_MIPFLAG);
      end
      PARA_FAMILY_DELTAQP: begin
        w_base  = 16'(PARA_BASE_DELTAQP);
        w_count = 16'(PARA_COUNT_DELTAQP);
      end
      PARA_FAMILY_INTERDIR: begin
        w_base  = 16'(PARA_BASE_INTERDIR);
        w_count = 16'(PARA_COUNT_INTERDIR);
      end
      PARA_FAMILY_REFPIC: begin
        w_base  = 16'(PARA_BASE_REFPIC);
        w_count = 16'(PARA_COUNT_REFPIC);
      end
      PARA_FAMILY_SUBBLOCKMERGEFLAG: begin
        w_base  = 16'(PARA_BASE_SUBBLOCKMERGEFLAG);
        w_count = 16'(PARA_COUNT_SUBBLOCKMERGEFLAG);
      end
      PARA_FAMILY_AFFINEFLAG: begin
        w_base  = 16'(PARA_BASE_AFFINEFLAG);
        w_count = 16'(PARA_COUNT_AFFINEFLAG);
      end
      PARA_FAMILY_AFFINETYPE: begin
        w_base  = 16'(PARA_BASE_AFFINETYPE);
        w_count = 16'(PARA_COUNT_AFFINETYPE);
      end
      PARA_FAMILY_AFFMERGEIDX: begin
        w_base  = 16'(PARA_BASE_AFFMERGEIDX);
        w_count = 16'(PARA_COUNT_AFFMERGEIDX);
      end
      PARA_FAMILY_BCWIDX: begin
        w_base  = 16'(PARA_BASE_BCWIDX);
        w_count = 16'(PARA_COUNT_BCWIDX);
      end
      PARA_FAMILY_MVD: begin
        w_base  = 16'(PARA_BASE_MVD);
        w_count = 16'(PARA_COUNT_MVD);
      end
      PARA_FAMILY_BDPCMMODE: begin
        w_base  = 16'(PARA_BASE_BDPCMMODE);
        w_count = 16'(PARA_COUNT_BDPCMMODE);
      end
      PARA_FAMILY_QTROOTCBF: begin
        w_base  = 16'(PARA_BASE_QTROOTCBF);
        w_count = 16'(PARA_COUNT_QTROOTCBF);
      end
      PARA_FAMILY_ACTFLAG: begin
        w_base  = 16'(PARA_BASE_ACTFLAG);
        w_count = 16'(PARA_COUNT_ACTFLAG);
      end
      PARA_FAMILY_QTCBF_0: begin
        w_base  = 16'(PARA_BASE_QTCBF_0);
        w_count = 16'(PARA_COUNT_QTCBF_0);
      end
      PARA_FAMILY_QTCBF_1: begin
        w_base  = 16'(PARA_BASE_QTCBF_1);
        w_count = 16'(PARA_COUNT_QTCBF_1);
      end
      PARA_FAMILY_QTCBF_2: begin
        w_base  = 16'(PARA_BASE_QTCBF_2);
        w_count = 16'(PARA_COUNT_QTCBF_2);
      end
      PARA_FAMILY_SIGCOEFFGROUP_0: begin
        w_base  = 16'(PARA_BASE_SIGCOEFFGROUP_0);
        w_count = 16'(PARA_COUNT_SIGCOEFFGROUP_0);
      end
      PARA_FAMILY_SIGCOEFFGROUP_1: begin
        w_base  = 16'(PARA_BASE_SIGCOEFFGROUP_1);
        w_count = 16'(PARA_COUNT_SIGCOEFFGROUP_1);
      end
      PARA_FAMILY_SIGFLAG_0: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_0);
        w_count = 16'(PARA_COUNT_SIGFLAG_0);
      end
      PARA_FAMILY_SIGFLAG_1: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_1);
        w_count = 16'(PARA_COUNT_SIGFLAG_1);
      end
      PARA_FAMILY_SIGFLAG_2: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_2);
        w_count = 16'(PARA_COUNT_SIGFLAG_2);
      end
      PARA_FAMILY_SIGFLAG_3: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_3);
        w_count = 16'(PARA_COUNT_SIGFLAG_3);
      end
      PARA_FAMILY_SIGFLAG_4: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_4);
        w_count = 16'(PARA_COUNT_SIGFLAG_4);
      end
      PARA_FAMILY_SIGFLAG_5: begin
        w_base  = 16'(PARA_BASE_SIGFLAG_5);
        w_count = 16'(PARA_COUNT_SIGFLAG_5);
      end
      PARA_FAMILY_PARFLAG_0: begin
        w_base  = 16'(PARA_BASE_PARFLAG_0);
        w_count = 16'(PARA_COUNT_PARFLAG_0);
      end
      PARA_FAMILY_PARFLAG_1: begin
        w_base  = 16'(PARA_BASE_PARFLAG_1);
        w_count = 16'(PARA_COUNT_PARFLAG_1);
      end
      PARA_FAMILY_GTXFLAG_0: begin
        w_base  = 16'(PARA_BASE_GTXFLAG_0);
        w_count = 16'(PARA_COUNT_GTXFLAG_0);
      end
      PARA_FAMILY_GTXFLAG_1: begin
        w_base  = 16'(PARA_BASE_GTXFLAG_1);
        w_count = 16'(PARA_COUNT_GTXFLAG_1);
      end
      PARA_FAMILY_GTXFLAG_2: begin
        w_base  = 16'(PARA_BASE_GTXFLAG_2);
        w_count = 16'(PARA_COUNT_GTXFLAG_2);
      end
      PARA_FAMILY_GTXFLAG_3: begin
        w_base  = 16'(PARA_BASE_GTXFLAG_3);
        w_count = 16'(PARA_COUNT_GTXFLAG_3);
      end
      PARA_FAMILY_LASTX_0: begin
        w_base  = 16'(PARA_BASE_LASTX_0);
        w_count = 16'(PARA_COUNT_LASTX_0);
      end
      PARA_FAMILY_LASTX_1: begin
        w_base  = 16'(PARA_BASE_LASTX_1);
        w_count = 16'(PARA_COUNT_LASTX_1);
      end
      PARA_FAMILY_LASTY_0: begin
        w_base  = 16'(PARA_BASE_LASTY_0);
        w_count = 16'(PARA_COUNT_LASTY_0);
      end
      PARA_FAMILY_LASTY_1: begin
        w_base  = 16'(PARA_BASE_LASTY_1);
        w_count = 16'(PARA_COUNT_LASTY_1);
      end
      PARA_FAMILY_MVPIDX: begin
        w_base  = 16'(PARA_BASE_MVPIDX);
        w_count = 16'(PARA_COUNT_MVPIDX);
      end
      PARA_FAMILY_SMVDFLAG: begin
        w_base  = 16'(PARA_BASE_SMVDFLAG);
        w_count = 16'(PARA_COUNT_SMVDFLAG);
      end
      PARA_FAMILY_SAOMERGEFLAG: begin
        w_base  = 16'(PARA_BASE_SAOMERGEFLAG);
        w_count = 16'(PARA_COUNT_SAOMERGEFLAG);
      end
      PARA_FAMILY_SAOTYPEIDX: begin
        w_base  = 16'(PARA_BASE_SAOTYPEIDX);
        w_count = 16'(PARA_COUNT_SAOTYPEIDX);
      end
      PARA_FAMILY_LFNSTIDX: begin
        w_base  = 16'(PARA_BASE_LFNSTIDX);
        w_count = 16'(PARA_COUNT_LFNSTIDX);
      end
      PARA_FAMILY_PLTFLAG: begin
        w_base  = 16'(PARA_BASE_PLTFLAG);
        w_count = 16'(PARA_COUNT_PLTFLAG);
      end
      PARA_FAMILY_ROTATIONFLAG: begin
        w_base  = 16'(PARA_BASE_ROTATIONFLAG);
        w_count = 16'(PARA_COUNT_ROTATIONFLAG);
      end
      PARA_FAMILY_RUNTYPEFLAG: begin
        w_base  = 16'(PARA_BASE_RUNTYPEFLAG);
        w_count = 16'(PARA_COUNT_RUNTYPEFLAG);
      end
      PARA_FAMILY_IDXRUNMODEL: begin
        w_base  = 16'(PARA_BASE_IDXRUNMODEL);
        w_count = 16'(PARA_COUNT_IDXRUNMODEL);
      end
      PARA_FAMILY_COPYRUNMODEL: begin
        w_base  = 16'(PARA_BASE_COPYRUNMODEL);
        w_count = 16'(PARA_COUNT_COPYRUNMODEL);
      end
      PARA_FAMILY_TRANSFORMSKIPFLAG: begin
        w_base  = 16'(PARA_BASE_TRANSFORMSKIPFLAG);
        w_count = 16'(PARA_COUNT_TRANSFORMSKIPFLAG);
      end
      PARA_FAMILY_MTSIDX: begin
        w_base  = 16'(PARA_BASE_MTSIDX);
        w_count = 16'(PARA_COUNT_MTSIDX);
      end
      PARA_FAMILY_ISPMODE: begin
        w_base  = 16'(PARA_BASE_ISPMODE);
        w_count = 16'(PARA_COUNT_ISPMODE);
      end
      PARA_FAMILY_SBTFLAG: begin
        w_base  = 16'(PARA_BASE_SBTFLAG);
        w_count = 16'(PARA_COUNT_SBTFLAG);
      end
      PARA_FAMILY_SBTQUADFLAG: begin
        w_base  = 16'(PARA_BASE_SBTQUADFLAG);
        w_count = 16'(PARA_COUNT_SBTQUADFLAG);
      end
      PARA_FAMILY_SBTHORFLAG: begin
        w_base  = 16'(PARA_BASE_SBTHORFLAG);
        w_count = 16'(PARA_COUNT_SBTHORFLAG);
      end
      PARA_FAMILY_SBTPOSFLAG: begin
        w_base  = 16'(PARA_BASE_SBTPOSFLAG);
        w_count = 16'(PARA_COUNT_SBTPOSFLAG);
      end
      PARA_FAMILY_CHROMAQPADJFLAG: begin
        w_base  = 16'(PARA_BASE_CHROMAQPADJFLAG);
        w_count = 16'(PARA_COUNT_CHROMAQPADJFLAG);
      end
      PARA_FAMILY_CHROMAQPADJIDC: begin
        w_base  = 16'(PARA_BASE_CHROMAQPADJIDC);
        w_count = 16'(PARA_COUNT_CHROMAQPADJIDC);
      end
      PARA_FAMILY_IMVFLAG: begin
        w_base  = 16'(PARA_BASE_IMVFLAG);
        w_count = 16'(PARA_COUNT_IMVFLAG);
      end
      PARA_FAMILY_ALFCTBFLAG: begin
        w_base  = 16'(PARA_BASE_ALFCTBFLAG);
        w_count = 16'(PARA_COUNT_ALFCTBFLAG);
      end
      PARA_FAMILY_CTBALFALTERNATIVE: begin
        w_base  = 16'(PARA_BASE_CTBALFALTERNATIVE);
        w_count = 16'(PARA_COUNT_CTBALFALTERNATIVE);
      end
      PARA_FAMILY_ALFUSEAPSFLAG: begin
        w_base  = 16'(PARA_BASE_ALFUSEAPSFLAG);
        w_count = 16'(PARA_COUNT_ALFUSEAPSFLAG);
      end
      PARA_FAMILY_CCALFFILTERCONTROLFLAG: begin
        w_base  = 16'(PARA_BASE_CCALFFILTERCONTROLFLAG);
        w_count = 16'(PARA_COUNT_CCALFFILTERCONTROLFLAG);
      end
      PARA_FAMILY_CIIPFLAG: begin
        w_base  = 16'(PARA_BASE_CIIPFLAG);
        w_count = 16'(PARA_COUNT_CIIPFLAG);
      end
      PARA_FAMILY_IBCFLAG: begin
        w_base  = 16'(PARA_BASE_IBCFLAG);
        w_count = 16'(PARA_COUNT_IBCFLAG);
      end
      PARA_FAMILY_JOINTCBCRFLAG: begin
        w_base  = 16'(PARA_BASE_JOINTCBCRFLAG);
        w_count = 16'(PARA_COUNT_JOINTCBCRFLAG);
      end
      PARA_FAMILY_TSSIGCOEFFGROUP: begin
        w_base  = 16'(PARA_BASE_TSSIGCOEFFGROUP);
        w_count = 16'(PARA_COUNT_TSSIGCOEFFGROUP);
      end
      PARA_FAMILY_TSSIGFLAG: begin
        w_base  = 16'(PARA_BASE_TSSIGFLAG);
        w_count = 16'(PARA_COUNT_TSSIGFLAG);
      end
      PARA_FAMILY_TSPARFLAG: begin
        w_base  = 16'(PARA_BASE_TSPARFLAG);
        w_count = 16'(PARA_COUNT_TSPARFLAG);
      end
      PARA_FAMILY_TSGTXFLAG: begin
        w_base  = 16'(PARA_BASE_TSGTXFLAG);
        w_count = 16'(PARA_COUNT_TSGTXFLAG);
      end
      PARA_FAMILY_TSLRG1FLAG: begin
        w_base  = 16'(PARA_BASE_TSLRG1FLAG);
        w_count = 16'(PARA_COUNT_TSLRG1FLAG);
      end
      PARA_FAMILY_TSRESIDUALSIGN: begin
        w_base  = 16'(PARA_BASE_TSRESIDUALSIGN);
        w_count = 16'(PARA_COUNT_TSRESIDUALSIGN);
      end
      default: begin
        w_base  = '0;
        w_count = '0;
      end
    endcase
  end

  assign w_index   = {1'b0, w_base} + {1'b0, I_CTX_INC};
  assign O_VALID   = (PARA_CONTEXT_DATA_VERIFIED || PARA_ALLOW_TEST_DATA)
                && (I_CTX_INC < w_count) && (w_index < 17'(PARA_CONTEXT_COUNT));
  assign O_CTX_IDX = O_VALID ? w_index[PARA_CTX_IDX_WD-1:0] : '0;
endmodule: CABAC_CONTEXT_REGISTRY
