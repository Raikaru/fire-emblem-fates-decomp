.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FlyingJavelin_GetRotYDeg:
fn_0050A494:
    @ StackTrace: FlyingJavelin::GetRotYDeg(void) const
    vldr s0, [pc, #0]  @ 0050A494
    bx lr              @ 0050A498
    .word 0x00000000   @ 0050A49C, 0.0f
