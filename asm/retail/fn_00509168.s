.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00509168:
    @ StackTrace: ActionAttack::GetAnim(void) const
    ldrsh r0, [r0, #0x20]    @ 00509168
    bx lr    @ 0050916C
