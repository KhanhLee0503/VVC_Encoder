// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"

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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__0\n"); );
    // Init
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
    CData/*1:0*/ __Vtableidx142;
    __Vtableidx142 = 0;
    CData/*1:0*/ __Vtableidx143;
    __Vtableidx143 = 0;
    CData/*1:0*/ __Vtableidx144;
    __Vtableidx144 = 0;
    // Body
    if ((7U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk7__DOT__lane_idx = 4U;
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0U;
    if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x50U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xd5U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
    } else {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0U;
    }
    if (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa6U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xbaU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xe7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x39U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x5aU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x19U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xf7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0xa9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x2bU;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 9U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0xc7U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient = 0x46U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient = 0xb0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient = 0x57U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient = 0xa6U;
    }
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state)))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk1__DOT__lane_idx = 4U;
            }
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk2__DOT__lane_idx = 4U;
            }
        }
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
            [1U] << 0x10U) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[1U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [2U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [1U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [3U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[2U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [4U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [3U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [5U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[3U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [6U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [5U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [7U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[4U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [8U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                      [7U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [9U] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[5U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xaU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [9U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                           [0xbU] << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[6U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xcU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xbU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0xdU] 
                                             << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[7U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0xeU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xdU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0xfU] 
                                             << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[8U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x10U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0xfU] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                              [0x11U] 
                                              << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[9U] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x12U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x11U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x13U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xaU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x14U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x13U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x15U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xbU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x16U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x15U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x17U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xcU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x18U]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x17U] >> 0x10U)) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                               [0x19U] 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xdU] 
        = (((0xffffU & vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
             [0x1aU]) | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                         [0x19U] >> 0x10U)) | ((IData)(
                                                       (((QData)((IData)(
                                                                         ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                           [0x1eU] 
                                                                           << 0x10U) 
                                                                          | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                          [0x1dU]))) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(
                                                                          ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                            [0x1cU] 
                                                                            << 0x10U) 
                                                                           | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                           [0x1bU]))))) 
                                               << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xeU] 
        = (((IData)((((QData)((IData)(((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                        [0x1eU] << 0x10U) 
                                       | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                       [0x1dU]))) << 0x20U) 
                     | (QData)((IData)(((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                         [0x1cU] << 0x10U) 
                                        | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                        [0x1bU]))))) 
            >> 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                      [0x1eU] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                     [0x1dU]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                  [0x1cU] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                 [0x1bU])))) 
                                  >> 0x20U)) << 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf32_input[0xfU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
            [0x1fU] << 0x10U) | ((IData)(((((QData)((IData)(
                                                            ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                              [0x1eU] 
                                                              << 0x10U) 
                                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                             [0x1dU]))) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                               [0x1cU] 
                                                               << 0x10U) 
                                                              | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                              [0x1bU])))) 
                                          >> 0x20U)) 
                                 >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1fU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1fU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1eU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1eU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1dU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1dU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1cU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1cU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1bU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1bU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x1aU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x1aU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x19U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x19U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x18U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x18U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x17U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x17U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x16U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x16U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x15U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x15U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x14U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x14U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x13U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x13U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x12U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x12U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x11U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x11U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_last 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0x10U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0x10U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_0 
        = ((0x100000U & ((IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x13U)) << 0x14U)) 
           | (0xfffffU & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_input_1 
        = ((0x100000U & ((IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x27U)) << 0x14U)) 
           | (0xfffffU & (IData)((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_4 
                                  >> 0x14U))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                    [1U])) << 0x1cU) 
                   | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                     [0U]))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
            [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                                        [1U])) 
                                        << 0x1cU) | (QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                                                                    [0U]))) 
                                      >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
            [3U] << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
                              [2U] >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd8_output[3U] 
        = (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_stage4_y
           [3U] >> 0xcU);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
                [3U][8U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[1U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[2U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[3U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[5U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][1U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[8U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[9U][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xaU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xbU][3U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][0U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][2U] = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_product
            [3U][7U];
    }
    if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
         & (4U > (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk1__DOT__lane_idx = 4U;
    }
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_32__I_DATA_VALID 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_16__I_DATA_VALID 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_8__I_DATA_VALID 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_4__I_DATA_VALID 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_8__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_4__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd4_output 
        = (((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y3)) 
            << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_stage2_y1)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_base_output 
        = (((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_1)) 
            << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_stage1_coeff_0)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[0U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[1U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[2U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__w_product[3U] 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 0U;
    if ((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_hfd918a8e__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [7U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [7U]));
        vlSelf->__VdfgTmp_hf215ca51__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [6U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [6U]));
        vlSelf->__VdfgTmp_h4accedcf__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [5U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [5U]));
        vlSelf->__VdfgTmp_heb75e572__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [4U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [4U]));
        vlSelf->__VdfgTmp_h0037f907__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [3U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [3U]));
        vlSelf->__VdfgTmp_h306d971f__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [2U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [2U]));
        vlSelf->__VdfgTmp_h58f418d0__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [1U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [1U]));
        vlSelf->__VdfgTmp_h101adac3__0 = (0x3ffffU 
                                          & ((0x30000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [0U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0U]));
    } else {
        vlSelf->__VdfgTmp_hfd918a8e__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[4U] 
                                              << 2U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                                >> 0x1eU)));
        vlSelf->__VdfgTmp_hf215ca51__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                                >> 0xcU)));
        vlSelf->__VdfgTmp_h4accedcf__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[3U] 
                                              << 6U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                                >> 0x1aU)));
        vlSelf->__VdfgTmp_heb75e572__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                              << 0x18U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                                >> 8U)));
        vlSelf->__VdfgTmp_h0037f907__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[2U] 
                                              << 0xaU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                                >> 0x16U)));
        vlSelf->__VdfgTmp_h306d971f__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                              << 0x1cU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                                >> 4U)));
        vlSelf->__VdfgTmp_h58f418d0__0 = (0x3ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[1U] 
                                              << 0xeU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[0U] 
                                                >> 0x12U)));
        vlSelf->__VdfgTmp_h101adac3__0 = (0x3ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_16[0U]);
    }
    if ((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_h65b6e9b0__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [3U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [3U]));
        vlSelf->__VdfgTmp_hc62521a8__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [2U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [2U]));
        vlSelf->__VdfgTmp_h71e411f6__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [1U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [1U]));
        vlSelf->__VdfgTmp_h5202742d__0 = (0x7ffffU 
                                          & ((0x70000U 
                                              & ((- (IData)(
                                                            (1U 
                                                             & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                                                [0U] 
                                                                >> 0xfU)))) 
                                                 << 0x10U)) 
                                             | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                                             [0U]));
    } else {
        vlSelf->__VdfgTmp_h65b6e9b0__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[2U] 
                                              << 7U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                                >> 0x19U)));
        vlSelf->__VdfgTmp_hc62521a8__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                                >> 6U)));
        vlSelf->__VdfgTmp_h71e411f6__0 = (0x7ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[1U] 
                                              << 0xdU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[0U] 
                                                >> 0x13U)));
        vlSelf->__VdfgTmp_h5202742d__0 = (0x7ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_8[0U]);
    }
    __Vtableidx81 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx81];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx81];
    __Vtableidx82 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx82];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx82];
    __Vtableidx83 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx83];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx83];
    __Vtableidx84 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx84];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx84];
    __Vtableidx85 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx85];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx85];
    __Vtableidx86 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx86];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx86];
    __Vtableidx87 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx87];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx87];
    __Vtableidx88 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx88];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx88];
    __Vtableidx89 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx89];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx89];
    __Vtableidx90 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx90];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx90];
    __Vtableidx91 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx91];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx91];
    __Vtableidx92 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx92];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx92];
    __Vtableidx93 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx93];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx93];
    __Vtableidx94 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx94];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx94];
    __Vtableidx95 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx95];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx95];
    __Vtableidx96 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx96];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx96];
    __Vtableidx97 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx97];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx97];
    __Vtableidx98 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx98];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx98];
    __Vtableidx99 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx99];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx99];
    __Vtableidx100 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx100];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx100];
    __Vtableidx101 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx101];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx101];
    __Vtableidx102 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx102];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx102];
    __Vtableidx103 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx103];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx103];
    __Vtableidx104 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx104];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx104];
    __Vtableidx105 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx105];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx105];
    __Vtableidx106 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx106];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx106];
    __Vtableidx107 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx107];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx107];
    __Vtableidx108 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx108];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx108];
    __Vtableidx109 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx109];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx109];
    __Vtableidx110 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx110];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx110];
    __Vtableidx111 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx111];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx111];
    __Vtableidx112 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx112];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx112];
    __Vtableidx113 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx113];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx113];
    __Vtableidx114 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx114];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx114];
    __Vtableidx115 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx115];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx115];
    __Vtableidx116 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx116];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx116];
    __Vtableidx117 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx117];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx117];
    __Vtableidx118 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx118];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx118];
    __Vtableidx119 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx119];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx119];
    __Vtableidx120 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx120];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx120];
    __Vtableidx121 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx121];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx121];
    __Vtableidx122 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx122];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx122];
    __Vtableidx123 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx123];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx123];
    __Vtableidx124 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx124];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx124];
    __Vtableidx125 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx125];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx125];
    __Vtableidx126 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx126];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx126];
    __Vtableidx127 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx127];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx127];
    __Vtableidx128 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx128];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx128];
    __Vtableidx129 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx129];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx129];
    __Vtableidx130 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx130];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx130];
    __Vtableidx131 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx131];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx131];
    __Vtableidx132 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx132];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx132];
    __Vtableidx133 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx133];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx133];
    __Vtableidx134 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx134];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx134];
    __Vtableidx135 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx135];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx135];
    __Vtableidx136 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx136];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx136];
    __Vtableidx137 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx137];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx137];
    __Vtableidx138 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx138];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx138];
    __Vtableidx139 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx139];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx139];
    __Vtableidx140 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx140];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx140];
    __Vtableidx141 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx141];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx141];
    __Vtableidx142 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx142];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx142];
    __Vtableidx143 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx143];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx143];
    __Vtableidx144 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx144];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx144];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x12U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1cU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xdU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x17U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x11U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x16U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x19U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xcU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][9U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0xfU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x1dU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1aU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x10U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xaU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x13U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x1eU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0x1bU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][0x14U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0xeU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [0U][0xbU];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [1U][0x15U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [2U][8U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                    [3U][0x18U];
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[1U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[2U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][6U];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[3U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][0U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][3U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][7U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x16U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x15U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x18U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1aU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x14U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][5U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x19U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x13U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xfU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][6U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x1bU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1dU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][4U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x11U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x12U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][0x10U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0xbU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0x17U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [0U][0x1cU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [1U][1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [2U][0x1eU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
                [3U][0U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[5U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[6U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][0U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[8U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[9U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xaU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xbU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xcU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xdU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[1U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[2U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[3U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[4U][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[5U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[6U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[7U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[8U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[9U][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][1U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xaU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xbU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xcU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xdU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xeU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][2U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg[0xfU][3U] = 1U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xbU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][8U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1cU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1bU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xfU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x19U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xcU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1aU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x16U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0xeU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x1eU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x15U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x17U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x14U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][9U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x12U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][7U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x1dU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x11U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xaU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x18U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [0U][0x10U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [1U][0xdU];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [2U][0x13U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_product
            [3U][0xaU];
    }
}
