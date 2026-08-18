.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0011AC54:
    mov r1, #0 @ 0011AC54
    str r1, [r0] @ 0011AC58
    str r1, [r0, #4] @ 0011AC5C
    str r1, [r0, #8] @ 0011AC60
    str r1, [r0, #0xc] @ 0011AC64
    bx lr @ 0011AC68
