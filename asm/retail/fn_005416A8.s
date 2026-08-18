.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005416A8:
    ldrb r0, [r0, #0x94]    @ 005416A8
    cmp r0, #1    @ 005416AC
    moveq r0, #0    @ 005416B0
    beq #0x5416c4    @ 005416B4
    cmp r0, #2    @ 005416B8
    movne r0, #5    @ 005416BC
    moveq r0, #1    @ 005416C0
    bx lr    @ 005416C4
