.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540A48:
    ldrb r0, [r0, #0xf1]    @ 00540A48
    ldr r1, [pc, #8]    @ 00540A4C
    add r0, r1, r0, lsl #2    @ 00540A50
    vldr s0, [r0]    @ 00540A54
    bx lr    @ 00540A58
    strhteq r2, [r1], #-0x4c    @ 00540A5C
