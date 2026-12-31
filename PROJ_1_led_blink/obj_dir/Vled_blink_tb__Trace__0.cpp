// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vled_blink_tb__Syms.h"


void Vled_blink_tb___024root__trace_chg_0_sub_0(Vled_blink_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vled_blink_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root__trace_chg_0\n"); );
    // Body
    Vled_blink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vled_blink_tb___024root*>(voidSelf);
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vled_blink_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vled_blink_tb___024root__trace_chg_0_sub_0(Vled_blink_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root__trace_chg_0_sub_0\n"); );
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.led_blink_tb__DOT__clk));
    bufp->chgBit(oldp+1,(vlSelfRef.led_blink_tb__DOT__dut__DOT__state));
    bufp->chgBit(oldp+2,((1U & (~ (::IData)(vlSelfRef.led_blink_tb__DOT__dut__DOT__state)))));
    bufp->chgBit(oldp+3,(vlSelfRef.led_blink_tb__DOT__expected_state));
    bufp->chgIData(oldp+4,(vlSelfRef.led_blink_tb__DOT__cycle_count),32);
    bufp->chgCData(oldp+5,(vlSelfRef.led_blink_tb__DOT__dut__DOT__counter),3);
}

void Vled_blink_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vled_blink_tb___024root__trace_cleanup\n"); );
    // Locals
    ::VlUnpacked<::CData/*0:0*/, 1> __VtraceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __VtraceActivity[__Vi0] = 0;
    }
    // Body
    Vled_blink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vled_blink_tb___024root*>(voidSelf);
    Vled_blink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __VtraceActivity[0U] = 0U;
}
