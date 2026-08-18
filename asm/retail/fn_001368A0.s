.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001368A0:
    ldrb r1, [r0, #0x118]
    cmp r1, #0
    movne r1, #0
    strbne r1, [r0, #0x118]
    bx lr
