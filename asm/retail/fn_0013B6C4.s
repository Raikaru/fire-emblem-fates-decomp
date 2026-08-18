.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0013B6C4:
    ldrb r1, [r0, #0x358]
    cmp r1, #0
    movne r1, #0
    strbne r1, [r0, #0x358]
    bx lr
