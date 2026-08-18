.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00520070:
    ldr r1, [r0, #0x1c] @ 00520070
    add r0, r0, r1 @ 00520074
    bx lr @ 00520078
