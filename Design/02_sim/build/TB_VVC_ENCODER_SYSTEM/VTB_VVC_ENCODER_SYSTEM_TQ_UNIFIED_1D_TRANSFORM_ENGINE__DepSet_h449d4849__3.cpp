// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTB_VVC_ENCODER_SYSTEM.h for the primary calling header

#include "VTB_VVC_ENCODER_SYSTEM__pch.h"
#include "VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE.h"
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
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0;
extern const VlUnpacked<CData/*1:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0;
extern const VlUnpacked<CData/*2:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0;
extern const VlUnpacked<CData/*4:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha981021f_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc21201f3_0;
extern const VlUnpacked<CData/*0:0*/, 4> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf6164e5c_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7bcf9e17_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he9cb56c3_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5b8e888a_0;
extern const VlUnpacked<CData/*0:0*/, 8> VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2defcb7d_0;

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__3(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__3\n"); );
    // Init
    CData/*1:0*/ __Vtableidx226;
    __Vtableidx226 = 0;
    CData/*1:0*/ __Vtableidx228;
    __Vtableidx228 = 0;
    CData/*1:0*/ __Vtableidx230;
    __Vtableidx230 = 0;
    CData/*1:0*/ __Vtableidx231;
    __Vtableidx231 = 0;
    CData/*1:0*/ __Vtableidx232;
    __Vtableidx232 = 0;
    CData/*1:0*/ __Vtableidx233;
    __Vtableidx233 = 0;
    CData/*1:0*/ __Vtableidx234;
    __Vtableidx234 = 0;
    CData/*1:0*/ __Vtableidx235;
    __Vtableidx235 = 0;
    CData/*1:0*/ __Vtableidx236;
    __Vtableidx236 = 0;
    CData/*1:0*/ __Vtableidx237;
    __Vtableidx237 = 0;
    CData/*1:0*/ __Vtableidx238;
    __Vtableidx238 = 0;
    CData/*1:0*/ __Vtableidx239;
    __Vtableidx239 = 0;
    CData/*1:0*/ __Vtableidx240;
    __Vtableidx240 = 0;
    CData/*1:0*/ __Vtableidx241;
    __Vtableidx241 = 0;
    CData/*1:0*/ __Vtableidx242;
    __Vtableidx242 = 0;
    CData/*1:0*/ __Vtableidx243;
    __Vtableidx243 = 0;
    CData/*1:0*/ __Vtableidx244;
    __Vtableidx244 = 0;
    CData/*1:0*/ __Vtableidx245;
    __Vtableidx245 = 0;
    CData/*1:0*/ __Vtableidx246;
    __Vtableidx246 = 0;
    CData/*1:0*/ __Vtableidx247;
    __Vtableidx247 = 0;
    CData/*1:0*/ __Vtableidx248;
    __Vtableidx248 = 0;
    CData/*1:0*/ __Vtableidx249;
    __Vtableidx249 = 0;
    CData/*1:0*/ __Vtableidx250;
    __Vtableidx250 = 0;
    CData/*1:0*/ __Vtableidx251;
    __Vtableidx251 = 0;
    CData/*1:0*/ __Vtableidx252;
    __Vtableidx252 = 0;
    CData/*1:0*/ __Vtableidx253;
    __Vtableidx253 = 0;
    CData/*1:0*/ __Vtableidx254;
    __Vtableidx254 = 0;
    CData/*1:0*/ __Vtableidx255;
    __Vtableidx255 = 0;
    CData/*1:0*/ __Vtableidx256;
    __Vtableidx256 = 0;
    CData/*1:0*/ __Vtableidx257;
    __Vtableidx257 = 0;
    CData/*1:0*/ __Vtableidx258;
    __Vtableidx258 = 0;
    CData/*1:0*/ __Vtableidx259;
    __Vtableidx259 = 0;
    CData/*1:0*/ __Vtableidx260;
    __Vtableidx260 = 0;
    CData/*1:0*/ __Vtableidx261;
    __Vtableidx261 = 0;
    CData/*1:0*/ __Vtableidx262;
    __Vtableidx262 = 0;
    CData/*1:0*/ __Vtableidx263;
    __Vtableidx263 = 0;
    CData/*1:0*/ __Vtableidx264;
    __Vtableidx264 = 0;
    CData/*1:0*/ __Vtableidx265;
    __Vtableidx265 = 0;
    CData/*1:0*/ __Vtableidx266;
    __Vtableidx266 = 0;
    CData/*1:0*/ __Vtableidx267;
    __Vtableidx267 = 0;
    CData/*1:0*/ __Vtableidx268;
    __Vtableidx268 = 0;
    CData/*1:0*/ __Vtableidx269;
    __Vtableidx269 = 0;
    CData/*1:0*/ __Vtableidx270;
    __Vtableidx270 = 0;
    CData/*1:0*/ __Vtableidx271;
    __Vtableidx271 = 0;
    CData/*1:0*/ __Vtableidx272;
    __Vtableidx272 = 0;
    CData/*1:0*/ __Vtableidx273;
    __Vtableidx273 = 0;
    CData/*1:0*/ __Vtableidx274;
    __Vtableidx274 = 0;
    CData/*1:0*/ __Vtableidx275;
    __Vtableidx275 = 0;
    CData/*1:0*/ __Vtableidx276;
    __Vtableidx276 = 0;
    CData/*1:0*/ __Vtableidx277;
    __Vtableidx277 = 0;
    CData/*1:0*/ __Vtableidx278;
    __Vtableidx278 = 0;
    CData/*1:0*/ __Vtableidx279;
    __Vtableidx279 = 0;
    CData/*1:0*/ __Vtableidx280;
    __Vtableidx280 = 0;
    CData/*1:0*/ __Vtableidx281;
    __Vtableidx281 = 0;
    CData/*1:0*/ __Vtableidx282;
    __Vtableidx282 = 0;
    CData/*1:0*/ __Vtableidx283;
    __Vtableidx283 = 0;
    CData/*1:0*/ __Vtableidx284;
    __Vtableidx284 = 0;
    CData/*1:0*/ __Vtableidx285;
    __Vtableidx285 = 0;
    CData/*1:0*/ __Vtableidx286;
    __Vtableidx286 = 0;
    CData/*1:0*/ __Vtableidx287;
    __Vtableidx287 = 0;
    CData/*1:0*/ __Vtableidx288;
    __Vtableidx288 = 0;
    CData/*1:0*/ __Vtableidx289;
    __Vtableidx289 = 0;
    CData/*1:0*/ __Vtableidx290;
    __Vtableidx290 = 0;
    CData/*1:0*/ __Vtableidx291;
    __Vtableidx291 = 0;
    CData/*1:0*/ __Vtableidx292;
    __Vtableidx292 = 0;
    CData/*1:0*/ __Vtableidx293;
    __Vtableidx293 = 0;
    CData/*1:0*/ __Vtableidx294;
    __Vtableidx294 = 0;
    CData/*1:0*/ __Vtableidx296;
    __Vtableidx296 = 0;
    CData/*1:0*/ __Vtableidx298;
    __Vtableidx298 = 0;
    CData/*2:0*/ __Vtableidx299;
    __Vtableidx299 = 0;
    CData/*2:0*/ __Vdly__r_input_beat;
    __Vdly__r_input_beat = 0;
    CData/*2:0*/ __Vdly__u_tq_dct2_core__DOT__r_input_beat;
    __Vdly__u_tq_dct2_core__DOT__r_input_beat = 0;
    CData/*1:0*/ __Vdly__u_tq_dct2_core__DOT__r_active_stage;
    __Vdly__u_tq_dct2_core__DOT__r_active_stage = 0;
    CData/*2:0*/ __Vdly__u_tq_dct2_core__DOT__r_output_beat;
    __Vdly__u_tq_dct2_core__DOT__r_output_beat = 0;
    CData/*1:0*/ __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0;
    CData/*0:0*/ __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0;
    CData/*4:0*/ __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid = 0;
    CData/*2:0*/ __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid = 0;
    CData/*1:0*/ __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid = 0;
    CData/*2:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat = 0;
    CData/*1:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat = 0;
    CData/*1:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat = 0;
    CData/*1:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group = 0;
    CData/*1:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat = 0;
    CData/*2:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group = 0;
    CData/*2:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group = 0;
    CData/*2:0*/ __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat = 0;
    // Body
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_tq_dct2_core__DOT__r_input_beat = vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group;
    __Vdly__u_tq_dct2_core__DOT__r_output_beat = vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat;
    __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
        = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    __Vdly__u_tq_dct2_core__DOT__r_active_stage = vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat;
    __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat 
        = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat;
    __Vdly__r_input_beat = vlSelf->__PVT__r_input_beat;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_partial_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_partial_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_valid));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
                = ((6U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid)) 
                   | (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_4__I_DATA_VALID));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
                = ((5U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                            << 1U)));
        }
        if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
                = ((3U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid)) 
                   | (4U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                            << 1U)));
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid;
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
                = ((0x1eU & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)) 
                   | (IData)(vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_8__I_DATA_VALID));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
                = ((0x1dU & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
                = ((0x1bU & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)) 
                   | (4U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
                = ((0x17U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)) 
                   | (8U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                            << 1U)));
        }
        if ((0x10U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
                = ((0xfU & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid)) 
                   | (0x10U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                               << 1U)));
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid 
            = ((0x1eU & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                         << 1U)) | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue));
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid 
            = ((0x1eU & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid) 
                         << 1U)) | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue));
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_ready) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid 
                = ((0x1eU & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                             << 1U)) | (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_4_input_valid));
        }
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        } else if (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) 
                    & (~ (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
                = (1U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)));
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake))) {
            __Vdly__u_tq_dct2_core__DOT__r_input_beat = 1U;
            __Vdly__u_tq_dct2_core__DOT__r_output_beat = 0U;
            __Vdly__u_tq_dct2_core__DOT__r_active_stage 
                = vlSelf->__PVT__w_active_size;
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done = 0U;
        } else {
            if (((1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                 & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake))) {
                __Vdly__u_tq_dct2_core__DOT__r_input_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat)));
            }
            if (vlSelf->__PVT__u_tq_dct2_core__DOT__w_output_handshake) {
                __Vdly__u_tq_dct2_core__DOT__r_output_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat)));
            }
            if ((((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
                  & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_selected_ready)) 
                 & (0U != (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)))) {
                __Vdly__u_tq_dct2_core__DOT__r_active_stage 
                    = (3U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage) 
                             - (IData)(1U)));
            }
            if ((8U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done 
                    = (0x10U | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done));
            }
            if ((4U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done 
                    = (8U | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done));
            }
            if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done 
                    = (4U | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done));
            }
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done 
                    = (2U | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done));
            }
            if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid))) {
                vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done 
                    = (1U | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done));
            }
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat 
            = __Vdly__u_tq_dct2_core__DOT__r_input_beat;
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid 
                = ((2U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid)) 
                   | (5U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)));
        }
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__w_ready))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid 
                = ((1U & (IData)(__Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid)) 
                   | (2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid) 
                            << 1U)));
        }
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_valid))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group = 0U;
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat = 0U;
        } else if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)) 
                    & (3U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group)))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group)));
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group;
        if ((((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid)) 
             & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group = 1U;
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group = 0U;
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat = 0U;
        } else if ((((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
                     & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid)) 
                    & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready))) {
            if ((7U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group))) {
                __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group)));
            }
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group;
        if (((2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
             & (7U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group)))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group)));
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat 
            = __Vdly__u_tq_dct2_core__DOT__r_output_beat;
        if ((((6U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_ready)) 
             & (3U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat)))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat;
        if ((((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_output_ready)) 
             & (7U != (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat 
                = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)));
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat;
        if ((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        } else if (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_issue) 
                    & (3U != (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)))) {
            __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
                = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx)));
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage 
            = __Vdly__u_tq_dct2_core__DOT__r_active_stage;
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire))) {
            __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat = 0U;
            __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat = 1U;
            __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat = 0U;
        } else {
            if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire) {
                __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat)));
            }
            if (((1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state)) 
                 & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire))) {
                __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat)));
            }
            if ((((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state)) 
                  & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_wrapper_output_fire)) 
                 & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat)))) {
                __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat)));
            }
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat;
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            __Vdly__r_input_beat = 1U;
        } else if (((1U == (IData)(vlSelf->__PVT__r_current_state)) 
                    & (IData)(vlSelf->__PVT__w_input_fire))) {
            __Vdly__r_input_beat = (7U & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__r_input_beat)));
        }
        vlSelf->__PVT__r_input_beat = __Vdly__r_input_beat;
        if (vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_4__O_DATA_READY) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid 
                = vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_4__I_DATA_VALID;
        }
        if (vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_8__O_DATA_READY) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid 
                = vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_8__I_DATA_VALID;
        }
        if (vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_16__O_DATA_READY) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid 
                = vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_16__I_DATA_VALID;
        }
        if (vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_butterfly_32__O_DATA_READY) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid 
                = vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_butterfly_32__I_DATA_VALID;
        }
    } else {
        __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid;
        __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_stage_valid = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid = 0U;
        __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdly__u_tq_dct2_core__DOT__r_input_beat = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_input_beat 
            = __Vdly__u_tq_dct2_core__DOT__r_input_beat;
        __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid = 0U;
        __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_issue_group;
        __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_capture_group;
        __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_issue_group;
        __Vdly__u_tq_dct2_core__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat 
            = __Vdly__u_tq_dct2_core__DOT__r_output_beat;
        __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat;
        __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat;
        __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx 
            = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
        __Vdly__u_tq_dct2_core__DOT__r_active_stage = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage 
            = __Vdly__u_tq_dct2_core__DOT__r_active_stage;
        __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_write_beat;
        __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_input_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_input_beat;
        __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat 
            = __Vdly__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat;
        __Vdly__r_input_beat = 0U;
        vlSelf->__PVT__r_input_beat = __Vdly__r_input_beat;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_branch_done = 0U;
    }
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid 
        = __Vdly__u_tq_dct2_core__DOT__u_tq_dct2_base_2__DOT__r_valid;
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
    __Vtableidx231 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he050661b_0
        [__Vtableidx231];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx231];
    __Vtableidx232 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hee13110b_0
        [__Vtableidx232];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx232];
    __Vtableidx233 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h640f1d5e_0
        [__Vtableidx233];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx233];
    __Vtableidx234 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1a92ec96_0
        [__Vtableidx234];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__0__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx234];
    __Vtableidx235 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hd181aad1_0
        [__Vtableidx235];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx235];
    __Vtableidx236 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h595b69eb_0
        [__Vtableidx236];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx236];
    __Vtableidx237 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5a4ae011_0
        [__Vtableidx237];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx237];
    __Vtableidx238 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h92c050a8_0
        [__Vtableidx238];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__1__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx238];
    __Vtableidx239 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41771680_0
        [__Vtableidx239];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx239];
    __Vtableidx240 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h39fcf717_0
        [__Vtableidx240];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx240];
    __Vtableidx241 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h905dfa08_0
        [__Vtableidx241];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx241];
    __Vtableidx242 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1edc8598_0
        [__Vtableidx242];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__2__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx242];
    __Vtableidx243 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2262f6be_0
        [__Vtableidx243];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx243];
    __Vtableidx244 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3c4906b7_0
        [__Vtableidx244];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx244];
    __Vtableidx245 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h82432398_0
        [__Vtableidx245];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx245];
    __Vtableidx246 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc806cf54_0
        [__Vtableidx246];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__3__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx246];
    __Vtableidx247 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha8db4a12_0
        [__Vtableidx247];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx247];
    __Vtableidx248 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1d7e9dc_0
        [__Vtableidx248];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx248];
    __Vtableidx249 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h41ebe077_0
        [__Vtableidx249];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx249];
    __Vtableidx250 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1b4ba3fc_0
        [__Vtableidx250];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__4__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx250];
    __Vtableidx251 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h3fc60540_0
        [__Vtableidx251];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx251];
    __Vtableidx252 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h25d72221_0
        [__Vtableidx252];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx252];
    __Vtableidx253 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he27c0a9a_0
        [__Vtableidx253];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx253];
    __Vtableidx254 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hae2cf33d_0
        [__Vtableidx254];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__5__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx254];
    __Vtableidx255 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hfa135fe3_0
        [__Vtableidx255];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx255];
    __Vtableidx256 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h5d15e417_0
        [__Vtableidx256];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx256];
    __Vtableidx257 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_heb48c2d2_0
        [__Vtableidx257];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx257];
    __Vtableidx258 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hca2dbca0_0
        [__Vtableidx258];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__6__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx258];
    __Vtableidx259 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hdd1c7a04_0
        [__Vtableidx259];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx259];
    __Vtableidx260 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h93c27dd4_0
        [__Vtableidx260];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx260];
    __Vtableidx261 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4d51e243_0
        [__Vtableidx261];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx261];
    __Vtableidx262 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb0efa454_0
        [__Vtableidx262];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__7__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx262];
    __Vtableidx263 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h7778e785_0
        [__Vtableidx263];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx263];
    __Vtableidx264 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1032cd2f_0
        [__Vtableidx264];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx264];
    __Vtableidx265 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h0732f3b3_0
        [__Vtableidx265];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx265];
    __Vtableidx266 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h4b5c91b5_0
        [__Vtableidx266];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__8__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx266];
    __Vtableidx267 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha1eef66e_0
        [__Vtableidx267];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx267];
    __Vtableidx268 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha2b8a339_0
        [__Vtableidx268];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx268];
    __Vtableidx269 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc4d253c1_0
        [__Vtableidx269];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx269];
    __Vtableidx270 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h1118b8e8_0
        [__Vtableidx270];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__9__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx270];
    __Vtableidx271 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha99f0428_0
        [__Vtableidx271];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx271];
    __Vtableidx272 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h57eddeb8_0
        [__Vtableidx272];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx272];
    __Vtableidx273 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6634712c_0
        [__Vtableidx273];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx273];
    __Vtableidx274 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h85d59e14_0
        [__Vtableidx274];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__10__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx274];
    __Vtableidx275 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h2e0fdb38_0
        [__Vtableidx275];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx275];
    __Vtableidx276 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8d759d1_0
        [__Vtableidx276];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx276];
    __Vtableidx277 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h754f3c06_0
        [__Vtableidx277];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx277];
    __Vtableidx278 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h34b0817d_0
        [__Vtableidx278];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__11__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx278];
    __Vtableidx279 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf8428a9b_0
        [__Vtableidx279];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx279];
    __Vtableidx280 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he4ef7f8f_0
        [__Vtableidx280];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx280];
    __Vtableidx281 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_ha0be024d_0
        [__Vtableidx281];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx281];
    __Vtableidx282 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6aefb658_0
        [__Vtableidx282];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__12__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx282];
    __Vtableidx283 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h69a60028_0
        [__Vtableidx283];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx283];
    __Vtableidx284 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf05790aa_0
        [__Vtableidx284];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx284];
    __Vtableidx285 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc14bdc45_0
        [__Vtableidx285];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx285];
    __Vtableidx286 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hc7d95ecd_0
        [__Vtableidx286];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__13__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx286];
    __Vtableidx287 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h686e6ac9_0
        [__Vtableidx287];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx287];
    __Vtableidx288 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h735b055f_0
        [__Vtableidx288];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx288];
    __Vtableidx289 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_he0aa5015_0
        [__Vtableidx289];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx289];
    __Vtableidx290 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h99a52142_0
        [__Vtableidx290];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__14__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx290];
    __Vtableidx291 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hf31d9824_0
        [__Vtableidx291];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__0__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx291];
    __Vtableidx292 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_hb8c968c6_0
        [__Vtableidx292];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__1__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx292];
    __Vtableidx293 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h38c0d968_0
        [__Vtableidx293];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__2__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx293];
    __Vtableidx294 = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_issue_idx;
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__w_coefficient 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h6c9879b5_0
        [__Vtableidx294];
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__gen_output__BRA__15__KET____DOT__gen_lane__BRA__3__KET____DOT__unnamedblk2__DOT__group_idx 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9c15a5cf_0
        [__Vtableidx294];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_bf_output_valid 
        = (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_32__DOT__r_data_valid) 
            << 3U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_16__DOT__r_data_valid) 
                       << 2U) | (((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_8__DOT__r_data_valid) 
                                  << 1U) | (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_butterfly_4__DOT__r_data_valid))));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_input_fire))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode 
                = (2U == (IData)(vlSelf->__PVT__w_active_mode));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size 
                = vlSelf->__PVT__w_active_size;
        }
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_mode = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size = 0U;
    }
    __Vtableidx298 = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h56052800_0
        [__Vtableidx298];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h281138fc_0
        [__Vtableidx298];
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            vlSelf->__PVT__r_transform_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size;
        }
    } else {
        vlSelf->__PVT__r_transform_size = 0U;
    }
    __Vtableidx226 = vlSelf->__PVT__r_transform_size;
    vlSelf->__PVT__w_final_input_beat = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx226];
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        if (((0U == (IData)(vlSelf->__PVT__r_current_state)) 
             & (IData)(vlSelf->__PVT__w_input_fire))) {
            vlSelf->__PVT__r_transform_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode;
        }
        if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
             & (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_input_handshake))) {
            vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size 
                = vlSelf->__PVT__w_active_size;
        }
    } else {
        vlSelf->__PVT__r_transform_mode = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size = 0U;
    }
    __Vtableidx228 = vlSelf->__PVT__u_tq_dct2_core__DOT__r_transform_size;
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h9a6d1314_0
        [__Vtableidx228];
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_required_branches 
        = VTB_VVC_ENCODER_SYSTEM__ConstPool__TABLE_h8fcb25b0_0
        [__Vtableidx228];
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pair_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pair_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn)
            ? (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__w_next_state)
            : 0U);
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state)))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk1__DOT__lane_idx = 4U;
            }
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__unnamedblk2__DOT__lane_idx = 4U;
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 1U;
            }
        } else {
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
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last = 0U;
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid = 0U;
        }
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_input_ready 
            = (1U & (~ ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_8__DOT__r_current_state) 
                        >> 1U)));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_base_index 
        = (0x1fU & (((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_length) 
                     - (IData)(1U)) - ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
                                       << 2U)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_reverse_read_beat) 
           == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_final_beat));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        if ((((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
              & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_valid)) 
             & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_transform_mode 
                = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_active_mode;
        }
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state;
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_transform_mode = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_16__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state = 0U;
    }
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
    vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__r_current_state 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn)
            ? (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_32__DOT__gen_dsp__DOT__u_dsp_core__DOT__w_next_state)
            : 0U);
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
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_current_state 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn)
            ? (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_next_state)
            : 0U);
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
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__r_current_state = vlSelf->__PVT__w_next_state;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state 
            = vlSelf->__PVT__u_tq_dct2_core__DOT__w_next_state;
    } else {
        vlSelf->__PVT__r_current_state = 0U;
        vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state = 0U;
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
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_32__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (3U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->u_tq_dct2_core__DOT____Vcellinp__u_tq_dct2_odd_mcm_16__I_DATA_VALID 
        = ((4U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
           & (2U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_active_stage)));
    vlSelf->__PVT__w_dct2_output_last = 0U;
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
    vlSelf->__PVT__w_dct2_output_valid = 0U;
    if ((7U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dct2_core__DOT__unnamedblk7__DOT__lane_idx = 4U;
        vlSelf->__PVT__w_dct2_output_last = ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_output_beat) 
                                             == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__w_last_beat));
        vlSelf->__PVT__w_dct2_output_valid = 1U;
    }
    vlSelf->__PVT__w_dct2_input_ready = 0U;
    if (((0U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)) 
         | (1U == (IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__r_current_state)))) {
        vlSelf->__PVT__w_dct2_input_ready = 1U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_sign_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_valid));
    vlSelf->__PVT__u_tq_dct2_core__DOT__w_odd_output_valid 
        = (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_32__O_DATA_VALID) 
            << 3U) | (((IData)(vlSelf->u_tq_dct2_core__DOT____Vcellout__u_tq_dct2_odd_mcm_16__O_DATA_VALID) 
                       << 2U) | ((2U & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_8__DOT__r_valid) 
                                        >> 3U)) | (1U 
                                                   & ((IData)(vlSelf->__PVT__u_tq_dct2_core__DOT__u_tq_dct2_odd_mcm_4__DOT__r_valid) 
                                                      >> 2U)))));
    if ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable)))) {
        if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__unnamedblk1__DOT__lane_idx = 4U;
        }
    }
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
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_route_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_route_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_prod_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_prod_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_pre_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state)));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_base_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_valid));
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_pre_valid 
        = ((IData)(vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) 
           && (2U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
    if (vlSymsp->TOP.TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__w_pipeline_resetn) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__w_next_state;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state 
            = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__w_next_state;
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state = 0U;
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state = 0U;
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
    if ((4U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && ((1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) 
                                  && (3U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_output_beat))));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid 
            = ((1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state) 
                      >> 1U)) && (1U & (~ (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))));
        if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
            if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_16__DOT__r_current_state))) {
                vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
            }
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 0U;
        }
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_input_ready = 1U;
    }
    if (((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
         & (4U > (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat)))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__unnamedblk1__DOT__lane_idx = 4U;
    }
    if ((2U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & ((4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
                         & (7U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_output_beat))));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (4U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
        } else {
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_last));
            vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
                = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_16_output_valid));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__r_transform_size))) {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_last));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_8_output_valid));
    } else {
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
        vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid 
            = (1U & ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_4__DOT__r_valid) 
                     >> 4U));
    }
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_mcm_32_input_ready 
        = ((0U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)) 
           | (1U == (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__u_dst7_mcm_32__DOT__r_current_state)));
    vlSelf->__PVT__w_dst7_dct8_output_last = 0U;
    vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_core_output_fire 
        = ((IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_capture_reverse_enable) 
           & (IData)(vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid));
    vlSelf->__PVT__w_dst7_dct8_output_valid = 0U;
    if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_stream_output_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_last;
        vlSelf->__PVT__w_dst7_dct8_output_valid = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_selected_output_valid;
    } else if (vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_send_reverse_enable) {
        vlSelf->__PVT__w_dst7_dct8_output_last = vlSelf->__PVT__u_tq_dst7_dct8_core__DOT__w_reverse_last_beat;
        vlSelf->__PVT__w_dst7_dct8_output_valid = 1U;
    }
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__4(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_sequent__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__4\n"); );
    // Body
    if ((0U == (IData)(vlSelf->__PVT__r_current_state))) {
        vlSelf->__PVT__w_active_size = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_size;
        vlSelf->__PVT__w_active_mode = vlSymsp->TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform.__PVT__u_tq_2d_transform_controller__DOT__w_column_input_mode;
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
}

VL_INLINE_OPT void VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2(VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTB_VVC_ENCODER_SYSTEM__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                                  VTB_VVC_ENCODER_SYSTEM_TQ_UNIFIED_1D_TRANSFORM_ENGINE___nba_comb__TOP__TB_VVC_ENCODER_SYSTEM__DOT__U_DUT__DOT__u_encoder__DOT__u_datapath__DOT__u_datapath__DOT__u_encoder__DOT__u_encoder__DOT__u_system__DOT__u_prediction_recon__DOT__u_datapath__DOT__u_forward__DOT__gen_branch__BRA__1__KET____DOT__u_primary_transform__u_tq_2d_transform_controller__DOT__u_column_transform__2\n"); );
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
}
