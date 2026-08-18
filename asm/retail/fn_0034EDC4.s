.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0034EDC4:
    @ StackTrace: map::ProcMoveAlpha::SetValue(int)
    ldr r0, [r0, #0x30]    @ 0034EDC4
    strb r1, [r0, #0x28]   @ 0034EDC8
    bx lr                  @ 0034EDCC
