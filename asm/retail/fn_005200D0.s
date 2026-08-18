.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005200D0:
    ldr r1, [r0, #0x14] @ 005200D0
    add r0, r0, r1 @ 005200D4
    bx lr @ 005200D8
