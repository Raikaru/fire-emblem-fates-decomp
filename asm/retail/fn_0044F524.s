.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044F524:
    add r0, r0, r1, lsl #3
    add r0, r0, #0xc
    vstmia r0, {s0-s1}
    bx lr
