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
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__2__val;
    __Vfunc_tb_main_test__DOT__get_symbol__2__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__2__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__2__idx = 0;
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__3__val;
    __Vfunc_tb_main_test__DOT__get_symbol__3__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__3__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__3__idx = 0;
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__4__val;
    __Vfunc_tb_main_test__DOT__get_symbol__4__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__4__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__4__idx = 0;
    CData/*3:0*/ __Vtask_tb_main_test__DOT__play_move__5__pos;
    __Vtask_tb_main_test__DOT__play_move__5__pos = 0;
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__7__val;
    __Vfunc_tb_main_test__DOT__get_symbol__7__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__7__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__7__idx = 0;
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__8__val;
    __Vfunc_tb_main_test__DOT__get_symbol__8__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__8__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__8__idx = 0;
    CData/*7:0*/ __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout;
    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_main_test__DOT__get_symbol__9__val;
    __Vfunc_tb_main_test__DOT__get_symbol__9__val = 0;
    IData/*31:0*/ __Vfunc_tb_main_test__DOT__get_symbol__9__idx;
    __Vfunc_tb_main_test__DOT__get_symbol__9__idx = 0;
    // Body
    vlSelfRef.tb_main_test__DOT__nRST = 0U;
    vlSelfRef.tb_main_test__DOT__move_pos = 0U;
    vlSelfRef.tb_main_test__DOT__move_req = 0U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                         57);
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                         58);
    vlSelfRef.tb_main_test__DOT__nRST = 1U;
    co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_main_test.CLK)", 
                                                         "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                         60);
    VL_WRITEF_NX("   WELCOME TO VERILOG TIC-TAC-TOE!       \n",0);
    VL_WRITEF_NX("\n  +---+---+---+\n",0);
    VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__2__idx = 0U;
                    __Vfunc_tb_main_test__DOT__get_symbol__2__val 
                        = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x58U;
                            goto __Vlabel1;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x4fU;
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__2__idx));
                            goto __Vlabel1;
                        }
                        __Vlabel1: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__3__idx = 1U;
                    __Vfunc_tb_main_test__DOT__get_symbol__3__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 2U));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x58U;
                            goto __Vlabel2;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x4fU;
                            goto __Vlabel2;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__3__idx));
                            goto __Vlabel2;
                        }
                        __Vlabel2: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__4__idx = 2U;
                    __Vfunc_tb_main_test__DOT__get_symbol__4__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 4U));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x58U;
                            goto __Vlabel3;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x4fU;
                            goto __Vlabel3;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__4__idx));
                            goto __Vlabel3;
                        }
                        __Vlabel3: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout)));
    VL_WRITEF_NX("  +---+---+---+\n",0);
    VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__2__idx = 3U;
                    __Vfunc_tb_main_test__DOT__get_symbol__2__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 6U));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x58U;
                            goto __Vlabel4;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x4fU;
                            goto __Vlabel4;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__2__idx));
                            goto __Vlabel4;
                        }
                        __Vlabel4: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__3__idx = 4U;
                    __Vfunc_tb_main_test__DOT__get_symbol__3__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 8U));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x58U;
                            goto __Vlabel5;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x4fU;
                            goto __Vlabel5;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__3__idx));
                            goto __Vlabel5;
                        }
                        __Vlabel5: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__4__idx = 5U;
                    __Vfunc_tb_main_test__DOT__get_symbol__4__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 0xaU));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x58U;
                            goto __Vlabel6;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x4fU;
                            goto __Vlabel6;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__4__idx));
                            goto __Vlabel6;
                        }
                        __Vlabel6: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout)));
    VL_WRITEF_NX("  +---+---+---+\n",0);
    VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__2__idx = 6U;
                    __Vfunc_tb_main_test__DOT__get_symbol__2__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 0xcU));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x58U;
                            goto __Vlabel7;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout = 0x4fU;
                            goto __Vlabel7;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__2__idx));
                            goto __Vlabel7;
                        }
                        __Vlabel7: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__2__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__3__idx = 7U;
                    __Vfunc_tb_main_test__DOT__get_symbol__3__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 0xeU));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x58U;
                            goto __Vlabel8;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout = 0x4fU;
                            goto __Vlabel8;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__3__idx));
                            goto __Vlabel8;
                        }
                        __Vlabel8: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__3__Vfuncout)),
                 8,([&]() {
                    __Vfunc_tb_main_test__DOT__get_symbol__4__idx = 8U;
                    __Vfunc_tb_main_test__DOT__get_symbol__4__val 
                        = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                 >> 0x10U));
                    {
                        if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x58U;
                            goto __Vlabel9;
                        } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__val))) {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout = 0x4fU;
                            goto __Vlabel9;
                        } else {
                            __Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout 
                                = (0xffU & ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__4__idx));
                            goto __Vlabel9;
                        }
                        __Vlabel9: ;
                    }
                }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__4__Vfuncout)));
    VL_WRITEF_NX("  +---+---+---+\n",0);
    while ((6U != (IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__state))) {
        VL_WRITEF_NX("\n[Player %s] Enter move position (0-8): ",0,
                     8,((IData)(vlSelfRef.tb_main_test__DOT__DUT__DOT__current_player)
                         ? 0x4fU : 0x58U));
        Verilated::runFlushCallbacks();
        vlSelfRef.tb_main_test__DOT__chars_read = VL_FGETS_NI(vlSelfRef.tb_main_test__DOT__line_buf, 0x80000000U);
        if (VL_UNLIKELY((0U == vlSelfRef.tb_main_test__DOT__chars_read))) {
            VL_WRITEF_NX("\nEOF detected. Exiting game...\n",0);
            VL_FINISH_MT("/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 90, "");
        }
        vlSelfRef.tb_main_test__DOT__scan_cnt = VL_SSCANF_INNX(64,vlSelfRef.tb_main_test__DOT__line_buf,"%#",0,
                                                               32,
                                                               &(vlSelfRef.tb_main_test__DOT__user_pos)) ;
        if (VL_UNLIKELY((((1U != vlSelfRef.tb_main_test__DOT__scan_cnt) 
                          | VL_GTS_III(32, 0U, vlSelfRef.tb_main_test__DOT__user_pos)) 
                         | VL_LTS_III(32, 8U, vlSelfRef.tb_main_test__DOT__user_pos)))) {
            VL_WRITEF_NX("  [!] Invalid input! Please enter a number between 0 and 8.\n",0);
        } else if (VL_LIKELY((0U != ((0x11U >= (0x1fU 
                                                & VL_SHIFTL_III(5,32,32, vlSelfRef.tb_main_test__DOT__user_pos, 1U)))
                                      ? (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                               >> (0x1fU 
                                                   & VL_SHIFTL_III(5,32,32, vlSelfRef.tb_main_test__DOT__user_pos, 1U))))
                                      : 0U)))) {
            VL_WRITEF_NX("  [!] Position %0d is already taken! Pick an empty spot.\n",0,
                         32,vlSelfRef.tb_main_test__DOT__user_pos);
        } else {
            __Vtask_tb_main_test__DOT__play_move__5__pos 
                = (0xfU & vlSelfRef.tb_main_test__DOT__user_pos);
            co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_main_test.CLK)", 
                                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                                 64);
            vlSelfRef.tb_main_test__DOT__move_pos = __Vtask_tb_main_test__DOT__play_move__5__pos;
            vlSelfRef.tb_main_test__DOT__move_req = 1U;
            co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_main_test.CLK)", 
                                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                                 68);
            vlSelfRef.tb_main_test__DOT__move_req = 0U;
            co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_main_test.CLK)", 
                                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                                 72);
            co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_main_test.CLK)", 
                                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                                 72);
            co_await vlSelfRef.__VtrigSched_h7481cc82__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_main_test.CLK)", 
                                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                                 72);
            co_await vlSelfRef.__VdlySched.delay(1ULL, 
                                                 nullptr, 
                                                 "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                                 73);
            VL_WRITEF_NX("\n  +---+---+---+\n",0);
            VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,
                         ([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__7__idx = 0U;
                            __Vfunc_tb_main_test__DOT__get_symbol__7__val 
                                = (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg);
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x58U;
                                    goto __Vlabel10;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x4fU;
                                    goto __Vlabel10;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__7__idx));
                                    goto __Vlabel10;
                                }
                                __Vlabel10: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__8__idx = 1U;
                            __Vfunc_tb_main_test__DOT__get_symbol__8__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 2U));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x58U;
                                    goto __Vlabel11;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x4fU;
                                    goto __Vlabel11;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__8__idx));
                                    goto __Vlabel11;
                                }
                                __Vlabel11: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__9__idx = 2U;
                            __Vfunc_tb_main_test__DOT__get_symbol__9__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 4U));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x58U;
                                    goto __Vlabel12;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x4fU;
                                    goto __Vlabel12;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__9__idx));
                                    goto __Vlabel12;
                                }
                                __Vlabel12: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout)));
            VL_WRITEF_NX("  +---+---+---+\n",0);
            VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,
                         ([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__7__idx = 3U;
                            __Vfunc_tb_main_test__DOT__get_symbol__7__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 6U));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x58U;
                                    goto __Vlabel13;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x4fU;
                                    goto __Vlabel13;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__7__idx));
                                    goto __Vlabel13;
                                }
                                __Vlabel13: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__8__idx = 4U;
                            __Vfunc_tb_main_test__DOT__get_symbol__8__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 8U));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x58U;
                                    goto __Vlabel14;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x4fU;
                                    goto __Vlabel14;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__8__idx));
                                    goto __Vlabel14;
                                }
                                __Vlabel14: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__9__idx = 5U;
                            __Vfunc_tb_main_test__DOT__get_symbol__9__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 0xaU));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x58U;
                                    goto __Vlabel15;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x4fU;
                                    goto __Vlabel15;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__9__idx));
                                    goto __Vlabel15;
                                }
                                __Vlabel15: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout)));
            VL_WRITEF_NX("  +---+---+---+\n",0);
            VL_WRITEF_NX("  | %c | %c | %c |\n",0,8,
                         ([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__7__idx = 6U;
                            __Vfunc_tb_main_test__DOT__get_symbol__7__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 0xcU));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x58U;
                                    goto __Vlabel16;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout = 0x4fU;
                                    goto __Vlabel16;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__7__idx));
                                    goto __Vlabel16;
                                }
                                __Vlabel16: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__7__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__8__idx = 7U;
                            __Vfunc_tb_main_test__DOT__get_symbol__8__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 0xeU));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x58U;
                                    goto __Vlabel17;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout = 0x4fU;
                                    goto __Vlabel17;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__8__idx));
                                    goto __Vlabel17;
                                }
                                __Vlabel17: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__8__Vfuncout)),
                         8,([&]() {
                            __Vfunc_tb_main_test__DOT__get_symbol__9__idx = 8U;
                            __Vfunc_tb_main_test__DOT__get_symbol__9__val 
                                = (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                                         >> 0x10U));
                            {
                                if ((1U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x58U;
                                    goto __Vlabel18;
                                } else if ((2U == (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__val))) {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout = 0x4fU;
                                    goto __Vlabel18;
                                } else {
                                    __Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout 
                                        = (0xffU & 
                                           ((IData)(0x30U) 
                                            + __Vfunc_tb_main_test__DOT__get_symbol__9__idx));
                                    goto __Vlabel18;
                                }
                                __Vlabel18: ;
                            }
                        }(), (IData)(__Vfunc_tb_main_test__DOT__get_symbol__9__Vfuncout)));
            VL_WRITEF_NX("  +---+---+---+\n",0);
        }
    }
    if (VL_UNLIKELY((1U == (IData)(vlSelfRef.tb_main_test__DOT__out)))) {
        VL_WRITEF_NX("PLAYER X WINS\n",0);
    } else if (VL_UNLIKELY((2U == (IData)(vlSelfRef.tb_main_test__DOT__out)))) {
        VL_WRITEF_NX("PLAYER O WINS!\n",0);
    } else if ((3U == (IData)(vlSelfRef.tb_main_test__DOT__out))) {
        VL_WRITEF_NX("IT'S A DRAW!\n",0);
    } else {
        VL_WRITEF_NX("GAME OVER!\n",0);
    }
    VL_FINISH_MT("/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 112, "");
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
                                             "/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 
                                             32);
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
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__update_signal;
    tb_main_test__DOT__DUT__DOT__update_signal = 0;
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
    tb_main_test__DOT__DUT__DOT__update_signal = Vtb_main_test__ConstPool__TABLE_h1768c23e_0
        [__Vtableidx1];
    vlSelfRef.tb_main_test__DOT__DUT__DOT__updateCell__DOT__move_valid 
        = ((IData)(tb_main_test__DOT__DUT__DOT__update_signal) 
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
    CData/*0:0*/ tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full;
    tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0;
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
    tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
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
        tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 1U;
        if ((0U == (3U & vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 2U)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 4U)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 6U)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 8U)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xaU)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xcU)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0xeU)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if ((0U == (3U & (vlSelfRef.tb_main_test__DOT__DUT__DOT__board_reg 
                          >> 0x10U)))) {
            tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full = 0U;
        }
        if (tb_main_test__DOT__DUT__DOT__checkWin__DOT__board_full) {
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
            VL_FATAL_MT("/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 1, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/home/kerem/tic-tac-toe/tb/tb_main_test.sv", 1, "", "Active region did not converge.");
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
