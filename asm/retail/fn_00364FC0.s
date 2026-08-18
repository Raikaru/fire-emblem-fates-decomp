.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00364FC0:
    @ StackTrace: map::BattleCalculator::Status::Status(void)
    mov r1, #0            @ 00364FC0
    str r1, [r0]          @ 00364FC4
    bx lr                 @ 00364FC8
