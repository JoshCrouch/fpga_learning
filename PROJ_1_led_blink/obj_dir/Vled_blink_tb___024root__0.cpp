// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vled_blink_tb.h for the primary calling header

#include "Vled_blink_tb__pch.h"

VlCoroutine Vled_blink_tb___024root___eval_initial__TOP__Vtiming__0(Vled_blink_tb___024root* vlSelf);
VlCoroutine Vled_blink_tb___024root___eval_initial__TOP__Vtiming__1(Vled_blink_tb___024root* vlSelf);

void Vled_blink_tb___024root___eval_initial(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_initial\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("led_blink_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vled_blink_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vled_blink_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vled_blink_tb___024root___eval_sample(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_sample\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vled_blink_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vled_blink_tb___024root___eval_ico(Vled_blink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_ico\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vled_blink_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vled_blink_tb___024root___timing_ready(Vled_blink_tb___024root* vlSelf);
void Vled_blink_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vled_blink_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vled_blink_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vled_blink_tb___024root___timing_resume(Vled_blink_tb___024root* vlSelf);

bool Vled_blink_tb___024root___eval_act(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_act\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.led_blink_tb__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__led_blink_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__led_blink_tb__DOT__clk__0 
            = vlSelfRef.led_blink_tb__DOT__clk;
    }
    Vled_blink_tb___024root___timing_ready(vlSelf);
    Vled_blink_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vled_blink_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vled_blink_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vled_blink_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vled_blink_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vled_blink_tb___024root___eval_inact(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_inact\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vled_blink_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vled_blink_tb___024root___eval_nba(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_nba\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vled_blink_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    ::CData/*2:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0 
                        = vlSelfRef.led_blink_tb__DOT__dut__DOT__counter;
                    if ((4U <= (::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__counter))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0 = 0U;
                        vlSelfRef.led_blink_tb__DOT__dut__DOT__state 
                            = (1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__state)));
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0 
                            = (7U & ((::IData)(1U) 
                                     + (::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__counter)));
                    }
                    vlSelfRef.led_blink_tb__DOT__dut__DOT__counter 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__led_blink_tb__DOT__dut__DOT__counter_0;
                }
            }
        }
        Vled_blink_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vled_blink_tb___024root___eval_obs(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_obs\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vled_blink_tb___024root___eval_react(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_react\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vled_blink_tb___024root___eval_postponed(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_postponed\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vled_blink_tb___024root____VbeforeTrig_h9447a706__0(Vled_blink_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vled_blink_tb___024root___eval_initial__TOP__Vtiming__0(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0x00000064U;
    while (VL_LTS_III(32, 0U, led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vled_blink_tb___024root____VbeforeTrig_h9447a706__0(vlSelf, 
                                                            "@(posedge led_blink_tb.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h9447a706__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge led_blink_tb.clk)", 
                                                                         "PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 
                                                                         36);
        vlSelfRef.led_blink_tb__DOT__cycle_count = 
            ((::IData)(1U) + vlSelfRef.led_blink_tb__DOT__cycle_count);
        if ((0U == VL_MODDIVS_III(32, vlSelfRef.led_blink_tb__DOT__cycle_count, (::IData)(5U)))) {
            vlSelfRef.led_blink_tb__DOT__expected_state 
                = (1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__expected_state)));
        }
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000003e8ULL, 
                                                         nullptr, 
                                                         "PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 
                                                         48);
        if (vlSymsp->_vm_contextp__->assertCtlGet<2, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_ON)) {
            if (vlSymsp->_vm_contextp__->assertCtlGet<2, 1>(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON)) {
                if (VL_UNLIKELY((((::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__state) 
                                  != (::IData)(vlSelfRef.led_blink_tb__DOT__expected_state))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: led_blink_tb.sv:52: Assertion failed in %m: LED1 incorrect at cycle %0d\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"unnamedblk1_1", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.led_blink_tb__DOT__cycle_count);
                    VL_STOP_MT("PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 52, "", false);
                }
                if (VL_UNLIKELY((((1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__state))) 
                                  != (1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__expected_state))))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: led_blink_tb.sv:55: Assertion failed in %m: LED2 incorrect at cycle %0d\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"unnamedblk1_1", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.led_blink_tb__DOT__cycle_count);
                    VL_STOP_MT("PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 55, "", false);
                }
            }
        }
        led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (led_blink_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    VL_WRITEF_NX("PASS: All %0d clock cycles verified\n",1
                 , '~',32,vlSelfRef.led_blink_tb__DOT__cycle_count);
    VL_FINISH_MT("PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 60, "");
    co_return;
}

VlCoroutine Vled_blink_tb___024root___eval_initial__TOP__Vtiming__1(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000002710ULL, 
                                                         nullptr, 
                                                         "PROJ_1_led_blink.srcs/sim_1/new/led_blink_tb.sv", 
                                                         30);
        vlSelfRef.led_blink_tb__DOT__clk = (1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__clk)));
    }
    co_return;
}

bool Vled_blink_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vled_blink_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vled_blink_tb___024root___timing_ready(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___timing_ready\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h9447a706__0.ready(
                                                              "@(posedge led_blink_tb.clk)");
    }
}

void Vled_blink_tb___024root___timing_resume(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___timing_resume\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h9447a706__0.moveToResumeQueue(
                                                                      "@(posedge led_blink_tb.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h9447a706__0.resume(
                                                           "@(posedge led_blink_tb.clk)");
    if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vled_blink_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vled_blink_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vled_blink_tb___024root____VbeforeTrig_h9447a706__0(Vled_blink_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root____VbeforeTrig_h9447a706__0\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.led_blink_tb__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__led_blink_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__led_blink_tb__DOT__clk__0 
        = vlSelfRef.led_blink_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h9447a706__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vled_blink_tb___024root___eval_debug_assertions(Vled_blink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root___eval_debug_assertions\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
