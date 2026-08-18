.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitRender_Reset:
    @ StackTrace: map::UnitRender::Reset(float)
    vstr s0, [r0, #0x80]    @ 0034BD88
    mov r1, #0              @ 0034BD8C
    str r1, [r0, #0x88]     @ 0034BD90
    bx lr                   @ 0034BD94
