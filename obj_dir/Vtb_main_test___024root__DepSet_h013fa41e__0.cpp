// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_main_test.h for the primary calling header

#include "Vtb_main_test__pch.h"
#include "Vtb_main_test___024root.h"

VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(Vtb_main_test___024root* vlSelf);
VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_initial(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__CLK__0 
        = vlSelfRef.tb_main_test__DOT__CLK;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_main_test__DOT__nRST__0 
        = vlSelfRef.tb_main_test__DOT__nRST;
}

VL_INLINE_OPT VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__2__pos;
    __Vtask_tb_main_test__DOT__play_move__2__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__4__pos;
    __Vtask_tb_main_test__DOT__play_move__4__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__6__pos;
    __Vtask_tb_main_test__DOT__play_move__6__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__8__pos;
    __Vtask_tb_main_test__DOT__play_move__8__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__10__pos;
    __Vtask_tb_main_test__DOT__play_move__10__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__12__pos;
    __Vtask_tb_main_test__DOT__play_move__12__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__14__pos;
    __Vtask_tb_main_test__DOT__play_move__14__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__16__pos;
    __Vtask_tb_main_test__DOT__play_move__16__pos = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__18__pos;
    __Vtask_tb_main_test__DOT__play_move__18__pos = 0;
    // Body
    Verilated::runFlushCallbacks();
    vlSelfRef.tb_main_test__DOT__nRST = 0U;
    vlSelfRef.tb_main_test__DOT__move_pos = 0U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         83);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__nRST = 1U;
    VL_WRITEF_NX("[TB] --- System Reset Asserted & Released ---\n",0);
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         109);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         110);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__nRST = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         112);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__2__pos = 5U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__2__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__2__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__4__pos = 4U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__4__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__4__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__6__pos = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__6__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__6__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__8__pos = 0xaU;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__8__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__8__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__10__pos = 8U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__10__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__10__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__12__pos = 5U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__12__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__12__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__14__pos = 3U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__14__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__14__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__16__pos = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__16__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__16__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         122);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("%1#\n",0,1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    __Vtask_tb_main_test__DOT__play_move__18__pos = 2U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__18__pos;
    vlSelfRef.tb_main_test__DOT__move_req = 1U;
    VL_WRITEF_NX("[TB] Playing Move: Player %s at Position %2#\n",0,
                 8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                     ? 0x4fU : 0x58U),4,(IData)(__Vtask_tb_main_test__DOT__play_move__18__pos));
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         96);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         98);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         99);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "tb/tb_main_test.sv", 
                                                         25);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(1ULL, nullptr, 
                                         "tb/tb_main_test.sv", 
                                         26);
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 4U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 2U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    if ((1U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 6U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 8U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xaU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xcU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0xeU)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    }
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    if ((1U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x58U;
    }
    if ((2U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x4fU;
    }
    if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                      >> 0x10U)))) {
        vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    }
    VL_WRITEF_NX(" [%c|%c|%c] \n",0,8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1,
                 8,(IData)(vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2),
                 8,vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3);
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_1 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_2 = 0x2eU;
    vlSelfRef.tb_main_test__DOT__print_board__Vstatic__unnamedblk1__DOT__var_3 = 0x2eU;
    VL_WRITEF_NX("----------------\ngame done: %1#\n",0,
                 1,(6U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    VL_FINISH_MT("tb/tb_main_test.sv", 125, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_main_test___024root___eval_initial__TOP__Vtiming__1(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0xaULL, 
                                             nullptr, 
                                             "tb/tb_main_test.sv", 
                                             22);
        vlSelfRef.tb_main_test__DOT__CLK = (1U & (~ (IData)(vlSelfRef.tb_main_test__DOT__CLK)));
    }
}

void Vtb_main_test___024root___act_comb__TOP__0(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((5ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_main_test___024root___act_comb__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 256> Vtb_main_test__ConstPool__TABLE_h3b9b025f_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vtb_main_test__ConstPool__TABLE_h1768c23e_0;

VL_INLINE_OPT void Vtb_main_test___024root___act_comb__TOP__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = ((((IData)(vlSelfRef.tb_main_test__DOT__move_req) 
                      << 7U) | (((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__did_it_get_updated) 
                                 << 6U) | ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player) 
                                           << 5U))) 
                    | (((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q) 
                        << 3U) | (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state)));
    vlSelfRef.tb_main_test__DOT__DUT__DOT__next_state 
        = Vtb_main_test__ConstPool__TABLE_h3b9b025f_0
        [__Vtableidx1];
    vlSelfRef.tb_main_test__DOT__DUT__DOT__update_signal 
        = Vtb_main_test__ConstPool__TABLE_h1768c23e_0
        [__Vtableidx1];
    vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid 
        = ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__update_signal) 
           & ((9U > (IData)(vlSelfRef.tb_main_test__DOT__move_pos)) 
              & (0U == ((0x11U >= (0x1fU & VL_SHIFTL_III(5,5,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U)))
                         ? (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                  >> (0x1fU & VL_SHIFTL_III(5,5,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U))))
                         : 0U))));
}

void Vtb_main_test___024root___nba_sequent__TOP__0(Vtb_main_test___024root* vlSelf);

