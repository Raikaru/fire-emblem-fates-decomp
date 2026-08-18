.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FlyingJavelin_GetSpeed:
fn_0050A4E0:
    @ StackTrace: FlyingJavelin::GetSpeed(void) const
    vldr s0, [pc, #0]  @ 0050A4E0
    bx lr              @ 0050A4E4
    .word 0x42C80000   @ 0050A4E8, 100.0f
