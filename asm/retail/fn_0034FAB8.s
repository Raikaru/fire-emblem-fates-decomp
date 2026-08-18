.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0034FAB8:
    @ StackTrace: map::ProcMoveShine::SetValue(int)
    ldr r0, [r0, #0x30]    @ 0034FAB8
    strb r1, [r0, #0x29]   @ 0034FABC
    bx lr                  @ 0034FAC0
