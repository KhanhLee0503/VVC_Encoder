// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__3(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__3\n"); );
    // Body
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_ext[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_coefficient_signed[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x20U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x10U))));
    vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                 >> 0x30U))));
}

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

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__4(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__4\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*1:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*1:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*1:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*1:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*1:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*1:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*1:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*1:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*1:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*1:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*1:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    CData/*1:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*1:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*1:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*1:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*1:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*1:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*1:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*1:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    CData/*1:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    CData/*1:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    CData/*1:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    CData/*1:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    CData/*1:0*/ __Vtableidx29;
    __Vtableidx29 = 0;
    CData/*1:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    CData/*1:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    CData/*1:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    CData/*1:0*/ __Vtableidx33;
    __Vtableidx33 = 0;
    CData/*1:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    CData/*1:0*/ __Vtableidx35;
    __Vtableidx35 = 0;
    CData/*1:0*/ __Vtableidx36;
    __Vtableidx36 = 0;
    CData/*1:0*/ __Vtableidx37;
    __Vtableidx37 = 0;
    CData/*1:0*/ __Vtableidx38;
    __Vtableidx38 = 0;
    CData/*1:0*/ __Vtableidx39;
    __Vtableidx39 = 0;
    CData/*1:0*/ __Vtableidx40;
    __Vtableidx40 = 0;
    CData/*1:0*/ __Vtableidx41;
    __Vtableidx41 = 0;
    CData/*1:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    CData/*1:0*/ __Vtableidx43;
    __Vtableidx43 = 0;
    CData/*1:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    CData/*1:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    CData/*1:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    CData/*1:0*/ __Vtableidx47;
    __Vtableidx47 = 0;
    CData/*1:0*/ __Vtableidx48;
    __Vtableidx48 = 0;
    CData/*1:0*/ __Vtableidx49;
    __Vtableidx49 = 0;
    CData/*1:0*/ __Vtableidx50;
    __Vtableidx50 = 0;
    CData/*1:0*/ __Vtableidx51;
    __Vtableidx51 = 0;
    CData/*1:0*/ __Vtableidx52;
    __Vtableidx52 = 0;
    CData/*1:0*/ __Vtableidx53;
    __Vtableidx53 = 0;
    CData/*1:0*/ __Vtableidx54;
    __Vtableidx54 = 0;
    CData/*1:0*/ __Vtableidx55;
    __Vtableidx55 = 0;
    CData/*1:0*/ __Vtableidx56;
    __Vtableidx56 = 0;
    CData/*1:0*/ __Vtableidx57;
    __Vtableidx57 = 0;
    CData/*1:0*/ __Vtableidx58;
    __Vtableidx58 = 0;
    CData/*1:0*/ __Vtableidx59;
    __Vtableidx59 = 0;
    CData/*1:0*/ __Vtableidx60;
    __Vtableidx60 = 0;
    CData/*1:0*/ __Vtableidx61;
    __Vtableidx61 = 0;
    CData/*1:0*/ __Vtableidx62;
    __Vtableidx62 = 0;
    CData/*1:0*/ __Vtableidx63;
    __Vtableidx63 = 0;
    CData/*1:0*/ __Vtableidx64;
    __Vtableidx64 = 0;
    CData/*1:0*/ __Vtableidx65;
    __Vtableidx65 = 0;
    CData/*1:0*/ __Vtableidx66;
    __Vtableidx66 = 0;
    CData/*1:0*/ __Vtableidx67;
    __Vtableidx67 = 0;
    CData/*1:0*/ __Vtableidx68;
    __Vtableidx68 = 0;
    CData/*1:0*/ __Vtableidx69;
    __Vtableidx69 = 0;
    CData/*1:0*/ __Vtableidx70;
    __Vtableidx70 = 0;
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
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
    __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
    __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_idct2_core__DOT__r_sent = vlSelf->__PVT__u_idct2_core__DOT__r_sent;
    __Vdly__u_idct2_core__DOT__r_output_beat = vlSelf->__PVT__u_idct2_core__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_output_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat;
    __Vdly__u_idst7_idct8_core__DOT__r_collected_beat 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat;
    __Vdly__r_input_beat_count = vlSelf->__PVT__r_input_beat_count;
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
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid 
            = ((0x1eU & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                         << 1U)) | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue));
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid 
                = ((0x1eU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
                             << 1U)) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid));
        }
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
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
            if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
                __Vdly__u_idst7_idct8_core__DOT__r_output_beat = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat = 1U;
                __Vdly__u_idst7_idct8_core__DOT__r_collected_beat = 0U;
            } else {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat)));
            }
        }
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire) {
            __Vdly__u_idst7_idct8_core__DOT__r_output_beat 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_output_beat;
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_fire) {
            __Vdly__u_idst7_idct8_core__DOT__r_collected_beat 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat)));
        }
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_collected_beat;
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
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid = 0U;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group;
        __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat;
        __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        vlSelf->__PVT__u_idct2_core__DOT__r_input_beat = 0U;
        __Vdly__u_idct2_core__DOT__r_sent = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_sent = __Vdly__u_idct2_core__DOT__r_sent;
        __Vdly__u_idct2_core__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idct2_core__DOT__r_output_beat 
            = __Vdly__u_idct2_core__DOT__r_output_beat;
        __Vdly__u_idst7_idct8_core__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_output_beat;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_input_beat = 0U;
        __Vdly__u_idst7_idct8_core__DOT__r_collected_beat = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat 
            = __Vdly__u_idst7_idct8_core__DOT__r_collected_beat;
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
    __Vtableidx7 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx7];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx7];
    __Vtableidx8 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx8];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx8];
    __Vtableidx9 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx9];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx9];
    __Vtableidx10 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx10];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx10];
    __Vtableidx11 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx11];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx11];
    __Vtableidx12 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx12];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx12];
    __Vtableidx13 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx13];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx13];
    __Vtableidx14 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx14];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx14];
    __Vtableidx15 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx15];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx15];
    __Vtableidx16 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx16];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx16];
    __Vtableidx17 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx17];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx17];
    __Vtableidx18 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx18];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx18];
    __Vtableidx19 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx19];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx19];
    __Vtableidx20 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx20];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx20];
    __Vtableidx21 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx21];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx21];
    __Vtableidx22 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx22];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx22];
    __Vtableidx23 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx23];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx23];
    __Vtableidx24 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx24];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx24];
    __Vtableidx25 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx25];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx25];
    __Vtableidx26 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx26];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx26];
    __Vtableidx27 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx27];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx27];
    __Vtableidx28 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx28];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx28];
    __Vtableidx29 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx29];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx29];
    __Vtableidx30 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx30];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx30];
    __Vtableidx31 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx31];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx31];
    __Vtableidx32 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx32];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx32];
    __Vtableidx33 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx33];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx33];
    __Vtableidx34 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx34];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx34];
    __Vtableidx35 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx35];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx35];
    __Vtableidx36 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx36];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx36];
    __Vtableidx37 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx37];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx37];
    __Vtableidx38 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx38];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx38];
    __Vtableidx39 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx39];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx39];
    __Vtableidx40 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx40];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx40];
    __Vtableidx41 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx41];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx41];
    __Vtableidx42 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx42];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx42];
    __Vtableidx43 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx43];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx43];
    __Vtableidx44 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx44];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx44];
    __Vtableidx45 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx45];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx45];
    __Vtableidx46 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx46];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx46];
    __Vtableidx47 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx47];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx47];
    __Vtableidx48 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx48];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx48];
    __Vtableidx49 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx49];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx49];
    __Vtableidx50 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx50];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx50];
    __Vtableidx51 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx51];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx51];
    __Vtableidx52 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx52];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx52];
    __Vtableidx53 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx53];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx53];
    __Vtableidx54 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx54];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx54];
    __Vtableidx55 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx55];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx55];
    __Vtableidx56 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx56];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx56];
    __Vtableidx57 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx57];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx57];
    __Vtableidx58 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx58];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx58];
    __Vtableidx59 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx59];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx59];
    __Vtableidx60 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx60];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx60];
    __Vtableidx61 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx61];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx61];
    __Vtableidx62 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx62];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx62];
    __Vtableidx63 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx63];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx63];
    __Vtableidx64 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx64];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx64];
    __Vtableidx65 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx65];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx65];
    __Vtableidx66 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx66];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx66];
    __Vtableidx67 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx67];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx67];
    __Vtableidx68 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx68];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx68];
    __Vtableidx69 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx69];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx69];
    __Vtableidx70 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx70];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx70];
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
            if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode 
                    = (2U == (IData)(vlSelf->__PVT__w_active_type));
            }
        }
        if (vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake) {
            if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idct2_core__DOT__r_transform_size 
                    = vlSelf->__PVT__w_active_size;
            }
        }
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode = 0U;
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
    __Vtableidx1 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_required = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx1];
    __Vtableidx2 = vlSelf->__PVT__u_idct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_idct2_core__DOT__w_last_beat = 
        VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx2];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_sign_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_last = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_valid = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_ready = 0U;
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) {
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_input_fire) {
            if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size 
                    = vlSelf->__PVT__w_active_size;
            }
        }
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            vlSelf->__PVT__r_transform_size = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_size;
            vlSelf->__PVT__r_transform_type = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_type;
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
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size = 0U;
        vlSelf->__PVT__r_transform_size = 0U;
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
        vlSelf->__PVT__u_idct2_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idct2_core__DOT__w_next_state;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_next_state;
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
        vlSelf->__PVT__u_idct2_core__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__r_current_state = 0U;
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
    __Vtableidx4 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx4];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx4];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx4];
    __Vtableidx6 = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx6];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_valid 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx6];
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx6];
    vlSelf->__PVT__w_dct2_output_valid = (4U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state));
    vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__w_dct2_output_valid) 
                                         & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat) 
                                            == (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_last_beat)));
    vlSelf->__PVT__u_idct2_core__DOT__w_combine32_ready = 0U;
    vlSelf->__PVT__w_dct2_input_ready = ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)) 
                                         | (1U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)));
    vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid 
        = ((- (IData)((2U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)))) 
           & ((~ (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_sent)) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_required)));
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
    vlSelf->__PVT__w_mts_output_ready = 0U;
    vlSelf->__PVT__w_dct2_output_ready = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_valid));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__i_resetn) 
           && (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_valid));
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
    vlSelf->O_DATA_LAST = 0U;
    vlSelf->O_DATA_VALID = 0U;
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U != (IData)(vlSelf->__PVT__r_transform_type))) {
            if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                 || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
                vlSelf->__PVT__w_mts_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_raw_ready;
            }
        }
        if ((0U == (IData)(vlSelf->__PVT__r_transform_type))) {
            vlSelf->__PVT__w_dct2_output_ready = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_raw_ready;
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
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_output_fire 
        = ((IData)(vlSelf->__PVT__w_mts_output_ready) 
           & (IData)(vlSelf->__PVT__w_mts_output_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_output_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_output_ready) 
           & (IData)(vlSelf->__PVT__w_dct2_output_valid));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable 
        = ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even_valid) 
           & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd_valid) 
              & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_output_ready)));
    vlSelf->__PVT__w_output_fire = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_raw_ready) 
                                    & (IData)(vlSelf->O_DATA_VALID));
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

