// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0;
extern const VlUnpacked<IData/*31:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0;
extern const VlUnpacked<CData/*7:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0;
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__3(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__3\n"); );
    // Init
    CData/*1:0*/ __Vtableidx72;
    __Vtableidx72 = 0;
    CData/*1:0*/ __Vtableidx73;
    __Vtableidx73 = 0;
    CData/*1:0*/ __Vtableidx75;
    __Vtableidx75 = 0;
    CData/*1:0*/ __Vtableidx77;
    __Vtableidx77 = 0;
    CData/*1:0*/ __Vtableidx78;
    __Vtableidx78 = 0;
    CData/*1:0*/ __Vtableidx79;
    __Vtableidx79 = 0;
    CData/*1:0*/ __Vtableidx80;
    __Vtableidx80 = 0;
    CData/*1:0*/ __Vtableidx81;
    __Vtableidx81 = 0;
    CData/*1:0*/ __Vtableidx82;
    __Vtableidx82 = 0;
    CData/*1:0*/ __Vtableidx83;
    __Vtableidx83 = 0;
    CData/*1:0*/ __Vtableidx84;
    __Vtableidx84 = 0;
    CData/*1:0*/ __Vtableidx85;
    __Vtableidx85 = 0;
    CData/*1:0*/ __Vtableidx86;
    __Vtableidx86 = 0;
    CData/*1:0*/ __Vtableidx87;
    __Vtableidx87 = 0;
    CData/*1:0*/ __Vtableidx88;
    __Vtableidx88 = 0;
    CData/*1:0*/ __Vtableidx89;
    __Vtableidx89 = 0;
    CData/*1:0*/ __Vtableidx90;
    __Vtableidx90 = 0;
    CData/*1:0*/ __Vtableidx91;
    __Vtableidx91 = 0;
    CData/*1:0*/ __Vtableidx92;
    __Vtableidx92 = 0;
    CData/*1:0*/ __Vtableidx93;
    __Vtableidx93 = 0;
    CData/*1:0*/ __Vtableidx94;
    __Vtableidx94 = 0;
    CData/*1:0*/ __Vtableidx95;
    __Vtableidx95 = 0;
    CData/*1:0*/ __Vtableidx96;
    __Vtableidx96 = 0;
    CData/*1:0*/ __Vtableidx97;
    __Vtableidx97 = 0;
    CData/*1:0*/ __Vtableidx98;
    __Vtableidx98 = 0;
    CData/*1:0*/ __Vtableidx99;
    __Vtableidx99 = 0;
    CData/*1:0*/ __Vtableidx100;
    __Vtableidx100 = 0;
    CData/*1:0*/ __Vtableidx101;
    __Vtableidx101 = 0;
    CData/*1:0*/ __Vtableidx102;
    __Vtableidx102 = 0;
    CData/*1:0*/ __Vtableidx103;
    __Vtableidx103 = 0;
    CData/*1:0*/ __Vtableidx104;
    __Vtableidx104 = 0;
    CData/*1:0*/ __Vtableidx105;
    __Vtableidx105 = 0;
    CData/*1:0*/ __Vtableidx106;
    __Vtableidx106 = 0;
    CData/*1:0*/ __Vtableidx107;
    __Vtableidx107 = 0;
    CData/*1:0*/ __Vtableidx108;
    __Vtableidx108 = 0;
    CData/*1:0*/ __Vtableidx109;
    __Vtableidx109 = 0;
    CData/*1:0*/ __Vtableidx110;
    __Vtableidx110 = 0;
    CData/*1:0*/ __Vtableidx111;
    __Vtableidx111 = 0;
    CData/*1:0*/ __Vtableidx112;
    __Vtableidx112 = 0;
    CData/*1:0*/ __Vtableidx113;
    __Vtableidx113 = 0;
    CData/*1:0*/ __Vtableidx114;
    __Vtableidx114 = 0;
    CData/*1:0*/ __Vtableidx115;
    __Vtableidx115 = 0;
    CData/*1:0*/ __Vtableidx116;
    __Vtableidx116 = 0;
    CData/*1:0*/ __Vtableidx117;
    __Vtableidx117 = 0;
    CData/*1:0*/ __Vtableidx118;
    __Vtableidx118 = 0;
    CData/*1:0*/ __Vtableidx119;
    __Vtableidx119 = 0;
    CData/*1:0*/ __Vtableidx120;
    __Vtableidx120 = 0;
    CData/*1:0*/ __Vtableidx121;
    __Vtableidx121 = 0;
    CData/*1:0*/ __Vtableidx122;
    __Vtableidx122 = 0;
    CData/*1:0*/ __Vtableidx123;
    __Vtableidx123 = 0;
    CData/*1:0*/ __Vtableidx124;
    __Vtableidx124 = 0;
    CData/*1:0*/ __Vtableidx125;
    __Vtableidx125 = 0;
    CData/*1:0*/ __Vtableidx126;
    __Vtableidx126 = 0;
    CData/*1:0*/ __Vtableidx127;
    __Vtableidx127 = 0;
    CData/*1:0*/ __Vtableidx128;
    __Vtableidx128 = 0;
    CData/*1:0*/ __Vtableidx129;
    __Vtableidx129 = 0;
    CData/*1:0*/ __Vtableidx130;
    __Vtableidx130 = 0;
    CData/*1:0*/ __Vtableidx131;
    __Vtableidx131 = 0;
    CData/*1:0*/ __Vtableidx132;
    __Vtableidx132 = 0;
    CData/*1:0*/ __Vtableidx133;
    __Vtableidx133 = 0;
    CData/*1:0*/ __Vtableidx134;
    __Vtableidx134 = 0;
    CData/*1:0*/ __Vtableidx135;
    __Vtableidx135 = 0;
    CData/*1:0*/ __Vtableidx136;
    __Vtableidx136 = 0;
    CData/*1:0*/ __Vtableidx137;
    __Vtableidx137 = 0;
    CData/*1:0*/ __Vtableidx138;
    __Vtableidx138 = 0;
    CData/*1:0*/ __Vtableidx139;
    __Vtableidx139 = 0;
    CData/*1:0*/ __Vtableidx140;
    __Vtableidx140 = 0;
    CData/*1:0*/ __Vtableidx141;
    __Vtableidx141 = 0;
    CData/*3:0*/ __Vdly__r_input_beat_count;
    __Vdly__r_input_beat_count = 0;
    CData/*2:0*/ __Vdly__u_idct2_core__DOT__r_output_beat;
    __Vdly__u_idct2_core__DOT__r_output_beat = 0;
    CData/*4:0*/ __Vdly__u_idct2_core__DOT__r_sent;
    __Vdly__u_idct2_core__DOT__r_sent = 0;
    CData/*1:0*/ __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid;
    __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid = 0;
    CData/*2:0*/ __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid = 0;
    CData/*4:0*/ __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid = 0;
    CData/*0:0*/ __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0;
    CData/*1:0*/ __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0;
    CData/*3:0*/ __Vdly__u_idst7_idct8_core__DOT__r_collected_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_collected_beat = 0;
    CData/*2:0*/ __Vdly__u_idst7_idct8_core__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_output_beat = 0;
    CData/*1:0*/ __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group = 0;
    CData/*1:0*/ __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat = 0;
    CData/*2:0*/ __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group = 0;
    CData/*2:0*/ __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group = 0;
    CData/*2:0*/ __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat = 0;
    // Body
    __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_collected_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idct2_core__DOT__r_sent = vlSelf->__PVT__u_idct2_core__DOT__r_sent;
    __Vdly__u_idct2_core__DOT__r_output_beat = vlSelf->__PVT__u_idct2_core__DOT__r_output_beat;
    __Vdly__r_input_beat_count = vlSelf->__PVT__r_input_beat_count;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x20U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x10U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair_valid));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid 
                = ((2U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid)) 
                   | (1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid)));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid 
                = ((1U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid) 
                            << 1U)));
        }
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
                = ((6U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid)) 
                   | (1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                            >> 1U)));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
                = ((5U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid) 
                            << 1U)));
        }
        if ((4U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
                = ((3U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid)) 
                   | (4U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid) 
                            << 1U)));
        }
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
                = ((0x1eU & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)) 
                   | (1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                            >> 2U)));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
                = ((0x1dU & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((4U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
                = ((0x1bU & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)) 
                   | (4U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((8U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
                = ((0x17U & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)) 
                   | (8U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((0x10U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
                = ((0xfU & (IData)(__Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)) 
                   | (0x10U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                               << 1U)));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid 
            = ((0x1eU & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                         << 1U)) | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue));
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid 
                = ((0x1eU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                             << 1U)) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid 
            = ((0x1eU & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                         << 1U)) | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue));
        if ((((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid)) 
             & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group = 1U;
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group = 0U;
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat = 0U;
        } else if ((((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid)) 
                    & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))) {
            if ((3U != (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group))) {
                __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group)));
            }
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
        if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        } else if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) 
                    & (~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
                = (1U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        if (((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group = 0U;
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat = 0U;
        } else if (((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)) 
                    & (3U != (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group)))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
        if ((((6U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready)) 
             & (3U != (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat)))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
        if (((2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
             & (3U != (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group)))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
        if ((((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready)) 
             & (7U != (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat)))) {
            __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
            if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat = 1U;
                __Vdly__u_idst7_idct8_core__DOT__r_collected_beat = 0U;
                __Vdly__u_idst7_idct8_core__DOT__r_output_beat = 0U;
            } else {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat)));
            }
        }
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_fire) {
            __Vdly__u_idst7_idct8_core__DOT__r_collected_beat 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_collected_beat;
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire) {
            __Vdly__u_idst7_idct8_core__DOT__r_output_beat 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_output_beat;
        if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        } else if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) 
                    & (3U != (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
            __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake) {
            if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idct2_core__DOT__r_input_beat = 1U;
                __Vdly__u_idct2_core__DOT__r_sent = 0U;
                __Vdly__u_idct2_core__DOT__r_output_beat = 0U;
            } else {
                vlSelf->__PVT__u_idct2_core__DOT__r_input_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_input_beat)));
            }
        }
        if ((2U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))) {
            __Vdly__u_idct2_core__DOT__r_sent = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_sent) 
                                                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_fire));
        }
        vlSelf->__PVT__u_idct2_core__DOT__r_sent = __Vdly__u_idct2_core__DOT__r_sent;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_output_handshake) {
            __Vdly__u_idct2_core__DOT__r_output_beat 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_idct2_core__DOT__r_output_beat 
            = __Vdly__u_idct2_core__DOT__r_output_beat;
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            __Vdly__r_input_beat_count = 1U;
        } else if (((1U == (IData)(vlSelf->__PVT__r_current_state)) 
                    & (IData)(vlSelf->__PVT__w_input_fire))) {
            __Vdly__r_input_beat_count = (0xfU & ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__r_input_beat_count)));
        } else if ((((2U == (IData)(vlSelf->__PVT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__w_output_fire)) 
                    & (IData)(vlSelf->O_DATA_LAST))) {
            __Vdly__r_input_beat_count = 0U;
        }
    } else {
        __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid = 0U;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid = 0U;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid = 0U;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat = 0U;
        __Vdly__u_idst7_idct8_core__DOT__r_collected_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_collected_beat;
        __Vdly__u_idst7_idct8_core__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_output_beat;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        vlSelf->__PVT__u_idct2_core__DOT__r_input_beat = 0U;
        __Vdly__u_idct2_core__DOT__r_sent = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_sent = __Vdly__u_idct2_core__DOT__r_sent;
        __Vdly__u_idct2_core__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_output_beat 
            = __Vdly__u_idct2_core__DOT__r_output_beat;
        __Vdly__r_input_beat_count = 0U;
    }
    vlSelf->__PVT__r_input_beat_count = __Vdly__r_input_beat_count;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    if ((1U & (~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xf7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa6U;
    }
    __Vtableidx78 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx78];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx78];
    __Vtableidx79 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx79];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx79];
    __Vtableidx80 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx80];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx80];
    __Vtableidx81 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx81];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx81];
    __Vtableidx82 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx82];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx82];
    __Vtableidx83 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx83];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx83];
    __Vtableidx84 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx84];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx84];
    __Vtableidx85 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx85];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx85];
    __Vtableidx86 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx86];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx86];
    __Vtableidx87 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx87];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx87];
    __Vtableidx88 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx88];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx88];
    __Vtableidx89 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx89];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx89];
    __Vtableidx90 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx90];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx90];
    __Vtableidx91 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx91];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx91];
    __Vtableidx92 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx92];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx92];
    __Vtableidx93 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx93];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx93];
    __Vtableidx94 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx94];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx94];
    __Vtableidx95 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx95];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx95];
    __Vtableidx96 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx96];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx96];
    __Vtableidx97 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx97];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx97];
    __Vtableidx98 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx98];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx98];
    __Vtableidx99 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx99];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx99];
    __Vtableidx100 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx100];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx100];
    __Vtableidx101 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx101];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx101];
    __Vtableidx102 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx102];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx102];
    __Vtableidx103 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx103];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx103];
    __Vtableidx104 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx104];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx104];
    __Vtableidx105 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx105];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx105];
    __Vtableidx106 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx106];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx106];
    __Vtableidx107 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx107];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx107];
    __Vtableidx108 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx108];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx108];
    __Vtableidx109 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx109];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx109];
    __Vtableidx110 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx110];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx110];
    __Vtableidx111 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx111];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx111];
    __Vtableidx112 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx112];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx112];
    __Vtableidx113 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx113];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx113];
    __Vtableidx114 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx114];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx114];
    __Vtableidx115 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx115];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx115];
    __Vtableidx116 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx116];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx116];
    __Vtableidx117 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx117];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx117];
    __Vtableidx118 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx118];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx118];
    __Vtableidx119 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx119];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx119];
    __Vtableidx120 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx120];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx120];
    __Vtableidx121 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx121];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx121];
    __Vtableidx122 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx122];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx122];
    __Vtableidx123 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx123];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx123];
    __Vtableidx124 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx124];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx124];
    __Vtableidx125 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx125];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx125];
    __Vtableidx126 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx126];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx126];
    __Vtableidx127 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx127];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx127];
    __Vtableidx128 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx128];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx128];
    __Vtableidx129 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx129];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx129];
    __Vtableidx130 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx130];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx130];
    __Vtableidx131 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx131];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx131];
    __Vtableidx132 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx132];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx132];
    __Vtableidx133 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx133];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx133];
    __Vtableidx134 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx134];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx134];
    __Vtableidx135 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx135];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx135];
    __Vtableidx136 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx136];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx136];
    __Vtableidx137 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx137];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx137];
    __Vtableidx138 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx138];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx138];
    __Vtableidx139 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx139];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx139];
    __Vtableidx140 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx140];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx140];
    __Vtableidx141 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx141];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx141];
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
            if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode 
                    = (2U == (IData)(vlSelf->__PVT__w_active_type));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size 
                    = vlSelf->__PVT__w_active_size;
            }
        }
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            vlSelf->__PVT__r_transform_size = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_size;
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake) {
            if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idct2_core__DOT__r_transform_size 
                    = vlSelf->__PVT__w_active_size;
            }
        }
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size = 0U;
        vlSelf->__PVT__r_transform_size = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_transform_size = 0U;
    }
    vlSelf->__PVT__u_idct2_core__DOT__w_shift16 = (
                                                   (2U 
                                                    <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                    ? 
                                                   (3U 
                                                    & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                       - (IData)(2U)))
                                                    : 0U);
    vlSelf->__PVT__u_idct2_core__DOT__w_shift32 = (
                                                   (3U 
                                                    <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                    ? 
                                                   (3U 
                                                    & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                       - (IData)(3U)))
                                                    : 0U);
    vlSelf->__PVT__u_idct2_core__DOT__w_shift8 = ((1U 
                                                   <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                                                   ? 
                                                  (3U 
                                                   & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size) 
                                                      - (IData)(1U)))
                                                   : 0U);
    __Vtableidx72 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_required = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx72];
    __Vtableidx73 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_last_beat = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx73];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_sign_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            vlSelf->__PVT__r_transform_type = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_type;
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_output_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid 
                = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid) 
                   & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid));
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_output_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid 
                = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid) 
                   & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid));
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_output_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid 
                = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid) 
                   & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid));
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid 
                = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid) 
                   & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_next_state;
    } else {
        vlSelf->__PVT__r_transform_type = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state = 0U;
    }
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk1__DOT__lane_idx = 4U;
            }
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk2__DOT__lane_idx = 4U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 1U;
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                     >> 1U));
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                      >> 1U)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready = 0U;
        }
    } else {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid = 0U;
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready 
            = (1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state) 
                        >> 1U)));
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_sign_valid));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state;
        vlSelf->__PVT__u_idct2_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idct2_core__DOT__w_next_state;
        vlSelf->__PVT__r_current_state = vlSelf->__PVT__w_next_state;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_base_out_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid) 
                         >> 1U));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_odd4_out_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid) 
                         >> 2U));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_odd8_out_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                         >> 4U));
        }
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid;
        if (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid 
                = vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_8__I_EVEN_VALID;
        }
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_current_state = 0U;
        vlSelf->__PVT__r_current_state = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid = 0U;
    }
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_8__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid) 
           & (1U <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__w_odd16_valid;
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid 
                = vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_16__I_EVEN_VALID;
        }
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid = 0U;
    }
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_16__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid) 
           & (2U <= (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__w_odd32_valid;
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid 
                = vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_32__I_EVEN_VALID;
        }
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid = 0U;
    }
    vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_32__I_EVEN_VALID 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid) 
           & (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)));
    __Vtableidx75 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx75];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx75];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx75];
    __Vtableidx77 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx77];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx77];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx77];
    vlSelf->__PVT__w_mts_output_valid = (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state));
    vlSelf->__PVT__w_mts_output_last = ((IData)(vlSelf->__PVT__w_mts_output_valid) 
                                        & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                           == (0xfU 
                                               & (((IData)(1U) 
                                                   << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                                                  - (IData)(1U)))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready 
        = ((((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
             | (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) 
            | (0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) 
           & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
              < (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)))));
    vlSelf->__PVT__w_dct2_input_ready = ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)) 
                                         | (1U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)));
    vlSelf->__PVT__w_dct2_output_valid = (4U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
    vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__w_dct2_output_valid) 
                                         & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat) 
                                            == (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_last_beat)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid 
        = ((- (IData)((2U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)))) 
           & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_sent)) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_required)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_valid));
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready 
        = (1U & ((~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U)) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_output_ready)));
    vlSelf->O_DATA_LAST = 0U;
    vlSelf->O_DATA_VALID = 0U;
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U == (IData)(vlSelf->__PVT__r_transform_type))) {
            vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__w_dct2_output_valid) 
                                   & (IData)(vlSelf->__PVT__w_dct2_output_last));
            vlSelf->O_DATA_VALID = vlSelf->__PVT__w_dct2_output_valid;
        } else if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                    || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
            vlSelf->O_DATA_LAST = ((IData)(vlSelf->__PVT__w_mts_output_valid) 
                                   & (IData)(vlSelf->__PVT__w_mts_output_last));
            vlSelf->O_DATA_VALID = vlSelf->__PVT__w_mts_output_valid;
        }
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid;
            vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready 
                = (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
        } else {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
                = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid;
        }
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid 
            = ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid)
                : (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid));
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pre_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_valid));
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready 
            = ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready)
                : (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)));
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine16_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_output_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pre_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state;
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state = 0U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready;
    } else if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready 
            = (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
    }
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_output_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last 
            = ((1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) 
                                  && (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid 
            = ((1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && (1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))));
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
                = (1U & ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
                         & (7U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat))));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
                = (1U & (4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)));
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
                = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_last));
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
                = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_valid));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
            = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
            = (1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_last 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                     >> 4U));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 0U;
        }
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready = 1U;
    }
    vlSelf->__PVT__u_idct2_core__DOT__w_odd8_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine4_ready 
        = ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
            ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready)
            : ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))
                ? (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready)
                : (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))));
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk1__DOT__lane_idx = 4U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready 
        = ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
           | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_output_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine4_ready)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_fire 
        = ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_ready) 
           & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_valid));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_output_ready)));
    vlSelf->__PVT__u_idct2_core__DOT__w_base_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable)));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd4_out_ready 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_valid)) 
                 | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable)));
}

