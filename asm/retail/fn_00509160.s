.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionAttack_IsAttackState:
    @ StackTrace: ActionAttack::IsAttackState(void) const
    mov r0, #1    @ 00509160
    bx lr    @ 00509164