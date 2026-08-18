.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005205EC:
    ldr r1, [r0, #0x10] @ 005205EC
    add r0, r0, r1 @ 005205F0
    bx lr @ 005205F4
