.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540514:
    ldrsh r1, [r0]
    cmp r1, #0x1f4
    bgt .L00540530
    ldrb r0, [r0, #3]
    cmp r0, #0xd
    movne r0, #1
    bne .L00540534
.L00540530:
    mov r0, #0
.L00540534:
    bx lr
