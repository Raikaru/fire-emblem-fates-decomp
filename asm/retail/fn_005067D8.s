.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameHandle_operatorEq:
    @ StackTrace: GameHandle::operator==(const GameHandle&) const
    ldr r0, [r0]    @ 005067D8
    ldr r1, [r1]    @ 005067DC
    cmp r0, r1      @ 005067E0
    moveq r0, #1    @ 005067E4
    movne r0, #0    @ 005067E8
    bx lr           @ 005067EC
