.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017C584:
    mov r1, #2
    strb r1, [r0, #3]
    mov r1, #0
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    strh r1, [r0, #8]
    strh r1, [r0, #0xa]
    bx lr
