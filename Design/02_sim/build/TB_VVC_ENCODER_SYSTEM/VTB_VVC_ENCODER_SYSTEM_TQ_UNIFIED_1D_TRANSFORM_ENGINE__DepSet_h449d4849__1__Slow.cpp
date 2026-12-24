// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"
#include "VTB_VVC_ENCODER_SYSTEM__Syms.h"

extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0;
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0;
extern const VlUnpacked<CData/*1:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0;
extern const VlUnpacked<CData/*1:0*/, 128> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0;
extern const VlUnpacked<CData/*1:0*/, 64> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0;

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*6:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*1:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*5:0*/ __Vtableidx70;
    __Vtableidx70 = 0;
    CData/*1:0*/ __Vtableidx71;
    __Vtableidx71 = 0;
    CData/*1:0*/ __Vtableidx73;
    __Vtableidx73 = 0;
    CData/*2:0*/ __Vtableidx74;
    __Vtableidx74 = 0;
    // Body
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [1U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [1U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [2U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [2U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [3U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [4U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [4U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [5U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [5U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [6U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [6U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [7U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [7U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [8U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [8U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [9U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [9U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xaU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xaU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xbU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xbU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xcU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xcU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xdU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xdU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xeU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xeU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xfU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xfU]);
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x10U))));
    vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[7U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
            << 0x1cU) | vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[8U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
            << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                         >> 4U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[9U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xaU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xbU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xcU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xdU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                      >> 0x18U));
    __Vtableidx1 = vlSelf->__PVT__r_transform_size;
    vlSelf->__PVT__w_final_input_beat = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx1];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid 
        = (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid) 
            << 3U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid) 
                       << 2U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid) 
                                  << 1U) | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
          << 2U)];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->__PVT__w_dct2_output_data[0U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[1U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[2U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
    vlSelf->__PVT__w_dct2_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] = 0U;
    if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
         & (4U > (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                      << 2U))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(1U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(2U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(3U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
    __Vtableidx5 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx5];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx5];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx5];
    __Vtableidx71 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx71];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx71];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx71];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xfU];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xbU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [7U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [3U];
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
    __Vtableidx3 = vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx3];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_required_branches 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx3];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last = 0U;
    vlSelf->__PVT__w_dct2_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__w_dct2_input_ready = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid = 0U;
    __Vtableidx73 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0
        [__Vtableidx73];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0
        [__Vtableidx73];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                                  >> 0xcU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 1U;
            } else {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                                  >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                     >> 1U));
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                      >> 1U)))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready = 0U;
        }
    } else {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready 
            = (1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                        >> 1U)));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [0xdU])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [0xcU]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xeU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [0xdU])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [0xcU]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xeU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xfU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xfU] >> 0xcU));
                } else {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [9U])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [8U]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xaU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [9U])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [8U]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xaU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xbU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xbU] >> 0xcU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [5U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [4U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [6U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [5U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [4U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [6U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [7U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [7U] >> 0xcU));
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [1U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [0U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [2U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [1U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [0U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [2U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [3U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [3U] >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) 
                                  && (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && (1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
           | (1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
    __Vtableidx74 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_accept_input_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx74];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx74];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0
        [__Vtableidx74];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0
        [__Vtableidx74];
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[4U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[5U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[6U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[7U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__w_accept_input_enable = 0U;
    if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
         || (1U == (IData)(vlSelf->__PVT__r_current_state)))) {
        vlSelf->__PVT__w_accept_input_enable = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn;
    } else if ((2U != (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_accept_input_enable = 0U;
    }
    vlSelf->__PVT__w_forward_output_enable = 0U;
    if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                  || (1U == (IData)(vlSelf->__PVT__r_current_state)))))) {
        vlSelf->__PVT__w_forward_output_enable = ((2U 
                                                   == (IData)(vlSelf->__PVT__r_current_state)) 
                                                  && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_mode) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][3U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][3U];
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hfd918a8e__0 
                        << 1U)) | vlSelf->__VdfgTmp_hfd918a8e__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hf215ca51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hf215ca51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_h4accedcf__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4accedcf__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_heb75e572__0 
                        << 1U)) | vlSelf->__VdfgTmp_heb75e572__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h0037f907__0 
                        << 1U)) | vlSelf->__VdfgTmp_h0037f907__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h306d971f__0 
                        << 1U)) | vlSelf->__VdfgTmp_h306d971f__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h58f418d0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h58f418d0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h101adac3__0 
                        << 1U)) | vlSelf->__VdfgTmp_h101adac3__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_h65b6e9b0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h65b6e9b0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_hc62521a8__0 
                        << 1U)) | vlSelf->__VdfgTmp_hc62521a8__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h71e411f6__0 
                        << 1U)) | vlSelf->__VdfgTmp_h71e411f6__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h5202742d__0 
                        << 1U)) | vlSelf->__VdfgTmp_h5202742d__0);
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first);
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first);
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first);
    } else {
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U]);
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0xfU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U] 
                                                >> 0x11U)));
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0x1eU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 2U)));
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0xdU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 0x13U)));
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0x1cU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 4U)));
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0xbU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 0x15U)));
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 6U)));
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 9U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 0x17U)));
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 0x18U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 8U)));
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 7U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 0x19U)));
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 0x16U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0xaU)));
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 5U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0x1bU)));
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0xcU)));
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 3U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0x1dU)));
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 0x12U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0xeU)));
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[8U] 
                                              << 1U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0x1fU)));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[0U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [0U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[1U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [1U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[2U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [2U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[3U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [3U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY) 
                       << 2U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY) 
                                  << 1U) | (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY))));
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                         >> 3U));
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                         >> 3U));
        } else {
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                         >> 2U));
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                         >> 2U));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                     >> 1U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                     >> 1U));
    } else {
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid));
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready));
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
                         & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat))));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                        [1U])) << 0x1cU) 
                       | (QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                         [0U]))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                            [1U])) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                             [0U]))) 
                                          >> 0x20U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [3U] << 0x14U) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                  [2U] >> 8U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
               [3U] >> 0xcU);
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
    }
    __Vtableidx4 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                     << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                           << 3U) | 
                                          ((0x3ffffffcU 
                                            & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                >> 2U) 
                                               & ((3U 
                                                   == 
                                                   vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                   [4U]) 
                                                  << 2U))) 
                                           | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0
        [__Vtableidx4];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID) 
                       << 2U) | ((2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                                        >> 3U)) | (1U 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                                                      >> 2U)))));
    __Vtableidx70 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
                      << 5U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID) 
                                 << 4U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                            << 3U) 
                                           | ((0x3ffffffcU 
                                               & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                   >> 2U) 
                                                  & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                     [4U] 
                                                     << 2U))) 
                                              | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0
        [__Vtableidx70];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__w_dct2_output_last = 0U;
    if ((7U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xf0000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0);
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xfffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x1cU));
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xff000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 4U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x18U));
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfff00000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 8U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x14U));
        vlSelf->__PVT__w_dct2_output_data[3U] = (0xffffU 
                                                 & (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 0xcU));
        vlSelf->__PVT__w_dct2_output_valid = 1U;
        vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat) 
                                             == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index 
        = (0x1fU & (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length) 
                     - (IData)(1U)) - ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
                                       << 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
           == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat));
    if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable)))) {
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__unnamedblk1__DOT__lane_idx = 4U;
        }
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [0U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [1U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [2U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [3U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [4U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [5U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [6U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [7U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 2U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d21930__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d21930__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hb7ac5a08__0 
                        << 1U)) | vlSelf->__VdfgTmp_hb7ac5a08__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_ha7c83835__0 
                        << 1U)) | vlSelf->__VdfgTmp_ha7c83835__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hab84599b__0 
                        << 1U)) | vlSelf->__VdfgTmp_hab84599b__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_he4fe8b67__0 
                        << 1U)) | vlSelf->__VdfgTmp_he4fe8b67__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hdea98f51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hdea98f51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h6b13fa66__0 
                        << 1U)) | vlSelf->__VdfgTmp_h6b13fa66__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h1dc613a1__0 
                        << 1U)) | vlSelf->__VdfgTmp_h1dc613a1__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h789b5385__0 
                        << 1U)) | vlSelf->__VdfgTmp_h789b5385__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d9722c__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d9722c__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h4c1ab515__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4c1ab515__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h686b4597__0 
                        << 1U)) | vlSelf->__VdfgTmp_h686b4597__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h78347750__0 
                        << 1U)) | vlSelf->__VdfgTmp_h78347750__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h68209699__0 
                        << 1U)) | vlSelf->__VdfgTmp_h68209699__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h777b5610__0 
                        << 1U)) | vlSelf->__VdfgTmp_h777b5610__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h72c973e2__0 
                        << 1U)) | vlSelf->__VdfgTmp_h72c973e2__0);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable) 
           & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid));
    vlSelf->__PVT__w_dst7_dct8_output_valid = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[0U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[1U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[2U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[3U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_last = 0U;
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_valid = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid;
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U];
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U];
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last;
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_valid = 1U;
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xf0000000U & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(1U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xfffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xff000000U & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(2U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfff00000U & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(3U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfffffU & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
}

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2\n"); );
    // Body
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size;
        vlSelf->__PVT__w_active_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_mode = vlSelf->__PVT__r_transform_mode;
    }
    if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__w_active_size;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = (2U == (IData)(vlSelf->__PVT__w_active_mode));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode;
    }
    vlSelf->__PVT__w_select_dst7_dct8 = ((1U == (IData)(vlSelf->__PVT__w_active_mode)) 
                                         | (2U == (IData)(vlSelf->__PVT__w_active_mode)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_output_handshake 
        = (((IData)(vlSelf->__PVT__w_forward_output_enable) 
            & ((0U == (IData)(vlSelf->__PVT__w_active_mode)) 
               & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready))) 
           & (IData)(vlSelf->__PVT__w_dct2_output_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
        = (IData)((((QData)((IData)(((0x10000U & ((IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data))))))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
        = ((((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
              ? (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                                  >> 0x20U)))))) 
                                   << 0x22U) | (((QData)((IData)(
                                                                 (0x1ffffU 
                                                                  & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                                                                      ? 
                                                                     (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                                      : vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                                 << 0x11U) 
                                                | (QData)((IData)(
                                                                  ((0x10000U 
                                                                    & ((IData)(
                                                                               (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data))))))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
        = (0xfU & (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                     ? (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0)
                     : vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0) 
                   >> 0xdU));
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[1U] 
            = (0x1ffffU & (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[3U] 
            = (0x1ffffU & (- vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[1U] 
            = (0x1ffffU & vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0);
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[3U] 
            = (0x1ffffU & vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0);
    }
    vlSelf->__PVT__O_DATA_LAST = 0U;
    vlSelf->__PVT__O_DATA_VALID = 0U;
    vlSelf->__PVT__O_DATA[0U] = 0U;
    vlSelf->__PVT__O_DATA[1U] = 0U;
    vlSelf->__PVT__O_DATA[2U] = 0U;
    vlSelf->__PVT__O_DATA[3U] = 0U;
    if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                  || (1U == (IData)(vlSelf->__PVT__r_current_state)))))) {
        if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
            if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
                if ((0U == (IData)(vlSelf->__PVT__w_active_mode))) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dct2_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dct2_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dct2_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dct2_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dct2_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dct2_output_data[3U];
                } else if (vlSelf->__PVT__w_select_dst7_dct8) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dst7_dct8_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dst7_dct8_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dst7_dct8_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dst7_dct8_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dst7_dct8_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dst7_dct8_output_data[3U];
                }
            }
        }
    }
    vlSelf->__PVT__w_dst7_dct8_output_ready = ((IData)(vlSelf->__PVT__w_forward_output_enable) 
                                               & ((IData)(vlSelf->__PVT__w_select_dst7_dct8) 
                                                  & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_wrapper_output_fire 
        = ((IData)(vlSelf->__PVT__w_dst7_dct8_output_ready) 
           & (IData)(vlSelf->__PVT__w_dst7_dct8_output_valid));
    vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0 
        = (((IData)(vlSelf->__PVT__w_dst7_dct8_output_ready) 
            & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable)) 
           | (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_ready 
        = ((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
           & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output_ready 
        = ((3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
           & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready 
        = (1U & ((~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U)) | ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size)) 
                                & (IData)(vlSelf->u_tq_dst7_dct8_core__DOT____VdfgTmp_haf798fd9__0))));
}

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1\n"); );
    // Init
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 = 0;
    IData/*27:0*/ u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0;
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 = 0;
    CData/*1:0*/ __Vtableidx76;
    __Vtableidx76 = 0;
    CData/*1:0*/ __Vtableidx78;
    __Vtableidx78 = 0;
    CData/*6:0*/ __Vtableidx79;
    __Vtableidx79 = 0;
    CData/*1:0*/ __Vtableidx80;
    __Vtableidx80 = 0;
    CData/*5:0*/ __Vtableidx145;
    __Vtableidx145 = 0;
    CData/*1:0*/ __Vtableidx146;
    __Vtableidx146 = 0;
    CData/*1:0*/ __Vtableidx148;
    __Vtableidx148 = 0;
    CData/*2:0*/ __Vtableidx149;
    __Vtableidx149 = 0;
    // Body
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd16_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [1U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [1U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [2U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [2U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [3U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [4U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [4U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [5U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [5U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [6U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [6U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [7U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [7U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [8U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [8U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [9U] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [9U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xaU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xaU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xbU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xbU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xcU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xcU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xdU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xdU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xeU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xeU]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first 
        = ((0x10000U & (vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
                        [0xfU] << 1U)) | vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_vector
           [0xfU]);
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0U] 
        = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                    << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[1U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
            << 0x18U) | (IData)(((((QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__r_acc)) 
                                   << 0x1cU) | (QData)((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__r_acc))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[2U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[3U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[4U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[5U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[6U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__r_acc 
                      >> 0x18U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[7U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
            << 0x1cU) | vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__r_acc);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[8U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
            << 0x18U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__r_acc 
                         >> 4U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[9U] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
            << 0x14U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__r_acc 
                         >> 8U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xaU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
            << 0x10U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__r_acc 
                         >> 0xcU));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xbU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
            << 0xcU) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__r_acc 
                        >> 0x10U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xcU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
            << 8U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__r_acc 
                      >> 0x14U));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd32_output[0xdU] 
        = ((vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__r_acc 
            << 4U) | (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__r_acc 
                      >> 0x18U));
    __Vtableidx76 = vlSelf->__PVT__r_transform_size;
    vlSelf->__PVT__w_final_input_beat = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx76];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid 
        = (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid) 
            << 3U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid) 
                       << 2U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid) 
                                  << 1U) | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
          << 2U)];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(1U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(2U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample[3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_input
        [(0x1fU & ((IData)(3U) + ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group) 
                                  << 2U)))];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY 
        = (1U & ((~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid)) 
                 | ((3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                    & (0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))));
    vlSelf->__PVT__w_dct2_output_data[0U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[1U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[2U] = 0U;
    vlSelf->__PVT__w_dct2_output_data[3U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
    vlSelf->__PVT__w_dct2_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] = 0U;
    if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
         & (4U > (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                      << 2U))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(1U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U] 
            = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(2U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U] 
            = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_acc
            [(0xfU & ((IData)(3U) + (0xcU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat) 
                                             << 2U))))];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U] 
            = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
    __Vtableidx80 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx80];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx80];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx80];
    __Vtableidx146 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx146];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx146];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx146];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] = 0U;
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xcU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xdU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xeU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xfU];
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [8U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [9U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xaU];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
                [0xbU];
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [4U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [5U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [6U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [7U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_input
            [3U];
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[0U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[1U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[2U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[3U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][4U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][1U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [1U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[4U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][2U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [2U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[5U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][6U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][0U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][3U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [3U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][4U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [4U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][5U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [5U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][6U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [6U][5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[6U][7U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [7U][2U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][0U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [0U][7U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][1U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [1U][6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][2U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [2U][5U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][3U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [3U][4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][4U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [4U][3U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][5U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [5U][2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][6U] 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
        [6U][1U];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_route[7U][7U] 
        = (0xfffffffU & (- vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_product
                         [7U][0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
    __Vtableidx78 = vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx78];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_required_branches 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx78];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid = 0U;
    vlSelf->__PVT__w_dct2_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__w_dct2_input_ready = 1U;
    }
    __Vtableidx148 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0
        [__Vtableidx148];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0
        [__Vtableidx148];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [4U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [5U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [6U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [7U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_ha9c1f601__0 
                                  >> 0xcU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 1U;
            } else {
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [0U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xf0000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0);
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [1U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] 
                    = ((0xfffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x1cU));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xff000000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 4U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [2U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] 
                    = ((0xffffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x18U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          >> 8U));
                vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                    = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_result
                    [3U];
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U]) 
                       | (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                          << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] 
                    = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____Vlvbound_haab68f21__0 
                                  >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                     >> 1U));
        if ((1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                      >> 1U)))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready = 0U;
        }
    } else {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready 
            = (1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                        >> 1U)));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
            } else if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [0xdU])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [0xcU]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xeU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [0xdU])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [0xcU]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xeU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xfU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xfU] >> 0xcU));
                } else {
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                    [9U])) 
                                    << 0x1cU) | (QData)((IData)(
                                                                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                [8U]))));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                        = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                            [0xaU] << 0x18U) | (IData)(
                                                       ((((QData)((IData)(
                                                                          vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                          [9U])) 
                                                          << 0x1cU) 
                                                         | (QData)((IData)(
                                                                           vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                           [8U]))) 
                                                        >> 0x20U)));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xaU] >> 8U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                        = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                           | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                              [0xbU] << 0x14U));
                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                        = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                      [0xbU] >> 0xcU));
                }
            } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [5U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [4U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [6U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [5U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [4U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [6U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [7U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [7U] >> 0xcU));
            } else {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] 
                    = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                [1U])) 
                                << 0x1cU) | (QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                            [0U]))));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] 
                    = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                        [2U] << 0x18U) | (IData)(((
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                    [1U])) 
                                                    << 0x1cU) 
                                                   | (QData)((IData)(
                                                                     vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                                                     [0U]))) 
                                                  >> 0x20U)));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfff00000U & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [2U] >> 8U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] 
                    = ((0xfffffU & vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U]) 
                       | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                          [3U] << 0x14U));
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] 
                    = (0xffffU & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_acc
                                  [3U] >> 0xcU));
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U] = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) 
                                  && (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && (1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
           | (1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
    __Vtableidx149 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_accept_input_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx149];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx149];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0
        [__Vtableidx149];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0
        [__Vtableidx149];
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [3U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[4U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [4U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [4U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[5U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [5U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [5U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[6U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [6U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [6U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext[7U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
                                            [7U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_input
           [7U]);
    vlSelf->__PVT__w_accept_input_enable = 0U;
    if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
         || (1U == (IData)(vlSelf->__PVT__r_current_state)))) {
        vlSelf->__PVT__w_accept_input_enable = vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn;
    } else if ((2U != (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_accept_input_enable = 0U;
    }
    vlSelf->__PVT__w_forward_output_enable = 0U;
    if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                  || (1U == (IData)(vlSelf->__PVT__r_current_state)))))) {
        vlSelf->__PVT__w_forward_output_enable = ((2U 
                                                   == (IData)(vlSelf->__PVT__r_current_state)) 
                                                  && (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn));
    }
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_mode) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dct_mag
            [0xfU][3U];
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_neg[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_neg
            [0xfU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[1U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [1U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[2U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [2U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[3U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [3U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[4U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [4U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[5U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [5U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[6U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [6U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[7U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [7U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[8U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [8U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[9U][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [9U][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xaU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xaU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xbU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xbU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xcU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xcU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xdU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xdU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xeU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xeU][3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_route_mag[0xfU][3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_dst_mag
            [0xfU][3U];
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hfd918a8e__0 
                        << 1U)) | vlSelf->__VdfgTmp_hfd918a8e__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_hf215ca51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hf215ca51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_h4accedcf__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4accedcf__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x40000U & (vlSelf->__VdfgTmp_heb75e572__0 
                        << 1U)) | vlSelf->__VdfgTmp_heb75e572__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h0037f907__0 
                        << 1U)) | vlSelf->__VdfgTmp_h0037f907__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h306d971f__0 
                        << 1U)) | vlSelf->__VdfgTmp_h306d971f__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h58f418d0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h58f418d0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x40000U & (vlSelf->__VdfgTmp_h101adac3__0 
                        << 1U)) | vlSelf->__VdfgTmp_h101adac3__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_h65b6e9b0__0 
                        << 1U)) | vlSelf->__VdfgTmp_h65b6e9b0__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x80000U & (vlSelf->__VdfgTmp_hc62521a8__0 
                        << 1U)) | vlSelf->__VdfgTmp_hc62521a8__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h71e411f6__0 
                        << 1U)) | vlSelf->__VdfgTmp_h71e411f6__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x80000U & (vlSelf->__VdfgTmp_h5202742d__0 
                        << 1U)) | vlSelf->__VdfgTmp_h5202742d__0);
    if ((2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size))) {
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first);
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first);
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first);
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__8__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__9__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__10__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__11__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__12__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__13__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__14__KET____DOT__w_first);
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__gen_butterfly_pair__BRA__15__KET____DOT__w_first);
    } else {
        vlSelf->__VdfgTmp_h76d21930__0 = (0x1ffffU 
                                          & vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U]);
        vlSelf->__VdfgTmp_hb7ac5a08__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0xfU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[0U] 
                                                >> 0x11U)));
        vlSelf->__VdfgTmp_ha7c83835__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                              << 0x1eU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 2U)));
        vlSelf->__VdfgTmp_hab84599b__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0xdU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[1U] 
                                                >> 0x13U)));
        vlSelf->__VdfgTmp_he4fe8b67__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                              << 0x1cU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 4U)));
        vlSelf->__VdfgTmp_hdea98f51__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0xbU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[2U] 
                                                >> 0x15U)));
        vlSelf->__VdfgTmp_h6b13fa66__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 6U)));
        vlSelf->__VdfgTmp_h1dc613a1__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 9U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[3U] 
                                                >> 0x17U)));
        vlSelf->__VdfgTmp_h789b5385__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                              << 0x18U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 8U)));
        vlSelf->__VdfgTmp_h76d9722c__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 7U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[4U] 
                                                >> 0x19U)));
        vlSelf->__VdfgTmp_h4c1ab515__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                              << 0x16U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0xaU)));
        vlSelf->__VdfgTmp_h686b4597__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 5U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[5U] 
                                                >> 0x1bU)));
        vlSelf->__VdfgTmp_h78347750__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0xcU)));
        vlSelf->__VdfgTmp_h68209699__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 3U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[6U] 
                                                >> 0x1dU)));
        vlSelf->__VdfgTmp_h777b5610__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                              << 0x12U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0xeU)));
        vlSelf->__VdfgTmp_h72c973e2__0 = (0x1ffffU 
                                          & ((vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[8U] 
                                              << 1U) 
                                             | (vlSelf->__PVT__u_tq_dct2_core__DOT__r_even_32[7U] 
                                                >> 0x1fU)));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[0U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [0U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[1U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [1U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[2U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [2U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_ext[3U] 
        = ((0xfff0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
                                            [3U] >> 0xfU)))) 
                          << 0x10U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY) 
                       << 2U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY) 
                                  << 1U) | (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY))));
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                         >> 3U));
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                         >> 3U));
        } else {
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                         >> 2U));
            vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
                = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                         >> 2U));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid) 
                     >> 1U));
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready) 
                     >> 1U));
    } else {
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_valid 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid));
        vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_selected_ready 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_input_ready));
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output[3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
                         & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat))));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[0U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[1U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[2U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output[3U];
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[0U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[1U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[2U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output[3U];
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                        [1U])) << 0x1cU) 
                       | (QData)((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                         [0U]))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [2U] << 0x18U) | (IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                            [1U])) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                                             [0U]))) 
                                          >> 0x20U)));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U] 
            = ((vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                [3U] << 0x14U) | (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
                                  [2U] >> 8U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U] 
            = (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_result
               [3U] >> 0xcU);
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
    }
    __Vtableidx79 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
                      << 6U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID) 
                                 << 5U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                            << 3U) 
                                           | ((0x3ffffffcU 
                                               & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                   >> 2U) 
                                                  & ((3U 
                                                      == 
                                                      vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                      [4U]) 
                                                     << 2U))) 
                                              | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he1a2e337_0
        [__Vtableidx79];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID) 
                       << 2U) | ((2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                                        >> 3U)) | (1U 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                                                      >> 2U)))));
    __Vtableidx145 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
                       << 5U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID) 
                                  << 4U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx) 
                                             << 3U) 
                                            | ((0x3ffffffcU 
                                                & (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                                                    >> 2U) 
                                                   & (vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_group
                                                      [4U] 
                                                      << 2U))) 
                                               | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state)))));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85c5f1cc_0
        [__Vtableidx145];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[0U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[1U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[2U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_ext[3U] 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [0U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [0U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [1U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [1U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [2U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [2U]);
    u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0 
        = ((0xffe0000U & ((- (IData)((1U & (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
                                            [3U] >> 0x10U)))) 
                          << 0x11U)) | vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_group_sample
           [3U]);
    vlSelf->__PVT__w_dct2_output_last = 0U;
    if ((7U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xf0000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0);
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(1U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[0U] = ((0xfffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[0U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x1cU));
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xff000000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 4U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(2U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[1U] = ((0xffffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[1U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x18U));
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfff00000U 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 8U));
        vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__r_coefficient
            [(0x1fU & ((IData)(3U) + VL_SHIFTL_III(5,32,32, (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat), 2U)))];
        vlSelf->__PVT__w_dct2_output_data[2U] = ((0xfffffU 
                                                  & vlSelf->__PVT__w_dct2_output_data[2U]) 
                                                 | (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    << 0x14U));
        vlSelf->__PVT__w_dct2_output_data[3U] = (0xffffU 
                                                 & (vlSelf->u_tq_dct2_core__DOT____Vlvbound_ha5ff5011__0 
                                                    >> 0xcU));
        vlSelf->__PVT__w_dct2_output_valid = 1U;
        vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat) 
                                             == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index 
        = (0x1fU & (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length) 
                     - (IData)(1U)) - ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
                                       << 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
           == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat));
    if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable)))) {
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__unnamedblk1__DOT__lane_idx = 4U;
        }
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h16729da6__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h7d0dca57__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h30f2767f__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h769c81be__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hcf17751c__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_hd001c403__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h1620cedb__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 3U) 
                         - u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5[7U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0, 2U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT____VdfgTmp_h2ab35d56__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [0U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [1U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [2U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [3U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [4U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [5U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [6U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][1U] 
        = (0xfffffffU & VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                      [7U], 5U));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 2U)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d21930__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d21930__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hb7ac5a08__0 
                        << 1U)) | vlSelf->__VdfgTmp_hb7ac5a08__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_ha7c83835__0 
                        << 1U)) | vlSelf->__VdfgTmp_ha7c83835__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hab84599b__0 
                        << 1U)) | vlSelf->__VdfgTmp_hab84599b__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_he4fe8b67__0 
                        << 1U)) | vlSelf->__VdfgTmp_he4fe8b67__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_hdea98f51__0 
                        << 1U)) | vlSelf->__VdfgTmp_hdea98f51__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h6b13fa66__0 
                        << 1U)) | vlSelf->__VdfgTmp_h6b13fa66__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_first 
        = ((0x20000U & (vlSelf->__VdfgTmp_h1dc613a1__0 
                        << 1U)) | vlSelf->__VdfgTmp_h1dc613a1__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__7__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h789b5385__0 
                        << 1U)) | vlSelf->__VdfgTmp_h789b5385__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__6__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h76d9722c__0 
                        << 1U)) | vlSelf->__VdfgTmp_h76d9722c__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__5__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h4c1ab515__0 
                        << 1U)) | vlSelf->__VdfgTmp_h4c1ab515__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__4__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h686b4597__0 
                        << 1U)) | vlSelf->__VdfgTmp_h686b4597__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__3__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h78347750__0 
                        << 1U)) | vlSelf->__VdfgTmp_h78347750__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__2__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h68209699__0 
                        << 1U)) | vlSelf->__VdfgTmp_h68209699__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__1__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h777b5610__0 
                        << 1U)) | vlSelf->__VdfgTmp_h777b5610__0);
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__gen_butterfly_pair__BRA__0__KET____DOT__w_last 
        = ((0x20000U & (vlSelf->__VdfgTmp_h72c973e2__0 
                        << 1U)) | vlSelf->__VdfgTmp_h72c973e2__0);
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[0U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h9c90b00e__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[1U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h998c785a__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h8291f1ca__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_mul_3[3U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0, 1U) 
                         + u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT____VdfgTmp_h5e3e9e20__0));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable) 
           & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid));
    vlSelf->__PVT__w_dst7_dct8_output_valid = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[0U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[1U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[2U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_data[3U] = 0U;
    vlSelf->__PVT__w_dst7_dct8_output_last = 0U;
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_valid = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid;
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[0U];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[1U];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[2U];
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_data[3U];
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last;
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_valid = 1U;
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xf0000000U & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0);
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(1U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[0U] 
            = ((0xfffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[0U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x1cU));
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xff000000U & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 4U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(2U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[1U] 
            = ((0xffffffU & vlSelf->__PVT__w_dst7_dct8_output_data[1U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x18U));
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfff00000U & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  >> 8U));
        vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_buffer
            [(0xfU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index) 
                      - (IData)(3U)))];
        vlSelf->__PVT__w_dst7_dct8_output_data[2U] 
            = ((0xfffffU & vlSelf->__PVT__w_dst7_dct8_output_data[2U]) 
               | (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                  << 0x14U));
        vlSelf->__PVT__w_dst7_dct8_output_data[3U] 
            = (0xffffU & (vlSelf->u_tq_dst7_dct8_core__DOT____Vlvbound_haab68f21__0 
                          >> 0xcU));
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][2U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_3
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][4U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 6U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_7
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [0U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [1U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [2U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [3U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [4U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [5U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [6U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][6U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) + 
                         vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                         [7U]));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[0U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [0U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [0U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[1U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [1U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [1U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[2U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [2U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [2U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[3U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [3U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [3U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[4U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [4U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [4U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[5U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [5U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [5U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[6U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [6U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [6U], 1U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_product[7U][5U] 
        = (0xfffffffU & (VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_mul_5
                                       [7U], 4U) - 
                         VL_SHIFTL_III(28,28,32, vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_input_ext
                                       [7U], 1U)));
}

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2\n"); );
    // Init
    IData/*16:0*/ u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0;
    u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0 = 0;
    IData/*16:0*/ u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0;
    u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0 = 0;
    // Body
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x20U))));
    u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x10U))));
    u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x30U))));
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size;
        vlSelf->__PVT__w_active_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_mode = vlSelf->__PVT__r_transform_mode;
    }
    vlSelf->__VdfgTmp_h436cfd4e__0 = ((IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid) 
                                      & (IData)(vlSelf->__PVT__w_accept_input_enable));
    if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__w_active_size;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = (2U == (IData)(vlSelf->__PVT__w_active_mode));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode;
    }
    vlSelf->__PVT__w_select_dst7_dct8 = ((1U == (IData)(vlSelf->__PVT__w_active_mode)) 
                                         | (2U == (IData)(vlSelf->__PVT__w_active_mode)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake 
        = ((IData)(vlSelf->__PVT__w_dct2_input_ready) 
           & ((IData)(vlSelf->__VdfgTmp_h436cfd4e__0) 
              & (0U == (IData)(vlSelf->__PVT__w_active_mode))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[0U] 
        = (IData)((((QData)((IData)(((0x10000U & ((IData)(
                                                          (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data))))))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
        = ((((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
              ? (- u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                  >> 0x20U)))))) 
                                   << 0x22U) | (((QData)((IData)(
                                                                 (0x1ffffU 
                                                                  & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                                                                      ? 
                                                                     (- u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                                      : u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                                 << 0x11U) 
                                                | (QData)((IData)(
                                                                  ((0x10000U 
                                                                    & ((IData)(
                                                                               (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__0__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data))))))) 
                                 >> 0x20U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[2U] 
        = (0xfU & (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                     ? (- u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0)
                     : u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0) 
                   >> 0xdU));
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[1U] 
            = (0x1ffffU & (- u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[3U] 
            = (0x1ffffU & (- u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[1U] 
            = (0x1ffffU & u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0);
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[3U] 
            = (0x1ffffU & u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0);
    }
    vlSelf->__PVT__O_DATA_LAST = 0U;
    vlSelf->__PVT__O_DATA_VALID = 0U;
    vlSelf->__PVT__O_DATA[0U] = 0U;
    vlSelf->__PVT__O_DATA[1U] = 0U;
    vlSelf->__PVT__O_DATA[2U] = 0U;
    vlSelf->__PVT__O_DATA[3U] = 0U;
    if ((1U & (~ ((0U == (IData)(vlSelf->__PVT__r_current_state)) 
                  || (1U == (IData)(vlSelf->__PVT__r_current_state)))))) {
        if ((2U == (IData)(vlSelf->__PVT__r_current_state))) {
            if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
                if ((0U == (IData)(vlSelf->__PVT__w_active_mode))) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dct2_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dct2_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dct2_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dct2_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dct2_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dct2_output_data[3U];
                } else if (vlSelf->__PVT__w_select_dst7_dct8) {
                    vlSelf->__PVT__O_DATA_LAST = vlSelf->__PVT__w_dst7_dct8_output_last;
                    vlSelf->__PVT__O_DATA_VALID = vlSelf->__PVT__w_dst7_dct8_output_valid;
                    vlSelf->__PVT__O_DATA[0U] = vlSelf->__PVT__w_dst7_dct8_output_data[0U];
                    vlSelf->__PVT__O_DATA[1U] = vlSelf->__PVT__w_dst7_dct8_output_data[1U];
                    vlSelf->__PVT__O_DATA[2U] = vlSelf->__PVT__w_dst7_dct8_output_data[2U];
                    vlSelf->__PVT__O_DATA[3U] = vlSelf->__PVT__w_dst7_dct8_output_data[3U];
                }
            }
        }
    }
    vlSelf->__PVT__w_dst7_dct8_input_valid = ((IData)(vlSelf->__VdfgTmp_h436cfd4e__0) 
                                              & (IData)(vlSelf->__PVT__w_select_dst7_dct8));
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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__0\n"); );
    // Init
    CData/*1:0*/ __Vtableidx156;
    __Vtableidx156 = 0;
    CData/*1:0*/ __Vtableidx157;
    __Vtableidx157 = 0;
    CData/*1:0*/ __Vtableidx158;
    __Vtableidx158 = 0;
    CData/*1:0*/ __Vtableidx159;
    __Vtableidx159 = 0;
    CData/*1:0*/ __Vtableidx160;
    __Vtableidx160 = 0;
    CData/*1:0*/ __Vtableidx161;
    __Vtableidx161 = 0;
    CData/*1:0*/ __Vtableidx162;
    __Vtableidx162 = 0;
    CData/*1:0*/ __Vtableidx163;
    __Vtableidx163 = 0;
    CData/*1:0*/ __Vtableidx164;
    __Vtableidx164 = 0;
    CData/*1:0*/ __Vtableidx165;
    __Vtableidx165 = 0;
    CData/*1:0*/ __Vtableidx166;
    __Vtableidx166 = 0;
    CData/*1:0*/ __Vtableidx167;
    __Vtableidx167 = 0;
    CData/*1:0*/ __Vtableidx168;
    __Vtableidx168 = 0;
    CData/*1:0*/ __Vtableidx169;
    __Vtableidx169 = 0;
    CData/*1:0*/ __Vtableidx170;
    __Vtableidx170 = 0;
    CData/*1:0*/ __Vtableidx171;
    __Vtableidx171 = 0;
    CData/*1:0*/ __Vtableidx172;
    __Vtableidx172 = 0;
    CData/*1:0*/ __Vtableidx173;
    __Vtableidx173 = 0;
    CData/*1:0*/ __Vtableidx174;
    __Vtableidx174 = 0;
    CData/*1:0*/ __Vtableidx175;
    __Vtableidx175 = 0;
    CData/*1:0*/ __Vtableidx176;
    __Vtableidx176 = 0;
    CData/*1:0*/ __Vtableidx177;
    __Vtableidx177 = 0;
    CData/*1:0*/ __Vtableidx178;
    __Vtableidx178 = 0;
    CData/*1:0*/ __Vtableidx179;
    __Vtableidx179 = 0;
    CData/*1:0*/ __Vtableidx180;
    __Vtableidx180 = 0;
    CData/*1:0*/ __Vtableidx181;
    __Vtableidx181 = 0;
    CData/*1:0*/ __Vtableidx182;
    __Vtableidx182 = 0;
    CData/*1:0*/ __Vtableidx183;
    __Vtableidx183 = 0;
    CData/*1:0*/ __Vtableidx184;
    __Vtableidx184 = 0;
    CData/*1:0*/ __Vtableidx185;
    __Vtableidx185 = 0;
    CData/*1:0*/ __Vtableidx186;
    __Vtableidx186 = 0;
    CData/*1:0*/ __Vtableidx187;
    __Vtableidx187 = 0;
    CData/*1:0*/ __Vtableidx188;
    __Vtableidx188 = 0;
    CData/*1:0*/ __Vtableidx189;
    __Vtableidx189 = 0;
    CData/*1:0*/ __Vtableidx190;
    __Vtableidx190 = 0;
    CData/*1:0*/ __Vtableidx191;
    __Vtableidx191 = 0;
    CData/*1:0*/ __Vtableidx192;
    __Vtableidx192 = 0;
    CData/*1:0*/ __Vtableidx193;
    __Vtableidx193 = 0;
    CData/*1:0*/ __Vtableidx194;
    __Vtableidx194 = 0;
    CData/*1:0*/ __Vtableidx195;
    __Vtableidx195 = 0;
    CData/*1:0*/ __Vtableidx196;
    __Vtableidx196 = 0;
    CData/*1:0*/ __Vtableidx197;
    __Vtableidx197 = 0;
    CData/*1:0*/ __Vtableidx198;
    __Vtableidx198 = 0;
    CData/*1:0*/ __Vtableidx199;
    __Vtableidx199 = 0;
    CData/*1:0*/ __Vtableidx200;
    __Vtableidx200 = 0;
    CData/*1:0*/ __Vtableidx201;
    __Vtableidx201 = 0;
    CData/*1:0*/ __Vtableidx202;
    __Vtableidx202 = 0;
    CData/*1:0*/ __Vtableidx203;
    __Vtableidx203 = 0;
    CData/*1:0*/ __Vtableidx204;
    __Vtableidx204 = 0;
    CData/*1:0*/ __Vtableidx205;
    __Vtableidx205 = 0;
    CData/*1:0*/ __Vtableidx206;
    __Vtableidx206 = 0;
    CData/*1:0*/ __Vtableidx207;
    __Vtableidx207 = 0;
    CData/*1:0*/ __Vtableidx208;
    __Vtableidx208 = 0;
    CData/*1:0*/ __Vtableidx209;
    __Vtableidx209 = 0;
    CData/*1:0*/ __Vtableidx210;
    __Vtableidx210 = 0;
    CData/*1:0*/ __Vtableidx211;
    __Vtableidx211 = 0;
    CData/*1:0*/ __Vtableidx212;
    __Vtableidx212 = 0;
    CData/*1:0*/ __Vtableidx213;
    __Vtableidx213 = 0;
    CData/*1:0*/ __Vtableidx214;
    __Vtableidx214 = 0;
    CData/*1:0*/ __Vtableidx215;
    __Vtableidx215 = 0;
    CData/*1:0*/ __Vtableidx216;
    __Vtableidx216 = 0;
    CData/*1:0*/ __Vtableidx217;
    __Vtableidx217 = 0;
    CData/*1:0*/ __Vtableidx218;
    __Vtableidx218 = 0;
    CData/*1:0*/ __Vtableidx219;
    __Vtableidx219 = 0;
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
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__w_res_data 
                                 >> 0x20U))));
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
    __Vtableidx156 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx156];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx156];
    __Vtableidx157 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx157];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx157];
    __Vtableidx158 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx158];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx158];
    __Vtableidx159 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx159];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx159];
    __Vtableidx160 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx160];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx160];
    __Vtableidx161 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx161];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx161];
    __Vtableidx162 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx162];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx162];
    __Vtableidx163 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx163];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx163];
    __Vtableidx164 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx164];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx164];
    __Vtableidx165 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx165];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx165];
    __Vtableidx166 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx166];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx166];
    __Vtableidx167 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx167];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx167];
    __Vtableidx168 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx168];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx168];
    __Vtableidx169 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx169];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx169];
    __Vtableidx170 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx170];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx170];
    __Vtableidx171 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx171];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx171];
    __Vtableidx172 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx172];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx172];
    __Vtableidx173 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx173];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx173];
    __Vtableidx174 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx174];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx174];
    __Vtableidx175 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx175];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx175];
    __Vtableidx176 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx176];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx176];
    __Vtableidx177 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx177];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx177];
    __Vtableidx178 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx178];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx178];
    __Vtableidx179 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx179];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx179];
    __Vtableidx180 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx180];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx180];
    __Vtableidx181 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx181];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx181];
    __Vtableidx182 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx182];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx182];
    __Vtableidx183 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx183];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx183];
    __Vtableidx184 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx184];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx184];
    __Vtableidx185 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx185];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx185];
    __Vtableidx186 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx186];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx186];
    __Vtableidx187 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx187];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx187];
    __Vtableidx188 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx188];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx188];
    __Vtableidx189 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx189];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx189];
    __Vtableidx190 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx190];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx190];
    __Vtableidx191 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx191];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx191];
    __Vtableidx192 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx192];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx192];
    __Vtableidx193 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx193];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx193];
    __Vtableidx194 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx194];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx194];
    __Vtableidx195 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx195];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx195];
    __Vtableidx196 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx196];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx196];
    __Vtableidx197 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx197];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx197];
    __Vtableidx198 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx198];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx198];
    __Vtableidx199 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx199];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx199];
    __Vtableidx200 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx200];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx200];
    __Vtableidx201 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx201];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx201];
    __Vtableidx202 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx202];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx202];
    __Vtableidx203 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx203];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx203];
    __Vtableidx204 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx204];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx204];
    __Vtableidx205 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx205];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx205];
    __Vtableidx206 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx206];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx206];
    __Vtableidx207 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx207];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx207];
    __Vtableidx208 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx208];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx208];
    __Vtableidx209 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx209];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx209];
    __Vtableidx210 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx210];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx210];
    __Vtableidx211 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx211];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx211];
    __Vtableidx212 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx212];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx212];
    __Vtableidx213 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx213];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx213];
    __Vtableidx214 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx214];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx214];
    __Vtableidx215 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx215];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx215];
    __Vtableidx216 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx216];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx216];
    __Vtableidx217 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx217];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx217];
    __Vtableidx218 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx218];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx218];
    __Vtableidx219 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx219];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx219];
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
