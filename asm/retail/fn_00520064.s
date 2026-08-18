.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00520064:
    ldr r1, [r0, #0xc] @ 00520064
    add r0, r0, r1 @ 00520068
    bx lr @ 0052006C
