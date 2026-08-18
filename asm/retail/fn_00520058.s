.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00520058:
    ldr r1, [r0, #0x2c] @ 00520058
    add r0, r0, r1 @ 0052005C
    bx lr @ 00520060
