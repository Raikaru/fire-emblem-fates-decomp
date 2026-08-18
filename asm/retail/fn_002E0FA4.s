.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002E0FA4:
    mov r1, #0
    strb r1, [r0, #0x18]
    mov r0, r1
    bx lr
