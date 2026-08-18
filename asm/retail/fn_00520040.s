.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00520040:
    ldr r1, [r0, #0x34] @ 00520040
    add r0, r0, r1 @ 00520044
    bx lr @ 00520048
