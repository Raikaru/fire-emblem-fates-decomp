.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00510978:
    ldrd r0, r1, [r0, #0x30]
    sub r0, r1, r0
    bx lr
