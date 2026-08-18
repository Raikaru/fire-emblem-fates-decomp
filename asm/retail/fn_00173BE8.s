.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00173BE8:
    ldr r0, [r0, #0xd0]
    mov r1, #2
    strb r1, [r0, #0x120]
    bx lr
