.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActFuncRange_IsOverRange:
    @ StackTrace: ActFuncRange::IsOverRange(float) const
    ldrb r1, [r0, #8]    @ 005090E4
    cmp r1, #0    @ 005090E8
    vldrne s1, [r0, #4]    @ 005090EC
    vcmpene.f32 s0, s1    @ 005090F0
    vmrsne apsr_nzcv, fpscr    @ 005090F4
    movle r0, #0    @ 005090F8
    movgt r0, #1    @ 005090FC
    bx lr    @ 00509100

