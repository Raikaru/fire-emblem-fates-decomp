.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002E943C:
    ldrh r1, [r0, #4]
    add r1, r1, #1
    lsl r1, r1, #0x10
    lsrs r1, r1, #0x10
    strh r1, [r0, #4]
    moveq r1, #1
    strheq r1, [r0, #4]
    uxth r0, r1
    bx lr
