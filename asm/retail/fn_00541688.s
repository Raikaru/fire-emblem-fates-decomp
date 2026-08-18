.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00541688:
    ldrb r0, [r0, #0x94]    @ 00541688
    cmp r0, #1    @ 0054168C
    moveq r0, #2    @ 00541690
    beq #0x5416a4    @ 00541694
    cmp r0, #2    @ 00541698
    movne r0, #5    @ 0054169C
    moveq r0, #3    @ 005416A0
    bx lr    @ 005416A4
