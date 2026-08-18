.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameHandle_operatorNe:
    @ StackTrace: GameHandle::operator!=(const GameHandle&) const
    ldr r0, [r0]    @ 005067F0
    ldr r1, [r1]    @ 005067F4
    cmp r0, r1      @ 005067F8
    movne r0, #1    @ 005067FC
    moveq r0, #0    @ 00506800
    bx lr           @ 00506804
