.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004DFFE8:
    mov r1, #0
    strb r1, [r0, #0x98]
    strb r1, [r0, #0x99]
    bx lr
