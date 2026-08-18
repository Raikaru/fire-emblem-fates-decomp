.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F6970:
    mov r1, #0
    str r1, [r0, #0x28]
    bx lr
