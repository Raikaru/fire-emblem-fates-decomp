.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00509104:
    @ StackTrace: ActFuncRange::IsUnderRange(float) const
    ldrb r1, [r0, #8]    @ 00509104
    cmp r1, #0    @ 00509108
    vldrne s1, [r0]    @ 0050910C
    vcmpene.f32 s1, s0    @ 00509110
    vmrsne apsr_nzcv, fpscr    @ 00509114
    movle r0, #0    @ 00509118
    movgt r0, #1    @ 0050911C
    bx lr    @ 00509120
