.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00521CE0:
    add r0, r0, r1, lsl #2 @ 00521CE0
    vldr s0, [r0, #0x38] @ 00521CE4
    bx lr @ 00521CE8