void Vtb_main_test___024root___eval_nba(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_main_test___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_main_test___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_main_test___024root___nba_sequent__TOP__0(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__tb_main_test__DOT__DUT__DOT__current_player;
    __Vdly__tb_main_test__DOT__DUT__DOT__current_player = 0;
    IData/*17:0*/ __Vdly__tb_main_test__DOT__DUT__DOT__updated_board;
    __Vdly__tb_main_test__DOT__DUT__DOT__updated_board = 0;
    // Body
    __Vdly__tb_main_test__DOT__DUT__DOT__current_player 
        = vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player;
    __Vdly__tb_main_test__DOT__DUT__DOT__updated_board 
        = vlSelfRef.tb_main_test__DOT__DUT__DOT__updated_board;
    if (vlSelfRef.tb_main_test__DOT__nRST) {
        if (vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid) {
            __Vdly__tb_main_test__DOT__DUT__DOT__updated_board 
                = vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg;
            vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT____Vlvbound_hf936dbe7__0 
                = ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                    ? 2U : 1U);
            if ((0x11U >= (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U)))) {
                __Vdly__tb_main_test__DOT__DUT__DOT__updated_board 
                    = (((~ ((IData)(3U) << (0x1fU & 
                                            VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U)))) 
                        & __Vdly__tb_main_test__DOT__DUT__DOT__updated_board) 
                       | (0x3ffffU & ((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT____Vlvbound_hf936dbe7__0) 
                                      << (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.tb_main_test__DOT__move_pos), 1U)))));
            }
        } else {
            __Vdly__tb_main_test__DOT__DUT__DOT__updated_board 
                = vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg;
        }
        if ((0U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg = 0U;
            __Vdly__tb_main_test__DOT__DUT__DOT__current_player = 0U;
            vlSelfRef.tb_main_test__DOT__out = 0U;
        } else if ((3U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state))) {
            if (vlSelfRef.tb_main_test__DOT__DUT__DOT__did_it_get_updated) {
                vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                    = vlSelfRef.tb_main_test__DOT__DUT__DOT__updated_board;
            }
        } else if ((5U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state))) {
            if ((0U != (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q))) {
                vlSelfRef.tb_main_test__DOT__out = vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q;
            } else {
                __Vdly__tb_main_test__DOT__DUT__DOT__current_player 
                    = (1U & (~ (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)));
            }
        }
        vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q 
            = vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__state 
            = vlSelfRef.tb_main_test__DOT__DUT__DOT__next_state;
    } else {
        __Vdly__tb_main_test__DOT__DUT__DOT__updated_board = 0U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg = 0U;
        __Vdly__tb_main_test__DOT__DUT__DOT__current_player = 0U;
        vlSelfRef.tb_main_test__DOT__out = 0U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__winner_q = 0U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__state = 0U;
    }
    vlSelfRef.tb_main_test__DOT__DUT__DOT__updated_board 
        = __Vdly__tb_main_test__DOT__DUT__DOT__updated_board;
    vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player 
        = __Vdly__tb_main_test__DOT__DUT__DOT__current_player;
    vlSelfRef.tb_main_test__DOT__DUT__DOT__did_it_get_updated 
        = ((IData)(vlSelfRef.tb_main_test__DOT__nRST) 
           && (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid));
    vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = 0U;
    vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 2U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 4U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 6U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xaU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 6U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 0xcU))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                             >> 0xcU)) 
                                      == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                                >> 0xeU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 0xeU)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 0xcU));
    }
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 6U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 6U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0xcU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 2U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 2U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xeU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 2U));
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 4U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 4U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0xaU)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 0xaU)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                       >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 4U));
    }
    if ((((0U != (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg)) 
          & ((3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg) 
             == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                       >> 8U)))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 8U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 0x10U))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
    }
    if ((((0U != (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                        >> 4U))) & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                           >> 4U)) 
                                    == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                              >> 8U)))) 
         & ((3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                   >> 8U)) == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                     >> 0xcU))))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb 
            = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                     >> 4U));
    }
    if ((0U == (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb))) {
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 1U;
        vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__unnamedblk3__DOT__j = 9U;
        if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 2U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 4U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 6U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 8U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xaU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xcU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xeU)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0x10U)))) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if (vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full) {
            vlSelfRef.tb_main_test__DOT__DUT__DOT__checkWin__DOT__win_comb = 3U;
        }
    }
}

void Vtb_main_test___024root___timing_resume(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h7481cc82__0.resume(
                                                   "@(posedge tb_main_test.CLK)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_main_test___024root___timing_commit(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h7481cc82__0.commit(
                                                   "@(posedge tb_main_test.CLK)");
    }
}

void Vtb_main_test___024root___eval_triggers__act(Vtb_main_test___024root* vlSelf);

bool Vtb_main_test___024root___eval_phase__act(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_main_test___024root___eval_triggers__act(vlSelf);
    Vtb_main_test___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_main_test___024root___timing_resume(vlSelf);
        Vtb_main_test___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_main_test___024root___eval_phase__nba(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_main_test___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__nba(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_main_test___024root___dump_triggers__act(Vtb_main_test___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_main_test___024root___eval(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_main_test___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_main_test.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_main_test___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_main_test.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_main_test___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_main_test___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_main_test___024root___eval_debug_assertions(Vtb_main_test___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_main_test__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_main_test___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
