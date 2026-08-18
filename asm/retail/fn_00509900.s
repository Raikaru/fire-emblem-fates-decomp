.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IActionState_IsAttackState:
    @ StackTrace: IActionState::IsAttackState(void) const
    mov r0, #0    @ 00509900
    bx lr    @ 00509904