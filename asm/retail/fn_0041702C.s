.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0041702C:
    mov r1, #0
    strb r1, [r0]
    str r1, [r0, #4]
    strb r1, [r0, #1]
    strb r1, [r0, #2]
    bx lr
