.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0026F2FC:
    add r0, r0, #0x1000
    str r1, [r0, #0x98]
    bx lr
