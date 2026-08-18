.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001906D0:
    ldr r0, [r0, #0xd0]
    mov r1, #1
    strb r1, [r0, #0x120]
    bx lr
