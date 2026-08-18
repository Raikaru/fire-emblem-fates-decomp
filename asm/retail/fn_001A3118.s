.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001A3118:
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strb r1, [r0, #8]
    strb r1, [r0, #9]
    bx lr
