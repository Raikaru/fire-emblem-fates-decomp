.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004199AC:
    mov r1, #0
    strh r1, [r0]
    strh r1, [r0, #2]
    bx lr
