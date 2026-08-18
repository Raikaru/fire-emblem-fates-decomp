.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00400F18:
    @ StackTrace: link::match::ProcDispatchHi::SetNexDispatchPeriod(int)
    ldr r1, [pc, #0xc]    @ 00400F18
    ldr r1, [r1]    @ 00400F1C
    cmp r1, #0    @ 00400F20
    strne r0, [r1, #0x30]    @ 00400F24
    bx lr    @ 00400F28
    .word 0x006D5F0C
