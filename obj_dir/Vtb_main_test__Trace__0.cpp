// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "Vtb_main_test__Syms.h"


void Vtb_main_test___024root__trace_chg_0_sub_0(Vtb_main_test___024root* vlSelf, VerilatedFst::Buffer* bufp);

void Vtb_main_test___024root__trace_chg_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_chg_0\n"); );
    // Init
    Vtb_main_test___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_main_test___024root*>(voidSelf);
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_main_test___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_main_test___024root__trace_chg_0_sub_0(Vtb_main_test___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_main_test__DOT__nRST));
        bufp->chgCData(oldp+1,(vlSelfRef.tb_main_test__DOT__move_pos),4);
        bufp->chgBit(oldp+2,(vlSelfRef.tb_main_test__DOT__move_req));
        bufp->chgCData(oldp+3,(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1),8);
        bufp->chgCData(oldp+4,(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),8);
        bufp->chgCData(oldp+5,(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3),8);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+6,(vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg),18);
        bufp->chgCData(oldp+7,(vlSelfRef.tb_main_test__DOT__out),2);
        bufp->chgBit(oldp+8,(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player));
        bufp->chgBit(oldp+9,((6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state))));
        bufp->chgCData(oldp+10,(vlSelfRef.tb_main_test__DOT__DUT__DOT__state),3);
        bufp->chgIData(oldp+11,(vlSelfRef.tb_main_test__DOT__DUT__DOT__updated_board),18);
        bufp->chgCData(oldp+12,(vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q),2);
        bufp->chgBit(oldp+13,(vlSelfRef.tb_main_test__DOT__DUT__DOT__did_it_get_updated));
        bufp->chgCData(oldp+14,(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb),2);
        bufp->chgBit(oldp+15,(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full));
        bufp->chgIData(oldp+16,(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__unnamedblk3__DOT__j),32);
    }
    bufp->chgBit(oldp+17,(vlSelfRef.tb_main_test__DOT__CLK));
    bufp->chgCData(oldp+18,(vlSelfRef.tb_main_test__DOT__DUT__DOT__next_state),3);
    bufp->chgBit(oldp+19,(vlSelfRef.tb_main_test__DOT__DUT__DOT__update_signal));
    bufp->chgBit(oldp+20,(vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid));
}

void Vtb_main_test___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root__trace_cleanup\n"); );
    // Init
    Vtb_main_test___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_main_test___024root*>(voidSelf);
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