extern const VlWide<28>/*895:0*/ VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0;
extern const VlUnpacked<CData/*1:0*/, 256> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc34802d6_0;
extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc513c410_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__1\n"); );
    // Init
    IData/*27:0*/ u_idct2_core__DOT____Vlvbound_h3393d105__0;
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0;
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*7:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<8>/*255:0*/ __Vtemp_12;
    // Body
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xcU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xdU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xeU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xfU];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [8U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [9U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xaU];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
                [0xbU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [4U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [5U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [6U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [7U];
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input
            [3U];
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[0U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                  << 2U))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[1U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[2U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample[3U] 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input
        [(0xfU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group) 
                                 << 2U)))];
    vlSelf->__PVT__w_dct2_output_data[0U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[1U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[2U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[3U] = 0U;
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U))];
    vlSelf->__PVT__w_dct2_output_data[0U] = ((0xf0000000U 
                                              & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                             | u_idct2_core__DOT____Vlvbound_h3393d105__0);
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[0U] = ((0xfffffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x1cU));
    vlSelf->__PVT__w_dct2_output_data[1U] = ((0xff000000U 
                                              & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 4U));
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[1U] = ((0xffffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x18U));
    vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfff00000U 
                                              & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 8U));
    u_idct2_core__DOT____Vlvbound_h3393d105__0 = vlSelf->__PVT__u_idct2_core__DOT__r_output_vector
        [(0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_output_beat), 2U)))];
    vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfffffU 
                                              & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                             | (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                << 0x14U));
    vlSelf->__PVT__w_dct2_output_data[3U] = (0xffffU 
                                             & (u_idct2_core__DOT____Vlvbound_h3393d105__0 
                                                >> 0xcU));
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[1U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[2U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[3U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[4U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[5U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[6U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[7U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[8U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[9U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xaU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xbU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xcU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xdU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xeU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0xfU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x10U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x11U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x12U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x13U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x14U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x15U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x16U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x17U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x18U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x19U];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x1aU];
    vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__CONST_hab12d6e6_0[0x1bU];
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[1U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[2U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[3U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[4U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[5U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[6U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[7U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[8U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[9U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xaU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xbU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xcU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xdU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xeU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0xfU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x10U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x11U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x12U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x13U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x14U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x15U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x16U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x17U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x18U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x19U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1aU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine32_data[0x1bU];
        } else {
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[1U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[2U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[3U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[4U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[5U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[6U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[7U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[8U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[9U];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xaU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xbU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xcU];
            vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
                = vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xdU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[0U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[1U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[2U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[3U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[4U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[5U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[6U];
    } else {
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[0U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[1U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
            = vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[2U];
        vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
            = ((0xffff0000U & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U]) 
               | vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[3U]);
    }
    vlSelf->__VdfgTmp_h5c914d2e__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(2U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__VdfgTmp_h5c94b798__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__VdfgTmp_h5d53bd5a__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_transform_size)))];
    vlSelf->__PVT__w_mts_output_data[0U] = 0U;
    vlSelf->__PVT__w_mts_output_data[1U] = 0U;
    vlSelf->__PVT__w_mts_output_data[2U] = 0U;
    vlSelf->__PVT__w_mts_output_data[3U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[0U] 
        = ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
           << 2U);
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[0U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [0U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [0U])];
    vlSelf->__PVT__w_mts_output_data[0U] = ((0xf0000000U 
                                             & vlSelf->__PVT__w_mts_output_data[0U]) 
                                            | u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[1U] 
        = (0x3fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[1U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [1U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [1U])];
    vlSelf->__PVT__w_mts_output_data[0U] = ((0xfffffffU 
                                             & vlSelf->__PVT__w_mts_output_data[0U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x1cU));
    vlSelf->__PVT__w_mts_output_data[1U] = ((0xff000000U 
                                             & vlSelf->__PVT__w_mts_output_data[1U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 4U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[2U] 
        = (0x3fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[2U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [2U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [2U])];
    vlSelf->__PVT__w_mts_output_data[1U] = ((0xffffffU 
                                             & vlSelf->__PVT__w_mts_output_data[1U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x18U));
    vlSelf->__PVT__w_mts_output_data[2U] = ((0xfff00000U 
                                             & vlSelf->__PVT__w_mts_output_data[2U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 8U));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[3U] 
        = (0x3fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_output_beat) 
                                   << 2U)));
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_mode) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index[3U] 
            = (0x3fU & ((((IData)(4U) << (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size)) 
                         - (IData)(1U)) - vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
                        [3U]));
    }
    u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__r_result_vector
        [(0x1fU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_result_index
          [3U])];
    vlSelf->__PVT__w_mts_output_data[2U] = ((0xfffffU 
                                             & vlSelf->__PVT__w_mts_output_data[2U]) 
                                            | (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               << 0x14U));
    vlSelf->__PVT__w_mts_output_data[3U] = (0xffffU 
                                            & (u_idst7_idct8_core__DOT____Vlvbound_ha9c1f601__0 
                                               >> 0xcU));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [4U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0);
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [5U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x1cU));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 4U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [6U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x18U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 8U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [7U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] 
                    = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                                  >> 0xcU));
            } else {
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [0U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0);
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [1U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x1cU));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 4U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [2U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x18U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 8U));
                vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result
                    [3U];
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U]) 
                       | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] 
                    = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                                  >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U] = 0U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U] = 0U;
    }
    __Vtemp_6[1U] = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                       [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]) 
                      | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                         [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                         >> 0x10U)) | ((IData)((((QData)((IData)(
                                                                 ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                   [
                                                                   (0x1fU 
                                                                    & ((IData)(0xdU) 
                                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                   << 0x10U) 
                                                                  | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(0xbU) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(9U) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                    << 0x10U) 
                                                                   | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                   [
                                                                   (0x1fU 
                                                                    & ((IData)(7U) 
                                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))))) 
                                       << 0x10U));
    __Vtemp_6[2U] = (((IData)((((QData)((IData)(((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                  [
                                                  (0x1fU 
                                                   & ((IData)(0xdU) 
                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                  << 0x10U) 
                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                 [(0x1fU 
                                                   & ((IData)(0xbU) 
                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                              [
                                                              (0x1fU 
                                                               & ((IData)(9U) 
                                                                  << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                              << 0x10U) 
                                                             | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                             [
                                                             (0x1fU 
                                                              & ((IData)(7U) 
                                                                 << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))))) 
                      >> 0x10U) | ((IData)(((((QData)((IData)(
                                                              ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                [
                                                                (0x1fU 
                                                                 & ((IData)(0xdU) 
                                                                    << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                << 0x10U) 
                                                               | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                               [
                                                               (0x1fU 
                                                                & ((IData)(0xbU) 
                                                                   << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(9U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                 << 0x10U) 
                                                                | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                [
                                                                (0x1fU 
                                                                 & ((IData)(7U) 
                                                                    << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))])))) 
                                            >> 0x20U)) 
                                   << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[0U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
            << 0x10U) | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
           [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]);
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[1U] 
        = __Vtemp_6[1U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[2U] 
        = __Vtemp_6[2U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[3U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(0xfU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
            << 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                      [
                                                      (0x1fU 
                                                       & ((IData)(0xdU) 
                                                          << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                     [
                                                     (0x1fU 
                                                      & ((IData)(0xbU) 
                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(9U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(7U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift16)))])))) 
                                  >> 0x20U)) >> 0x10U));
    __Vtemp_12[5U] = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                        [(0x1fU & ((IData)(0x15U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
                       | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                          [(0x1fU & ((IData)(0x13U) 
                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                          >> 0x10U)) | ((IData)((((QData)((IData)(
                                                                  ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(0x1dU) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                    << 0x10U) 
                                                                   | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                   [
                                                                   (0x1fU 
                                                                    & ((IData)(0x1bU) 
                                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                     [
                                                                     (0x1fU 
                                                                      & ((IData)(0x19U) 
                                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                     << 0x10U) 
                                                                    | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                    [
                                                                    (0x1fU 
                                                                     & ((IData)(0x17U) 
                                                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))))) 
                                        << 0x10U));
    __Vtemp_12[6U] = (((IData)((((QData)((IData)(((
                                                   vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                   [
                                                   (0x1fU 
                                                    & ((IData)(0x1dU) 
                                                       << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                   << 0x10U) 
                                                  | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                  [
                                                  (0x1fU 
                                                   & ((IData)(0x1bU) 
                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                 << 0x20U) | (QData)((IData)(
                                                             ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                               [
                                                               (0x1fU 
                                                                & ((IData)(0x19U) 
                                                                   << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                               << 0x10U) 
                                                              | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                              [
                                                              (0x1fU 
                                                               & ((IData)(0x17U) 
                                                                  << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))))) 
                       >> 0x10U) | ((IData)(((((QData)((IData)(
                                                               ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x1dU) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                 << 0x10U) 
                                                                | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                [
                                                                (0x1fU 
                                                                 & ((IData)(0x1bU) 
                                                                    << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(0x19U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x17U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))])))) 
                                             >> 0x20U)) 
                                    << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[0U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
            << 0x10U) | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
           [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]);
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[1U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(7U) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[2U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(9U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(7U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0xbU) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[3U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(0xdU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(0xbU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0xfU) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[4U] 
        = (((0xffffU & vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
             [(0x1fU & ((IData)(0x11U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]) 
            | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
               [(0x1fU & ((IData)(0xfU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
               >> 0x10U)) | (vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                             [(0x1fU & ((IData)(0x13U) 
                                        << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                             << 0x10U));
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[5U] 
        = __Vtemp_12[5U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[6U] 
        = __Vtemp_12[6U];
    vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[7U] 
        = ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
            [(0x1fU & ((IData)(0x1fU) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
            << 0x10U) | ((IData)(((((QData)((IData)(
                                                    ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                      [
                                                      (0x1fU 
                                                       & ((IData)(0x1dU) 
                                                          << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                      << 0x10U) 
                                                     | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                     [
                                                     (0x1fU 
                                                      & ((IData)(0x1bU) 
                                                         << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))]))) 
                                    << 0x20U) | (QData)((IData)(
                                                                ((vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                  [
                                                                  (0x1fU 
                                                                   & ((IData)(0x19U) 
                                                                      << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))] 
                                                                  << 0x10U) 
                                                                 | vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
                                                                 [
                                                                 (0x1fU 
                                                                  & ((IData)(0x17U) 
                                                                     << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift32)))])))) 
                                  >> 0x20U)) >> 0x10U));
    vlSelf->__VdfgTmp_hac367811__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(7U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_hafacefe0__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(5U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_hafd47e8e__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(3U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    vlSelf->__VdfgTmp_haf857428__0 = vlSelf->__PVT__u_idct2_core__DOT__r_input_vector
        [(0x1fU & ((IData)(1U) << (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_shift8)))];
    __Vtableidx5 = (((IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY) 
                     << 7U) | ((0x40U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                                         << 2U)) | 
                               (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                 << 4U) | ((0x7ffffff8U 
                                            & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 1U) 
                                               & ((3U 
                                                   == 
                                                   vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                   [4U]) 
                                                  << 3U))) 
                                           | (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready) 
                                               << 2U) 
                                              | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc34802d6_0
        [__Vtableidx5];
    __Vtableidx3 = (((IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY) 
                     << 6U) | ((0x20U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                                         << 2U)) | 
                               (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                 << 4U) | ((0x7ffffff8U 
                                            & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 1U) 
                                               & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                  [4U] 
                                                  << 3U))) 
                                           | (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready) 
                                               << 2U) 
                                              | (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))))));
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc513c410_0
        [__Vtableidx3];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                    [0xdU])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                [0xcU]))));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                        = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                            [0xeU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                          [0xdU])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                           [0xcU]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xeU] >> 8U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xfU] << 0x14U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                      [0xfU] >> 0xcU));
                } else {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                    [9U])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                [8U]))));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                        = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                            [0xaU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                          [9U])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                           [8U]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xaU] >> 8U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                           | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                              [0xbU] << 0x14U));
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                      [0xbU] >> 0xcU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                [5U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                            [4U]))));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                    = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                        [6U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                    [5U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                     [4U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [6U] >> 8U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [7U] << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                  [7U] >> 0xcU));
            } else {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                [1U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                            [0U]))));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] 
                    = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                        [2U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                    [1U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                                                     [0U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [2U] >> 8U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U]) 
                       | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                          [3U] << 0x14U));
                vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                  [3U] >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U] = 0U;
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U] = 0U;
        }
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] = 0U;
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U] = 0U;
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
              << 2U)];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] 
            = ((0xf0000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U]) 
               | vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U] 
            = ((0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] 
            = ((0xff000000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U] 
            = ((0xffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] 
            = ((0xfff00000U & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
            [(0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat) 
                                      << 2U)))];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U] 
            = ((0xfffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U]) 
               | (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U] 
            = (0xffffU & (vlSelf->u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_size;
        vlSelf->__PVT__w_active_type = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_type;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_type = vlSelf->__PVT__r_transform_type;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [3U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [0U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [1U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [2U]);
    u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_sample
           [3U]);
    vlSelf->O_DATA[0U] = 0U;
    vlSelf->O_DATA[1U] = 0U;
    vlSelf->O_DATA[2U] = 0U;
    vlSelf->O_DATA[3U] = 0U;
    if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
        if ((0U == (IData)(vlSelf->__PVT__r_transform_type))) {
            vlSelf->O_DATA[0U] = vlSelf->__PVT__w_dct2_output_data[0U];
            vlSelf->O_DATA[1U] = vlSelf->__PVT__w_dct2_output_data[1U];
            vlSelf->O_DATA[2U] = vlSelf->__PVT__w_dct2_output_data[2U];
            vlSelf->O_DATA[3U] = vlSelf->__PVT__w_dct2_output_data[3U];
        } else if (((1U == (IData)(vlSelf->__PVT__r_transform_type)) 
                    || (2U == (IData)(vlSelf->__PVT__r_transform_type)))) {
            vlSelf->O_DATA[0U] = vlSelf->__PVT__w_mts_output_data[0U];
            vlSelf->O_DATA[1U] = vlSelf->__PVT__w_mts_output_data[1U];
            vlSelf->O_DATA[2U] = vlSelf->__PVT__w_mts_output_data[2U];
            vlSelf->O_DATA[3U] = vlSelf->__PVT__w_mts_output_data[3U];
        } else {
            vlSelf->O_DATA[0U] = 0U;
            vlSelf->O_DATA[1U] = 0U;
            vlSelf->O_DATA[2U] = 0U;
            vlSelf->O_DATA[3U] = 0U;
        }
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_data[3U];
        } else {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[0U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[1U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[2U];
            vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
                = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_data[3U];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[0U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[1U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[2U];
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_data[3U];
    } else {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                        [1U])) << 0x1cU) 
                       | (QData)((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                         [0U]))));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
            = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                                            [1U])) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                                             [0U]))) 
                                          >> 0x20U)));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
            = ((vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                [3U] << 0x14U) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
                                  [2U] >> 8U));
        vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
            = (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result
               [3U] >> 0xcU);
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
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h998c785a__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0, 1U) 
                         + u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0));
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
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data))))))));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
        = ((((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_mode)
              ? (- vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : vlSelf->u_idst7_idct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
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
                                                                               (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_iq_data))))))) 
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
    vlSelf->I_DATA_READY = 0U;
    if (vlSelf->__PVT__w_input_enable) {
        vlSelf->I_DATA_READY = ((0U == (IData)(vlSelf->__PVT__w_active_type))
                                 ? (IData)(vlSelf->__PVT__w_dct2_input_ready)
                                 : (((1U == (IData)(vlSelf->__PVT__w_active_type)) 
                                     || (2U == (IData)(vlSelf->__PVT__w_active_type))) 
                                    && (IData)(vlSelf->__PVT__w_mts_input_ready)));
    }
}

extern const VlUnpacked<CData/*2:0*/, 32> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__6(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_column_1d__6\n"); );
    // Init
    CData/*0:0*/ u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0;
    u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0 = 0;
    CData/*4:0*/ __Vtableidx71;
    __Vtableidx71 = 0;
    // Body
    vlSelf->__VdfgTmp_h1c9e6317__0 = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_in_valid) 
                                      & (IData)(vlSelf->__PVT__w_input_enable));
    vlSelf->__PVT__w_input_fire = ((IData)(vlSelf->I_DATA_READY) 
                                   & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_col_in_valid));
    vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_input_ready) 
           & ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
              & (0U == (IData)(vlSelf->__PVT__w_active_type))));
    vlSelf->__PVT__w_mts_input_valid = ((IData)(vlSelf->__VdfgTmp_h1c9e6317__0) 
                                        & (IData)(vlSelf->__VdfgTmp_hc516f753__0));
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
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        } else if ((((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_output_ready)) 
                    & (7U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_output_beat)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_valid) 
                 & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 4U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        if ((((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid) 
              & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready)) 
             & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group)))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 2U;
        }
    } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid) 
                & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_next_state = 1U;
    }
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid 
        = ((IData)(u_idst7_idct8_core__DOT____VdfgTmp_h50dfbd7e__0) 
           & (2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_active_size)));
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
    __Vtableidx71 = (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid) 
                      << 4U) | (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_output_ready) 
                                 << 3U) | (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)));
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a5172de_0
        [__Vtableidx71];
    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state 
        = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state;
    if ((4U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 0U;
            } else if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_output_ready) 
                        & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_output_beat)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_valid) 
                 & (3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_group)))) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 6U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 5U;
        }
    } else if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
            if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
                vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 4U;
            }
        } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 3U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 2U;
        }
    } else if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_next_state = 1U;
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                              VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_INVERSE_1D_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__u_row_1d__0\n"); );
    // Init
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v3 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0;
    SData/*15:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v9;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v11;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v13;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v15;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v15 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14 = 0;
    IData/*27:0*/ __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15;
    __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15 = 0;
    CData/*0:0*/ __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15 = 0;
    IData/*16:0*/ __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0;
    __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0 = 0;
    CData/*0:0*/ __Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0;
    __Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0 = 0;
    IData/*16:0*/ __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v1;
    __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v1 = 0;
    IData/*16:0*/ __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v2;
    __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v2 = 0;
    IData/*16:0*/ __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v3;
    __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v3 = 0;
    // Body
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v4 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v5 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v6 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v7 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v8 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v9 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v10 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v11 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v12 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v13 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v14 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v15 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 0U;
    __Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12 = 0U;
    __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v4 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v6 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v8 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v10 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v12 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v14 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v16 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v18 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v20 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v22 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v24 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v26 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v28 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v30 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__r_result_vector__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v1 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v2 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v3 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v4 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v5 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v6 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v7 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v4 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v8 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v12 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v0 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v1 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v2 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v3 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v4 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v5 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v6 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v7 = 0U;
    vlSelf->__Vdlyvset__u_idct2_core__DOT__r_output_vector__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v0 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v4 = 0U;
    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v0 = 0U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__unnamedblk1__DOT__stage_idx = 5U;
    vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__unnamedblk1__DOT__stage_idx = 5U;
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_fire) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__unnamedblk1__DOT__lane_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__r_result_vector__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U]);
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__r_result_vector__v0 = 1U;
        vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__r_result_vector__v0 
            = (0x1fU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                        << 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__r_result_vector__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[0U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__r_result_vector__v1 
            = (0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                                       << 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__r_result_vector__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[1U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__r_result_vector__v2 
            = (0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                                       << 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__r_result_vector__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_output_data[2U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__r_result_vector__v3 
            = (0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__r_collected_beat) 
                                       << 2U)));
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__w_input_handshake) {
        vlSelf->__PVT__u_idct2_core__DOT__unnamedblk2__DOT__lane_idx = 4U;
        if ((0U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v0 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v0 = 1U;
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v2 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v2 = 1U;
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v4 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v4 = 1U;
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v6 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x30U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v6 = 1U;
        } else {
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v1 
                = (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v1 = 1U;
            vlSelf->__Vdlyvdim0__u_idct2_core__DOT__r_input_vector__v1 
                = (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_input_beat), 2U));
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v3 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x10U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v3 = 1U;
            vlSelf->__Vdlyvdim0__u_idct2_core__DOT__r_input_vector__v3 
                = (0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_input_beat), 2U)));
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v5 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x20U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v5 = 1U;
            vlSelf->__Vdlyvdim0__u_idct2_core__DOT__r_input_vector__v5 
                = (0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_input_beat), 2U)));
            vlSelf->__Vdlyvval__u_idct2_core__DOT__r_input_vector__v7 
                = (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_inverse_transform__DOT__w_mem_rd_data 
                                      >> 0x30U)));
            vlSelf->__Vdlyvset__u_idct2_core__DOT__r_input_vector__v7 = 1U;
            vlSelf->__Vdlyvdim0__u_idct2_core__DOT__r_input_vector__v7 
                = (0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_input_beat), 2U)));
        }
    }
    if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_valid) 
         & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_32_input_ready))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk5__DOT__mcm_idx = 4U;
        if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v0 
                = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v0 = 1U;
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v2 
                = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                            >> 0x11U)));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v2 = 1U;
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v4 
                = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                               >> 2U));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v4 = 1U;
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v6 
                = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                            >> 0x13U)));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v6 = 1U;
        } else if ((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v1 
                = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v1 = 1U;
            vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v1 
                = (0xfU & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group) 
                           << 2U));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v3 
                = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                            >> 0x11U)));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v3 = 1U;
            vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v3 
                = (0xfU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group) 
                                          << 2U)));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v5 
                = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                               >> 2U));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v5 = 1U;
            vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v5 
                = (0xfU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group) 
                                          << 2U)));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v7 
                = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                            >> 0x13U)));
            vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v7 = 1U;
            vlSelf->__Vdlyvdim0__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_input__v7 
                = (0xfU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_capture_group) 
                                          << 2U)));
        }
    }
    if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready) 
         & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_valid))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__unnamedblk1__DOT__sample_idx = 4U;
        __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0 
            = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
        __Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0 = 1U;
        __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v1 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                        >> 0x11U)));
        __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v2 
            = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                           >> 2U));
        __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v3 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        >> 0x13U)));
    }
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk7__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
            [0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
            [3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
            [0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
            [3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_group_ext
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_mul_3
                             [3U]));
    }
    if ((4U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk9__DOT__lane_idx = 8U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [0U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [1U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [2U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [3U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [4U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [5U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [6U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [7U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair
                             [7U][3U]));
    }
    if ((2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk5__DOT__sample_idx = 8U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk5__DOT__unnamedblk6__DOT__coefficient_idx = 8U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v4 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v5 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v6 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v7 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [0U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v8 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v9 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v10 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v11 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v12 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v13 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v14 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v15 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [1U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v16 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v17 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v18 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v19 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v20 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v21 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v22 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v23 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [2U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v24 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v25 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v26 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v27 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v28 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v29 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v30 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v31 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [3U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v34 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v35 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v36 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v37 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v38 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v39 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [4U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v40 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v41 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v42 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v43 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v44 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v45 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v46 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v47 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [5U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v48 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v49 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v50 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v51 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v52 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v53 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v54 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v55 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [6U][7U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v56 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v57 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v58 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v59 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v60 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][4U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v61 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][5U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v62 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][6U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_product__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_product
            [7U][7U];
    }
    if ((3U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk7__DOT__lane_idx = 8U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk7__DOT__unnamedblk8__DOT__pair_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [0U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [1U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [2U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [3U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [4U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [5U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [6U][7U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][5U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__w_route
                             [7U][7U]));
    }
    if ((5U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk10__DOT__lane_idx = 8U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_result__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_quad
                             [7U][1U]));
    }
    if ((2U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_current_state))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk6__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext
            [0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_group_ext
            [3U];
    }
    if (((1U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)) 
         & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk4__DOT__sample_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v4 
            = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v4 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v5 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                        >> 0x11U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v6 
            = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                           >> 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v7 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        >> 0x13U)));
    }
    if (((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_current_state)) 
         & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_8_input_valid))) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__unnamedblk3__DOT__sample_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v0 
            = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v1 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                            << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                        >> 0x11U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v2 
            = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                           >> 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_8__DOT__r_input__v3 
            = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                            << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        >> 0x13U)));
    }
    if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_valid) 
         & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_16_input_ready))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                      >> 2U)))) {
            if ((2U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk3__DOT__lane_idx = 4U;
                }
                if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk4__DOT__lane_idx = 4U;
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v0 
                        = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
                    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v0 = 1U;
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v1 
                        = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        << 0xfU) | 
                                       (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                        >> 0x11U)));
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v2 
                        = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                       >> 2U));
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v3 
                        = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                        << 0xdU) | 
                                       (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        >> 0x13U)));
                } else {
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v4 
                        = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
                    vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v4 = 1U;
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v5 
                        = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        << 0xfU) | 
                                       (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                        >> 0x11U)));
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v6 
                        = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                       >> 2U));
                    vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v7 
                        = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                        << 0xdU) | 
                                       (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                        >> 0x13U)));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v8 
                    = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
                vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v8 = 1U;
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v9 
                    = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                    << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                                >> 0x11U)));
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v10 
                    = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                   >> 2U));
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v11 
                    = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                    << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                                >> 0x13U)));
            } else {
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v12 
                    = (0x1ffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U]);
                vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v12 = 1U;
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v13 
                    = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                    << 0xfU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[0U] 
                                                >> 0x11U)));
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v14 
                    = (0x1ffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                   >> 2U));
                vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_input__v15 
                    = (0x1ffffU & ((vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[2U] 
                                    << 0xdU) | (vlSelf->__PVT__u_idst7_idct8_core__DOT__w_adapted_coefficients[1U] 
                                                >> 0x13U)));
            }
            if ((1U & (~ ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state)))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk1__DOT__lane_idx = 4U;
                }
                if ((1U & (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_current_state))) {
                    vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk2__DOT__lane_idx = 4U;
                }
            }
        }
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_collect_valid) 
         & (3U == (IData)(vlSelf->__PVT__u_idct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__u_idct2_core__DOT__unnamedblk3__DOT__coeff_idx = 0x20U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__r_output_vector__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[1U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[2U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[3U] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[4U] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[5U] 
                                           >> 8U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[6U] 
               >> 4U);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v8 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U]);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v9 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[7U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v10 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[8U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v11 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[9U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v12 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xaU] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v13 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xbU] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v14 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xcU] 
                                           >> 8U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v15 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xdU] 
               >> 4U);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v16 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU]);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v17 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xeU] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v18 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0xfU] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v19 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x10U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v20 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x11U] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v21 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x12U] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v22 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x13U] 
                                           >> 8U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v23 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x14U] 
               >> 4U);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v24 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U]);
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v25 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x15U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v26 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x16U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v27 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x17U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v28 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x18U] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v29 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x19U] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v30 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1aU] 
                                           >> 8U)));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__r_output_vector__v31 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_collect_data[0x1bU] 
               >> 4U);
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pre_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk8__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                          [0U], 3U));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [0U], 5U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v4 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v5 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                          [0U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v6 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v7 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [0U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v8 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [0U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v9 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v10 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v11 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v12 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v13 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v14 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v15 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v16 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v17 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v18 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [1U], 5U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v19 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v20 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                          [1U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v21 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v22 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [1U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v23 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [1U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v24 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v25 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v26 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v27 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v28 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v29 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v30 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v31 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v32 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v33 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [2U], 5U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v34 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v35 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                          [2U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v36 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v37 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [2U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v38 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [2U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v39 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v40 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v41 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v42 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v43 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v44 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v45 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v46 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v47 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v48 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [3U], 5U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v49 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v50 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                                          [3U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v51 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_7
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v52 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [3U], 6U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v53 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                                             [3U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v54 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_9
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v55 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_3
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v56 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v57 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_5
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v58 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_product__v59 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_mul_11
                                          [3U], 3U));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk7__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [0U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [0U], 2U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v1 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [1U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [1U], 2U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [2U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [2U], 2U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13__v3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [3U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [3U], 2U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v0 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [0U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [0U], 1U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v1 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [1U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [1U], 1U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v2 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [2U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [2U], 1U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11__v3 
            = (0xfffffffU & ((VL_SHIFTL_III(28,28,32, 
                                            vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                            [3U], 3U) 
                              + VL_SHIFTL_III(28,28,32, 
                                              vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                              [3U], 1U)) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [0U], 1U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [1U], 1U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [2U], 1U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [3U], 1U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
            [0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
            [3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pre_x
                             [3U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_prod_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk9__DOT__unnamedblk10__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk9__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0U][0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v4 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [1U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v5 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [1U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v6 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [1U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v7 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [1U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v8 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [2U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v9 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [2U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v10 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [2U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v11 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [2U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v12 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [3U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v13 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [3U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v14 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [3U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v15 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [3U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v16 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [4U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v17 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [4U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v18 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [4U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v19 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [4U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v20 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [5U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v21 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [5U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v22 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [5U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v23 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [5U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v24 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [6U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v25 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [6U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v26 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [6U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v27 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [6U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v28 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [7U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v29 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [7U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v30 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [7U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v31 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [7U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [8U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [8U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v34 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [8U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v35 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [8U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v36 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [9U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v37 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [9U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v38 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [9U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v39 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [9U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v40 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xaU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v41 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xaU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v42 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xaU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v43 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xaU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v44 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xbU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v45 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xbU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v46 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xbU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v47 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xbU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v48 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xcU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v49 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xcU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v50 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xcU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v51 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xcU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v52 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xdU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v53 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xdU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v54 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xdU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v55 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xdU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v56 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xeU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v57 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xeU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v58 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xeU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v59 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xeU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v60 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xfU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v61 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xfU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v62 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xfU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_neg
            [0xfU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0U][0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v4 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [1U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v5 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [1U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v6 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [1U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v7 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [1U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v8 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [2U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v9 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [2U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v10 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [2U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v11 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [2U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v12 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [3U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v13 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [3U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v14 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [3U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v15 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [3U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v16 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [4U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v17 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [4U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v18 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [4U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v19 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [4U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v20 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [5U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v21 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [5U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v22 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [5U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v23 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [5U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v24 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [6U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v25 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [6U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v26 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [6U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v27 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [6U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v28 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [7U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v29 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [7U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v30 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [7U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v31 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [7U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [8U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [8U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v34 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [8U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v35 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [8U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v36 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [9U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v37 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [9U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v38 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [9U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v39 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [9U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v40 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xaU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v41 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xaU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v42 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xaU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v43 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xaU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v44 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xbU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v45 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xbU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v46 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xbU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v47 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xbU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v48 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xcU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v49 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xcU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v50 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xcU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v51 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xcU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v52 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xdU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v53 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xdU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v54 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xdU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v55 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xdU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v56 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xeU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v57 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xeU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v58 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xeU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v59 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xeU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v60 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xfU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v61 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xfU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v62 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xfU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__w_route_mag
            [0xfU][3U];
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk8__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                          [0U], 2U));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
            [0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
            [0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v4 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v5 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                          [0U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v6 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [0U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v7 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [0U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v8 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v9 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v10 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [0U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v11 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v12 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                           [0U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v13 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v14 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [0U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v15 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v16 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v17 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [0U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v18 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v19 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v20 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v21 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v22 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                          [0U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v23 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v24 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v25 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v26 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [0U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v27 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v28 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                          [0U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v29 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v30 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [0U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [0U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v31 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                          [1U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
            [1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v34 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v35 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v36 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                          [1U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v37 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [1U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v38 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [1U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v39 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v40 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v41 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [1U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v42 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v43 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                           [1U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v44 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v45 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [1U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v46 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v47 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v48 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [1U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v49 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v50 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v51 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v52 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v53 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                          [1U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v54 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v55 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v56 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v57 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [1U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v58 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v59 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                          [1U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v60 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v61 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [1U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [1U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v62 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                          [2U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v64 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
            [2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v65 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v66 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v67 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                          [2U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v68 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [2U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v69 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [2U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v70 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v71 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v72 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [2U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v73 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v74 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                           [2U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v75 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v76 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [2U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v77 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v78 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v79 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [2U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v80 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v81 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v82 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v83 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v84 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                          [2U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v85 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v86 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v87 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v88 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [2U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v89 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v90 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                          [2U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v91 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v92 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [2U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [2U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v93 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                          [3U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v94 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
            [3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v95 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
            [3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v96 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v97 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v98 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                          [3U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v99 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [3U], 1U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v100 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [3U], 5U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v101 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 3U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v102 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v103 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [3U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v104 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v105 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_13
                                           [3U], 2U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v106 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_7
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v107 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_15
                                          [3U], 2U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v108 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v109 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v110 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                           [3U], 6U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v111 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v112 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_9
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v113 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v114 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             - VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v115 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                          [3U], 4U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v116 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v117 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 2U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v118 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v119 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_5
                                           [3U], 4U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_3
                                             [3U], 1U)));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v120 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v121 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                          [3U], 3U));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v122 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                             [3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_product__v123 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_mul_11
                                           [3U], 3U) 
                             + VL_SHIFTL_III(28,28,32, 
                                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_base_x
                                             [3U], 1U)));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk11__DOT__unnamedblk12__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk11__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [0U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0U][0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [0U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [0U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [0U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [1U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [1U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [1U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [1U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [1U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [1U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [1U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [1U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [1U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [1U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [2U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [2U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [2U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [2U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [2U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [2U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [2U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [2U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [2U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [2U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [3U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [3U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [3U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [3U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [3U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [3U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [3U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [3U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [3U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [3U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [4U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [4U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [4U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [4U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [4U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [4U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [4U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [4U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [4U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [4U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [5U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [5U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [5U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [5U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [5U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [5U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [5U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [5U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [5U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [5U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [6U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [6U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [6U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [6U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [6U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [6U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [6U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [6U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [6U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [6U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [7U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [7U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [7U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [7U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [7U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [7U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [7U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [7U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [7U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [7U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v32 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [8U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [8U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [8U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v33 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [8U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [8U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v34 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [8U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [8U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [8U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v35 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [8U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [8U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [8U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v36 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [9U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [9U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [9U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v37 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [9U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [9U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v38 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [9U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [9U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [9U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v39 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [9U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                         [9U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [9U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v40 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xaU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xaU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xaU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v41 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xaU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xaU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v42 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xaU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xaU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xaU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v43 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xaU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xaU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xaU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v44 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xbU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xbU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xbU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v45 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xbU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xbU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v46 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xbU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xbU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xbU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v47 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xbU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xbU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xbU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v48 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xcU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xcU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xcU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v49 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xcU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xcU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v50 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xcU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xcU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xcU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v51 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xcU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xcU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xcU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v52 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xdU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xdU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xdU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v53 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xdU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xdU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v54 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xdU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xdU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xdU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v55 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xdU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xdU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xdU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v56 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xeU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xeU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xeU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v57 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xeU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xeU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v58 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xeU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xeU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xeU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v59 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xeU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xeU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xeU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v60 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xfU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xfU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xfU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v61 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xfU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xfU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v62 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xfU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xfU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xfU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed__v63 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_neg
                             [0xfU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                                           [0xfU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_mag
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_prod_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk9__DOT__lane_idx = 0x20U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk9__DOT__unnamedblk10__DOT__mcm_idx = 4U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0U][0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v4 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [1U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v5 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [1U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v6 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [1U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v7 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [1U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v8 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [2U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v9 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [2U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v10 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [2U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v11 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [2U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v12 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [3U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v13 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [3U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v14 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [3U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v15 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [3U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v16 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [4U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v17 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [4U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v18 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [4U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v19 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [4U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v20 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [5U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v21 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [5U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v22 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [5U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v23 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [5U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v24 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [6U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v25 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [6U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v26 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [6U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v27 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [6U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v28 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [7U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v29 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [7U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v30 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [7U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v31 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [7U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [8U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [8U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v34 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [8U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v35 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [8U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v36 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [9U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v37 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [9U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v38 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [9U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v39 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [9U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v40 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xaU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v41 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xaU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v42 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xaU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v43 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xaU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v44 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xbU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v45 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xbU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v46 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xbU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v47 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xbU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v48 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xcU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v49 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xcU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v50 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xcU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v51 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xcU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v52 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xdU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v53 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xdU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v54 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xdU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v55 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xdU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v56 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xeU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v57 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xeU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v58 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xeU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v59 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xeU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v60 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xfU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v61 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xfU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v62 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xfU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0xfU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v64 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x10U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v65 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x10U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v66 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x10U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v67 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x10U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v68 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x11U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v69 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x11U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v70 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x11U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v71 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x11U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v72 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x12U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v73 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x12U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v74 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x12U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v75 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x12U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v76 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x13U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v77 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x13U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v78 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x13U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v79 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x13U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v80 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x14U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v81 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x14U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v82 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x14U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v83 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x14U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v84 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x15U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v85 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x15U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v86 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x15U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v87 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x15U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v88 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x16U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v89 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x16U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v90 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x16U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v91 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x16U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v92 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x17U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v93 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x17U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v94 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x17U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v95 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x17U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v96 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x18U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v97 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x18U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v98 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x18U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v99 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x18U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v100 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x19U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v101 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x19U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v102 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x19U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v103 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x19U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v104 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1aU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v105 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1aU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v106 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1aU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v107 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1aU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v108 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1bU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v109 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1bU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v110 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1bU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v111 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1bU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v112 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1cU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v113 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1cU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v114 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1cU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v115 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1cU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v116 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1dU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v117 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1dU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v118 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1dU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v119 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1dU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v120 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1eU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v121 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1eU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v122 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1eU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v123 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1eU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v124 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1fU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v125 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1fU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v126 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1fU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg__v127 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_neg
            [0x1fU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v0 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0U][0U];
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v1 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v3 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v4 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [1U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v5 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [1U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v6 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [1U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v7 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [1U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v8 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [2U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v9 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [2U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v10 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [2U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v11 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [2U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v12 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [3U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v13 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [3U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v14 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [3U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v15 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [3U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v16 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [4U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v17 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [4U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v18 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [4U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v19 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [4U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v20 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [5U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v21 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [5U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v22 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [5U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v23 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [5U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v24 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [6U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v25 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [6U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v26 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [6U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v27 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [6U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v28 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [7U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v29 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [7U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v30 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [7U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v31 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [7U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v32 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [8U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v33 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [8U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v34 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [8U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v35 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [8U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v36 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [9U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v37 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [9U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v38 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [9U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v39 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [9U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v40 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xaU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v41 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xaU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v42 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xaU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v43 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xaU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v44 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xbU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v45 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xbU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v46 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xbU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v47 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xbU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v48 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xcU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v49 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xcU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v50 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xcU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v51 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xcU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v52 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xdU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v53 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xdU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v54 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xdU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v55 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xdU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v56 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xeU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v57 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xeU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v58 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xeU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v59 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xeU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v60 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xfU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v61 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xfU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v62 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xfU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v63 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0xfU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v64 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x10U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v65 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x10U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v66 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x10U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v67 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x10U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v68 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x11U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v69 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x11U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v70 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x11U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v71 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x11U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v72 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x12U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v73 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x12U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v74 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x12U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v75 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x12U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v76 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x13U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v77 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x13U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v78 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x13U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v79 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x13U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v80 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x14U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v81 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x14U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v82 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x14U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v83 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x14U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v84 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x15U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v85 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x15U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v86 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x15U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v87 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x15U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v88 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x16U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v89 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x16U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v90 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x16U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v91 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x16U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v92 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x17U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v93 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x17U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v94 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x17U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v95 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x17U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v96 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x18U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v97 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x18U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v98 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x18U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v99 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x18U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v100 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x19U][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v101 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x19U][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v102 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x19U][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v103 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x19U][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v104 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1aU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v105 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1aU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v106 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1aU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v107 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1aU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v108 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1bU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v109 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1bU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v110 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1bU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v111 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1bU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v112 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1cU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v113 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1cU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v114 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1cU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v115 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1cU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v116 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1dU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v117 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1dU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v118 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1dU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v119 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1dU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v120 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1eU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v121 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1eU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v122 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1eU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v123 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1eU][3U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v124 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1fU][0U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v125 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1fU][1U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v126 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1fU][2U];
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag__v127 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__w_route_mag
            [0x1fU][3U];
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_sign_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk13__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [1U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [2U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [3U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [4U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [5U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [6U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [7U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [8U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [8U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [8U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [9U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [9U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [9U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xaU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xaU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xaU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xbU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xbU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xbU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xcU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xcU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xcU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xdU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xdU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xdU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xeU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xeU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xeU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xfU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xfU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_route_signed
                             [0xfU][3U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk11__DOT__unnamedblk12__DOT__mcm_idx = 4U;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk11__DOT__lane_idx = 0x20U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [0U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0U][0U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [0U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [0U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [0U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [1U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [1U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [1U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [1U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [1U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [1U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [1U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [1U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [1U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [1U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [2U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [2U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [2U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [2U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [2U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [2U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [2U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [2U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [2U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [2U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [3U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [3U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [3U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [3U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [3U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [3U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [3U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [3U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [3U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [3U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [4U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [4U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [4U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [4U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [4U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [4U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [4U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [4U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [4U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [4U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [5U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [5U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [5U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [5U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [5U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [5U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [5U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [5U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [5U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [5U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [6U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [6U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [6U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [6U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [6U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [6U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [6U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [6U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [6U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [6U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [7U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [7U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [7U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [7U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [7U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [7U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [7U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [7U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [7U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [7U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v32 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [8U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [8U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [8U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v33 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [8U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [8U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v34 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [8U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [8U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [8U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v35 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [8U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [8U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [8U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v36 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [9U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [9U][0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [9U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v37 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [9U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [9U][1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v38 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [9U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [9U][2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [9U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v39 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [9U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                         [9U][3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [9U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v40 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xaU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xaU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xaU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v41 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xaU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xaU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v42 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xaU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xaU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xaU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v43 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xaU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xaU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xaU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v44 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xbU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xbU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xbU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v45 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xbU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xbU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v46 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xbU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xbU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xbU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v47 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xbU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xbU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xbU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v48 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xcU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xcU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xcU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v49 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xcU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xcU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v50 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xcU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xcU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xcU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v51 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xcU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xcU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xcU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v52 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xdU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xdU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xdU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v53 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xdU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xdU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v54 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xdU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xdU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xdU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v55 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xdU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xdU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xdU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v56 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xeU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xeU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xeU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v57 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xeU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xeU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v58 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xeU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xeU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xeU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v59 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xeU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xeU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xeU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v60 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xfU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xfU][0U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xfU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v61 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xfU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xfU][1U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v62 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xfU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xfU][2U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xfU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v63 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0xfU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                           [0xfU][3U])
                              : vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0xfU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v64 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x10U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x10U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x10U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v65 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x10U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x10U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x10U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v66 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x10U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x10U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x10U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v67 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x10U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x10U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x10U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v68 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x11U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x11U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x11U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v69 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x11U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x11U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x11U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v70 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x11U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x11U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x11U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v71 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x11U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x11U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x11U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v72 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x12U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x12U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x12U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v73 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x12U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x12U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x12U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v74 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x12U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x12U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x12U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v75 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x12U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x12U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x12U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v76 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x13U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x13U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x13U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v77 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x13U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x13U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x13U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v78 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x13U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x13U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x13U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v79 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x13U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x13U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x13U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v80 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x14U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x14U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x14U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v81 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x14U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x14U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x14U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v82 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x14U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x14U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x14U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v83 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x14U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x14U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x14U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v84 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x15U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x15U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x15U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v85 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x15U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x15U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x15U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v86 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x15U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x15U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x15U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v87 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x15U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x15U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x15U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v88 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x16U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x16U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x16U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v89 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x16U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x16U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x16U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v90 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x16U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x16U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x16U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v91 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x16U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x16U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x16U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v92 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x17U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x17U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x17U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v93 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x17U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x17U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x17U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v94 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x17U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x17U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x17U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v95 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x17U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x17U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x17U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v96 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x18U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x18U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x18U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v97 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x18U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x18U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x18U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v98 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x18U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x18U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x18U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v99 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x18U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x18U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x18U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v100 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x19U][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x19U]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x19U][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v101 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x19U][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x19U]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x19U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v102 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x19U][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x19U]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x19U][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v103 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x19U][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x19U]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x19U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v104 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1aU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1aU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1aU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v105 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1aU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1aU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1aU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v106 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1aU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1aU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1aU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v107 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1aU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1aU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1aU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v108 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1bU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1bU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1bU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v109 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1bU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1bU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1bU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v110 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1bU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1bU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1bU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v111 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1bU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1bU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1bU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v112 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1cU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1cU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1cU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v113 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1cU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1cU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1cU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v114 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1cU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1cU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1cU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v115 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1cU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1cU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1cU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v116 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1dU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1dU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1dU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v117 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1dU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1dU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1dU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v118 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1dU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1dU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1dU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v119 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1dU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1dU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1dU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v120 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1eU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1eU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1eU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v121 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1eU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1eU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1eU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v122 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1eU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1eU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1eU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v123 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1eU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1eU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1eU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v124 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1fU][0U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1fU]
                                            [0U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1fU][0U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v125 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1fU][1U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1fU]
                                            [1U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1fU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v126 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1fU][2U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1fU]
                                            [2U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1fU][2U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed__v127 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_neg
                             [0x1fU][3U] ? (- vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                                            [0x1fU]
                                            [3U]) : 
                             vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_mag
                             [0x1fU][3U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk14__DOT__lane_idx = 0x10U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [8U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [9U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xaU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xbU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xcU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xdU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xeU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xfU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_pair
                             [0xfU][1U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_sign_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk13__DOT__lane_idx = 0x20U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [1U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [1U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [2U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [2U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [3U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [3U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [4U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [4U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [5U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [5U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [6U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [6U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [7U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [7U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [8U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [8U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [8U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [9U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [9U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [9U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xaU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xaU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xaU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xbU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xbU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xbU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xcU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xcU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xcU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xdU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xdU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xdU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xeU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xeU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xeU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xfU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xfU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0xfU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v32 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x10U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x10U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v33 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x10U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x10U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v34 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x11U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x11U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v35 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x11U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x11U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v36 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x12U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x12U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v37 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x12U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x12U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v38 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x13U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x13U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v39 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x13U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x13U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v40 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x14U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x14U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v41 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x14U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x14U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v42 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x15U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x15U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v43 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x15U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x15U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v44 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x16U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x16U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v45 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x16U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x16U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v46 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x17U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x17U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v47 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x17U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x17U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v48 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x18U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x18U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v49 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x18U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x18U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v50 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x19U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x19U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v51 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x19U][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x19U][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v52 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1aU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1aU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v53 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1aU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1aU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v54 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1bU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1bU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v55 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1bU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1bU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v56 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1cU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1cU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v57 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1cU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1cU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v58 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1dU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1dU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v59 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1dU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1dU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v60 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1eU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1eU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v61 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1eU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1eU][3U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v62 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1fU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1fU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair__v63 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1fU][2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_route_signed
                             [0x1fU][3U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__unnamedblk15__DOT__lane_idx = 0x10U;
        if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial_group))) {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v0 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v1 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [1U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v2 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [2U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v3 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [3U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v4 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [4U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v5 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [5U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v6 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [6U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v7 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [7U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v8 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [8U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v9 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [9U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v10 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xaU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v11 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xbU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v12 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xcU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v13 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xdU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v14 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xeU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v15 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                   [0xfU]);
        } else {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v0 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v1 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [1U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [1U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v2 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [2U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v3 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [3U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [3U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v4 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [4U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v5 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [5U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [5U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v6 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [6U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v7 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [7U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [7U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v8 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [8U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [8U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v9 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [9U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [9U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v10 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xaU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xaU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v11 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xbU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xbU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v12 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xcU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xcU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v13 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xdU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xdU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v14 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xeU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xeU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v15 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc
                                 [0xfU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_partial
                                 [0xfU]));
        }
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_16__DOT__r_acc__v0 = 1U;
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk14__DOT__lane_idx = 0x20U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0U][1U]));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [1U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [1U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [2U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [2U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [3U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [3U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [4U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [4U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [5U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [5U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [6U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [6U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [7U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [7U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [8U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [8U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [9U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [9U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xaU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xaU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xbU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xbU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xcU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xcU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xdU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xdU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xeU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xeU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xfU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0xfU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x10U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x10U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x11U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x11U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x12U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x12U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x13U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x13U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x14U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x14U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x15U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x15U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x16U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x16U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x17U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x17U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x18U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x18U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x19U][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x19U][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1aU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1aU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1bU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1bU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1cU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1cU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1dU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1dU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1eU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1eU][1U]));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1fU][0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_pair
                             [0x1fU][1U]));
    }
    if (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_valid) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__unnamedblk15__DOT__lane_idx = 0x20U;
        if ((0U == (IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial_group))) {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v0 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v1 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [1U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v2 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [2U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v3 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [3U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v4 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [4U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v5 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [5U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v6 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [6U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v7 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [7U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v8 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [8U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v9 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [9U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v10 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xaU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v11 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xbU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v12 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xcU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v13 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xdU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v14 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xeU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v15 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0xfU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v16 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x10U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v17 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x11U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v18 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x12U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v19 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x13U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v20 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x14U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v21 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x15U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v22 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x16U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v23 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x17U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v24 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x18U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v25 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x19U]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v26 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1aU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v27 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1bU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v28 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1cU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v29 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1dU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v30 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1eU]);
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v31 
                = (0xfffffffU & vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                   [0x1fU]);
        } else {
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v0 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v1 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [1U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [1U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v2 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [2U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [2U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v3 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [3U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [3U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v4 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [4U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [4U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v5 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [5U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [5U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v6 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [6U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [6U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v7 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [7U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [7U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v8 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [8U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [8U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v9 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [9U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [9U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v10 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xaU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xaU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v11 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xbU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xbU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v12 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xcU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xcU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v13 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xdU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xdU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v14 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xeU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xeU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v15 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0xfU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0xfU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v16 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x10U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x10U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v17 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x11U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x11U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v18 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x12U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x12U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v19 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x13U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x13U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v20 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x14U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x14U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v21 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x15U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x15U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v22 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x16U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x16U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v23 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x17U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x17U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v24 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x18U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x18U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v25 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x19U] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x19U]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v26 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1aU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1aU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v27 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1bU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1bU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v28 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1cU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1cU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v29 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1dU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1dU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v30 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1eU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1eU]));
            vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v31 
                = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc
                                 [0x1fU] + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_partial
                                 [0x1fU]));
        }
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_32__DOT__r_acc__v0 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine8_even_ready) 
         & (IData)(vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_8__I_EVEN_VALID))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[1U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine4_data[2U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd8_out_ready) 
         & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
            >> 4U))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[1U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd8_data[2U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd16_out_ready) 
         & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd16_valid))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[1U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[2U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[3U] 
                                           >> 0x10U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[4U] 
                                           >> 0xcU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[5U] 
                                           >> 8U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_data[6U] 
               >> 4U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7 = 1U;
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready) 
                >> 2U) & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                          >> 1U)))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x
                                          [0U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x
                                          [1U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x
                                          [2U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x
                                          [3U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                          [0U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                           [0U], 1U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [0U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff
                                           [0U], 6U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [0U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                          [1U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                           [1U], 1U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff
                                           [1U], 6U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                          [2U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                           [2U], 1U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [2U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff
                                           [2U], 6U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [2U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                          [3U], 1U));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                                           [3U], 1U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [3U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff
                                           [3U], 6U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x
                             [3U]));
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready) 
                >> 1U) & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid)))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
            [0U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
            [1U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
            [2U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
            [3U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
            [0U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
            [1U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
            [2U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
            [3U];
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
                                           [0U], 4U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
                             [0U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
                                           [1U], 4U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
                             [1U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
                                           [2U], 4U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
                             [2U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff
                                           [3U], 4U) 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x
                             [3U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine16_even_ready) 
         & (IData)(vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_16__I_EVEN_VALID))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[1U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[2U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[3U] 
                                           >> 0x10U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[4U] 
                                           >> 0xcU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[5U] 
                                           >> 8U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_combine8_data[6U] 
               >> 4U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7 = 1U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__w_combine_enable) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [0U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [0U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [0U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [1U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [1U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [1U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [2U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [2U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [2U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [3U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [3U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even
                             [3U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd
                             [3U]));
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready) 
                  >> 4U) & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                            >> 3U)))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01
                             [0U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23
                             [0U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01
                             [1U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23
                             [2U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01
                             [3U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23
                             [3U]));
    }
    if ((1U & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready) 
               & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
                  >> 2U)))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_haf857428__0)), 3U) 
                             + VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_haf857428__0))));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafd47e8e__0)), 3U) 
                             + VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafd47e8e__0))));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafacefe0__0)), 3U) 
                             + VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafacefe0__0))));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3 
            = (0xfffffffU & (VL_SHIFTL_III(28,28,32, 
                                           VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hac367811__0)), 3U) 
                             + VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hac367811__0))));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0 
            = (0xfffffffU & VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_haf857428__0)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1 
            = (0xfffffffU & VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafd47e8e__0)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2 
            = (0xfffffffU & VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hafacefe0__0)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3 
            = (0xfffffffU & VL_EXTENDS_II(28,16, (IData)(vlSelf->__VdfgTmp_hac367811__0)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3 = 1U;
    }
    if ((((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
          >> 3U) & (IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_16__O_DATA_READY))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[0U] 
               >> 0x10U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[1U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[1U] 
               >> 0x10U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[2U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[2U] 
               >> 0x10U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[3U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd16_input[3U] 
               >> 0x10U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 1U;
    }
    if ((1U & (((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__w_ready) 
                >> 3U) & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_valid) 
                          >> 2U)))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x
                             [3U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x
                             [3U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x
                             [3U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x
                             [2U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x
                             [3U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x
                             [0U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x
                             [1U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x
                             [1U]));
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd32_out_ready) 
         & (IData)(vlSelf->__PVT__u_idct2_core__DOT__w_odd32_valid))) {
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v1 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[1U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v2 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[2U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v3 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[3U] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v4 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[4U] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v5 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[5U] 
                                           >> 8U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v6 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[6U] 
               >> 4U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v7 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v8 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[7U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v8 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v9 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[8U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[7U] 
                                        >> 0x1cU)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v9 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v10 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[9U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[8U] 
                                        >> 0x18U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v10 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v11 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xaU] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[9U] 
                                          >> 0x14U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v11 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v12 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xbU] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xaU] 
                                           >> 0x10U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v12 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v13 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xcU] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xbU] 
                                           >> 0xcU)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v13 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v14 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xdU] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xcU] 
                                           >> 8U)));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v14 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v15 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_data[0xdU] 
               >> 4U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd__v15 = 1U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(1U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(2U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(7U & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 1U;
    }
    if ((((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_dispatch_valid) 
          >> 4U) & (IData)(vlSelf->u_idct2_core__DOT____Vcellout__u_idct2_odd_mcm_32__O_DATA_READY))) {
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[0U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[0U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[1U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[1U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[2U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[2U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[3U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[3U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[4U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v8 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[4U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v9 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[5U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v10 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[5U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v11 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[6U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v12 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[6U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v13 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 
            = (0xffffU & vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[7U]);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v14 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_odd32_input[7U] 
               >> 0x10U);
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v15 = 1U;
    }
    if (((IData)(vlSelf->__PVT__u_idct2_core__DOT__w_combine32_even_ready) 
         & (IData)(vlSelf->u_idct2_core__DOT____Vcellinp__u_idct2_combine_32__I_EVEN_VALID))) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[1U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[2U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[1U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[3U] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[2U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[4U] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[3U] 
                                           >> 0x10U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[5U] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[4U] 
                                           >> 0xcU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[6U] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[5U] 
                                           >> 8U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[6U] 
               >> 4U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8 
            = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[7U]);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[8U] 
                              << 4U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[7U] 
                                        >> 0x1cU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[9U] 
                              << 8U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[8U] 
                                        >> 0x18U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xaU] 
                              << 0xcU) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[9U] 
                                          >> 0x14U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xbU] 
                              << 0x10U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xaU] 
                                           >> 0x10U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xcU] 
                              << 0x14U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xbU] 
                                           >> 0xcU)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14 
            = (0xfffffffU & ((vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xdU] 
                              << 0x18U) | (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xcU] 
                                           >> 8U)));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15 
            = (vlSelf->__PVT__u_idct2_core__DOT__w_combine16_data[0xdU] 
               >> 4U);
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15 = 1U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__w_combine_enable) {
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [0U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [0U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [0U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [1U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [1U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [1U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [1U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [2U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [2U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [2U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [3U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [3U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [3U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [3U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [4U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [4U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [4U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [4U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [5U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [5U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [5U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [5U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [6U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [6U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [6U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [6U]));
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [7U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [7U]));
        __Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14 = 1U;
        __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even
                             [7U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd
                             [7U]));
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__w_combine_enable) {
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [1U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [1U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v2 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [1U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [1U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v4 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [2U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [2U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v4 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v5 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [2U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [2U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v6 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [3U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [3U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v6 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v7 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [3U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [3U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v8 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [4U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [4U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v8 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v9 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [4U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [4U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v10 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [5U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [5U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v10 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v11 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [5U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [5U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v12 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [6U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [6U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v12 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v13 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [6U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [6U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v14 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [7U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [7U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v14 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v15 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [7U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [7U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v16 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [8U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [8U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v16 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v17 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [8U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [8U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v18 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [9U] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [9U]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v18 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v19 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [9U] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [9U]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v20 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xaU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xaU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v20 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v21 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xaU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xaU]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v22 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xbU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xbU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v22 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v23 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xbU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xbU]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v24 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xcU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xcU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v24 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v25 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xcU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xcU]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v26 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xdU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xdU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v26 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v27 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xdU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xdU]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v28 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xeU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xeU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v28 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v29 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xeU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xeU]));
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v30 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xfU] + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xfU]));
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v30 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_output__v31 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even
                             [0xfU] - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_odd
                             [0xfU]));
    }
    if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [0U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 1U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [1U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 1U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [2U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 1U;
    }
    if ((8U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [3U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_he4bac112__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 1U;
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) {
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v0 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(1U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v1 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(2U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v2 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector
            [(0xfU & ((IData)(3U) + VL_MULS_III(32, (IData)(4U), (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx))))];
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_sample__v3 = 1U;
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v0 = 1U;
    }
    if ((0x10U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [4U]) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial));
        } else {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial);
        }
    }
    if ((1U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [0U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v1 = 1U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [1U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v2 = 1U;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__r_product));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_aligned_product 
            = (0xfffffffU & VL_EXTENDS_II(28,24, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__r_product));
    }
    if ((4U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [2U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v3 = 1U;
    }
    if ((8U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0 
            = vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
            [3U];
        vlSelf->__Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 
            = vlSelf->u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT____Vlvbound_hefc753fd__0;
        vlSelf->__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group__v4 = 1U;
    }
    if ((0x10U & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid))) {
        if ((0U == vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
             [4U])) {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial);
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial);
        } else {
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_partial));
            vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc 
                                 + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_partial));
        }
    }
    if (((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__w_child_4_input_ready) 
         & ((IData)(vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_valid) 
            >> 3U))) {
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v0 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_0a 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_0b));
        vlSelf->__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v0 = 1U;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v1 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_1a 
                             - vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_1b));
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v2 
            = vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_74_preadd_d;
        vlSelf->__Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_result__v3 
            = (0xfffffffU & (vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_3a 
                             + vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_pair_3b));
    }
    if (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__w_combine_enable) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_2 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_1 
                             - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_1));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_1 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_1));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_3 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_0 
                             - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_0));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_output_0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_even_0 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_4__DOT__r_odd_0));
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__w_ready) 
                  >> 1U) & (IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_valid)))) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage1_even_1 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          VL_EXTENDS_II(28,17, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage0_difference), 6U));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage1_even_0 
            = (0xfffffffU & VL_SHIFTL_III(28,28,32, 
                                          VL_EXTENDS_II(28,17, vlSelf->__PVT__u_idct2_core__DOT__u_idct2_base_2__DOT__r_stage0_sum), 6U));
    }
    if ((IData)((((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__w_ready) 
                  >> 2U) & ((IData)(vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_valid) 
                            >> 1U)))) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage2_odd_1 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage1_36c1 
                             - vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage1_83c3));
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage2_odd_0 
            = (0xfffffffU & (vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage1_83c1 
                             + vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_4__DOT__r_stage1_36c3));
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_9x__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_even__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_odd__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v4;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v6;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_8__DOT__r_output__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v1;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage4_odd__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_9x__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage0_coeff__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v1;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair23__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v1;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage3_pair01__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_18x__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v4;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v6;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_input_vector__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_25x__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage1_coeff__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v1;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v1;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_89x__v3;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_75x__v3;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_odd_mcm_8__DOT__r_stage2_50x__v3;
    }
    if (__Vdlyvset__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0) {
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input[0U] 
            = __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v0;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input[1U] 
            = __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v1;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input[2U] 
            = __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v2;
        vlSelf->__PVT__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input[3U] 
            = __Vdlyvval__u_idst7_idct8_core__DOT__u_idst7_mcm_4__DOT__r_input__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v4;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v6;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_even__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v4;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v6;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_odd__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v0;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xfU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v2;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xeU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v4;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xdU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v6;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xcU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v8;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xbU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v9;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v10;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[0xaU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v11;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v12;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[9U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v13;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v14;
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output[8U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_16__DOT__r_output__v15;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v0;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[1U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v1;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[2U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v2;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[3U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v3;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[4U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v4;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[5U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v5;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[6U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v6;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[7U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v7;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[8U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v8;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[9U] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v9;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xaU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v10;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xbU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v11;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xcU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v12;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xdU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v13;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xeU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v14;
    }
    if (__Vdlyvset__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15) {
        vlSelf->__PVT__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even[0xfU] 
            = __Vdlyvval__u_idct2_core__DOT__u_idct2_combine_32__DOT__r_even__v15;
    }
}
