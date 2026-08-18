.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00521A78:
    ldr r1, [r0, #0x10] @ 00521A78
    add r0, r0, r1 @ 00521A7C
    bx lr @ 00521A80
