.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003DF370:
    ldr r2, [r0, #0x28]    @ 003DF370
    str r1, [r0, r2, lsl #2]    @ 003DF374
    ldr r1, [r0, #0x28]    @ 003DF378
    add r1, r1, #1    @ 003DF37C
    str r1, [r0, #0x28]    @ 003DF380
    bx lr    @ 003DF384
