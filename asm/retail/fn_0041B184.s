.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0041B184:
    mov r1, #0
    strh r1, [r0]
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strb r1, [r0, #6]
    strb r1, [r0, #7]
    bx lr
