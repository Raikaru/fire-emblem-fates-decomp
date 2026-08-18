.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionPostAttackBackStep_GetAnim:
    @ StackTrace: ActionPostAttackBackStep::GetAnim(void) const
    mov r0, #5    @ 0050DA4C
    bx lr    @ 0050DA50