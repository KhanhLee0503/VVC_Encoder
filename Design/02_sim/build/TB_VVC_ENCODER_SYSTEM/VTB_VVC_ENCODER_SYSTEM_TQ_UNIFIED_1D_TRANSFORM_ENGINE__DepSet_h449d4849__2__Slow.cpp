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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__1\n"); );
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
    CData/*1:0*/ __Vtableidx151;
    __Vtableidx151 = 0;
    CData/*1:0*/ __Vtableidx153;
    __Vtableidx153 = 0;
    CData/*6:0*/ __Vtableidx154;
    __Vtableidx154 = 0;
    CData/*1:0*/ __Vtableidx155;
    __Vtableidx155 = 0;
    CData/*5:0*/ __Vtableidx220;
    __Vtableidx220 = 0;
    CData/*1:0*/ __Vtableidx221;
    __Vtableidx221 = 0;
    CData/*1:0*/ __Vtableidx223;
    __Vtableidx223 = 0;
    CData/*2:0*/ __Vtableidx224;
    __Vtableidx224 = 0;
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
    __Vtableidx151 = vlSelf->__PVT__r_transform_size;
    vlSelf->__PVT__w_final_input_beat = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx151];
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
    __Vtableidx155 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx155];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx155];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx155];
    __Vtableidx221 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx221];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx221];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx221];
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
    __Vtableidx153 = vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx153];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_required_branches 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx153];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last = 0U;
    vlSelf->__PVT__w_dct2_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__w_dct2_input_ready = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid = 0U;
    __Vtableidx223 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0
        [__Vtableidx223];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0
        [__Vtableidx223];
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
    __Vtableidx224 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_accept_input_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx224];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx224];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0
        [__Vtableidx224];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0
        [__Vtableidx224];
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
    __Vtableidx154 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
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
        [__Vtableidx154];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID) 
                       << 2U) | ((2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                                        >> 3U)) | (1U 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                                                      >> 2U)))));
    __Vtableidx220 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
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
        [__Vtableidx220];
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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_row_transform__2\n"); );
    // Body
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_input_mode;
        vlSelf->__PVT__w_active_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_input_size;
    } else {
        vlSelf->__PVT__w_active_mode = vlSelf->__PVT__r_transform_mode;
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
    }
    if ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = (2U == (IData)(vlSelf->__PVT__w_active_mode));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__w_active_size;
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_size 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    }
    vlSelf->__PVT__w_select_dst7_dct8 = ((1U == (IData)(vlSelf->__PVT__w_active_mode)) 
                                         | (2U == (IData)(vlSelf->__PVT__w_active_mode)));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_output_handshake 
        = (((IData)(vlSelf->__PVT__w_forward_output_enable) 
            & ((0U == (IData)(vlSelf->__PVT__w_active_mode)) 
               & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready))) 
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
                                                  & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_row_core_out_ready)));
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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__1\n"); );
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
    CData/*1:0*/ __Vtableidx226;
    __Vtableidx226 = 0;
    CData/*1:0*/ __Vtableidx228;
    __Vtableidx228 = 0;
    CData/*6:0*/ __Vtableidx229;
    __Vtableidx229 = 0;
    CData/*1:0*/ __Vtableidx230;
    __Vtableidx230 = 0;
    CData/*5:0*/ __Vtableidx295;
    __Vtableidx295 = 0;
    CData/*1:0*/ __Vtableidx296;
    __Vtableidx296 = 0;
    CData/*1:0*/ __Vtableidx298;
    __Vtableidx298 = 0;
    CData/*2:0*/ __Vtableidx299;
    __Vtableidx299 = 0;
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
    __Vtableidx226 = vlSelf->__PVT__r_transform_size;
    vlSelf->__PVT__w_final_input_beat = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx226];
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
    __Vtableidx230 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx230];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx230];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx230];
    __Vtableidx296 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state;
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0
        [__Vtableidx296];
    vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0
        [__Vtableidx296];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0
        [__Vtableidx296];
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
    __Vtableidx228 = vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx228];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_required_branches 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx228];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid = 0U;
    vlSelf->__PVT__w_dct2_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__w_dct2_input_ready = 1U;
    }
    __Vtableidx298 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0
        [__Vtableidx298];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0
        [__Vtableidx298];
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
    __Vtableidx299 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_accept_input_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx299];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0
        [__Vtableidx299];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0
        [__Vtableidx299];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0
        [__Vtableidx299];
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
    __Vtableidx229 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_READY) 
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
        [__Vtableidx229];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID) 
                       << 2U) | ((2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                                        >> 3U)) | (1U 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                                                      >> 2U)))));
    __Vtableidx295 = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_READY) 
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
        [__Vtableidx295];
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

VL_ATTR_COLD void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___stl_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2\n"); );
    // Init
    IData/*16:0*/ u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0;
    u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0 = 0;
    IData/*16:0*/ u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0;
    u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0 = 0;
    // Body
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[1U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x10U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x20U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_extended[3U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x30U))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[0U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0xfU)) << 0x10U)) 
           | (0xffffU & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_adapted[2U] 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x2fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x20U))));
    u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x1fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x10U))));
    u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0 
        = ((0x10000U & ((IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x3fU)) << 0x10U)) 
           | (0xffffU & (IData)((vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                 >> 0x30U))));
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size;
        vlSelf->__PVT__w_active_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode;
    } else {
        vlSelf->__PVT__w_active_size = vlSelf->__PVT__r_transform_size;
        vlSelf->__PVT__w_active_mode = vlSelf->__PVT__r_transform_mode;
    }
    vlSelf->__VdfgTmp_h436cfd4e__0 = ((IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_core_in_valid) 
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
                                                          (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                           >> 0x2fU)) 
                                                  << 0x10U)) 
                                     | (0xffffU & (IData)(
                                                          (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                           >> 0x20U)))))) 
                    << 0x22U) | (((QData)((IData)((0x1ffffU 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
                                                       ? 
                                                      (- u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)
                                                       : u_tq_dst7_dct8_core__DOT____VdfgTmp_hf8de3ef5__0)))) 
                                  << 0x11U) | (QData)((IData)(
                                                              ((0x10000U 
                                                                & ((IData)(
                                                                           (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                            >> 0xfU)) 
                                                                   << 0x10U)) 
                                                               | (0xffffU 
                                                                  & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data))))))));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_mcm_small[1U] 
        = ((((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode)
              ? (- u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0)
              : u_tq_dst7_dct8_core__DOT____VdfgTmp_h289f2ce1__0) 
            << 0x13U) | (IData)(((((QData)((IData)(
                                                   ((0x10000U 
                                                     & ((IData)(
                                                                (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                 >> 0x2fU)) 
                                                        << 0x10U)) 
                                                    | (0xffffU 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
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
                                                                               (vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data 
                                                                                >> 0xfU)) 
                                                                       << 0x10U)) 
                                                                   | (0xffffU 
                                                                      & (IData)(vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_memory_read_data))))))) 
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
