.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002D4DCC:
    mov r1, #0xfd
    strb r1, [r0, #0x30]
    mov r1, #0
    str r1, [r0, #0x48]
    str r1, [r0, #0x4c]
    bx lr
