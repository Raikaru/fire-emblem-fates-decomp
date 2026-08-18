.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F791C:
    ldr r1, [r1]
    str r1, [r0, #0x10]
    ldrh r1, [r0, #0x6c]
    orr r1, r1, #8
    strh r1, [r0, #0x6c]
    bx lr
