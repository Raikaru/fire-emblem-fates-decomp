.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002D2A1C:
    mov r1, #0
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    str r1, [r0, #0x1c]
    str r1, [r0, #0x20]
    mov r0, r1
    bx lr
