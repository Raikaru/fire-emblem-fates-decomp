.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00246984:
    rev r1, r1
    str r1, [r0, #8]
    bx lr
