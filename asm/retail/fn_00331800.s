.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00331800:
    @ StackTrace: nw::snd::internal::driver::HardwareManager::DspFxBusState::DspFxBusState(void)
    mov r1, #0 @ 00331800
    str r1, [r0] @ 00331804
    strb r1, [r0, #4] @ 00331808
    bx lr @ 0033180C