extern const VlUnpacked<CData/*2:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__4(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__4\n"); );
    // Init
    CData/*0:0*/ u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0;
    u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0 = 0;
    CData/*4:0*/ __Vtableidx142;
    __Vtableidx142 = 0;
    // Body
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_size;
        vlSelf->__PVT__w_active_type = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_type;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_type = vlSelf->__PVT__r_transform_type;
    }
    if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size 
            = vlSelf->__PVT__w_active_size;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode 
            = (2U == (IData)(vlSelf->__PVT__w_active_type));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode;
    }
    vlSelf->__VdfgTmp_hc516f753__0 = ((1U == (IData)(vlSelf->__PVT__w_active_type)) 
                                      | (2U == (IData)(vlSelf->__PVT__w_active_type)));
    vlSelf->__PVT__w_mts_input_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready 
            = ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                ? ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                    ? (((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                        & (4U <= (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat))) 
                       | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))
                    : (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready))
                : ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size))
                    ? (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready)
                    : (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready)));
        vlSelf->__PVT__w_mts_input_ready = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_selected_input_ready;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
        = (IData)((((QData)((IData)(((0x10000U & ((IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data))))))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
        = ((((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
              ? (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                                  >> 0x20U)))))) 
                                   << 0x22U) | (((QData)((IData)(
                                                                 (0x1ffffU 
                                                                  & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                                                                      ? 
                                                                     (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                                      : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                                 << 0x11U) 
                                                | (QData)((IData)(
                                                                  ((0x10000U 
                                                                    & ((IData)(
                                                                               (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data))))))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
        = (0xfU & (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                     ? (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0)
                     : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0) 
                   >> 0xdU));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[1U] 
            = (0x1ffffU & (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[3U] 
            = (0x1ffffU & (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0));
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[1U] 
            = (0x1ffffU & vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0);
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[3U] 
            = (0x1ffffU & vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0);
    }
    vlSelf->__PVT__w_input_enable = (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                                      | (1U == (IData)(vlSelf->__PVT__r_current_state))) 
                                     & (((IData)(vlSelf->__PVT__r_input_beat_count) 
                                         < (0xfU & 
                                            ((IData)(1U) 
                                             << (IData)(vlSelf->__PVT__w_active_size)))) 
                                        & ((0U == (IData)(vlSelf->__PVT__w_active_type)) 
                                           | (IData)(vlSelf->__VdfgTmp_hc516f753__0))));
    if (vlSelf->__PVT__w_input_enable) {
        vlSelf->__VdfgTmp_h1c9e6317__0 = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_in_valid;
        vlSelf->I_DATA_READY = 0U;
        vlSelf->I_DATA_READY = ((0U == (IData)(vlSelf->__PVT__w_active_type))
                                 ? (IData)(vlSelf->__PVT__w_dct2_input_ready)
                                 : (((1U == (IData)(vlSelf->__PVT__w_active_type)) 
                                     || (2U == (IData)(vlSelf->__PVT__w_active_type))) 
                                    && (IData)(vlSelf->__PVT__w_mts_input_ready)));
    } else {
        vlSelf->__VdfgTmp_h1c9e6317__0 = 0U;
        vlSelf->I_DATA_READY = 0U;
    }
    vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_input_ready) 
           & ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
              & (0U == (IData)(vlSelf->__PVT__w_active_type))));
    vlSelf->__PVT__w_mts_input_valid = ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
                                        & (IData)(vlSelf->__VdfgTmp_hc516f753__0));
    vlSelf->__PVT__w_input_fire = ((IData)(vlSelf->I_DATA_READY) 
                                   & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_in_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)) 
              & ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                 | ((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
                    & (4U > (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat))))));
    u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state)) 
              | (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire 
        = ((IData)(vlSelf->__PVT__w_mts_input_valid) 
           & (IData)(vlSelf->__PVT__w_mts_input_ready));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    __Vtableidx142 = (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid) 
                       << 4U) | (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready) 
                                  << 3U) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0
        [__Vtableidx142];
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__5(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__5\n"); );
    // Body
    vlSelf->__PVT__w_output_fire = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_raw_ready) 
                                    & (IData)(vlSelf->O_DATA_VALID));
    vlSelf->__PVT__w_mts_output_ready = 0U;
    vlSelf->__PVT__w_dct2_output_ready = 0U;
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U != (IData)(vlSelf->__PVT__r_transform_type))) {
            if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                 || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
                vlSelf->__PVT__w_mts_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_raw_ready;
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__r_transform_type))) {
            vlSelf->__PVT__w_dct2_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_row_raw_ready;
        }
    }
    vlSelf->__PVT__w_next_state = vlSelf->__PVT__r_current_state;
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (vlSelf->__PVT__w_input_fire) {
            vlSelf->__PVT__w_next_state = ((1U == (0xfU 
                                                   & ((IData)(1U) 
                                                      << (IData)(vlSelf->__PVT__w_active_size))))
                                            ? 2U : 1U);
        }
    } else if ((1U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__w_input_fire) & 
             ((0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__r_input_beat_count))) 
              == (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__w_active_size)))))) {
            vlSelf->__PVT__w_next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__w_output_fire) 
             & (IData)(vlSelf->O_DATA_LAST))) {
            vlSelf->__PVT__w_next_state = 0U;
        }
    } else {
        vlSelf->__PVT__w_next_state = 0U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire 
        = ((IData)(vlSelf->__PVT__w_mts_output_ready) 
           & (IData)(vlSelf->__PVT__w_mts_output_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_output_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_output_ready) 
           & (IData)(vlSelf->__PVT__w_dct2_output_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats 
        = (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire) 
                 & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                    == (0xfU & (((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                                - (IData)(1U)))))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 0U;
            }
        } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                    == (0xfU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
        if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) 
             & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat) 
                == (0xfU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats) 
                            - (IData)(1U)))))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state 
            = ((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_num_beats))
                ? 2U : 1U);
    }
}
