.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0036BF7C:
    @ StackTrace: map::ExpFactorCalculator::Clear(void)
    mov r1, #0              @ 0036BF7C
    vldr s0, [pc, #0xc]     @ 0036BF80
    str r1, [r0]            @ 0036BF84
    str r1, [r0, #0x4]      @ 0036BF88
    vstr s0, [r0, #0x8]     @ 0036BF8C
    bx lr                   @ 0036BF90
