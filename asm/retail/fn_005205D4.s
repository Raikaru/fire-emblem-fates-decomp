.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005205D4:
    ldr r1, [r0, #0x10] @ 005205D4
    add r0, r0, r1 @ 005205D8
    bx lr @ 005205DC
