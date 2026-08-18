.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DBB80:
    mov r1, #1
    strb r1, [r0, #8]
    bx lr
