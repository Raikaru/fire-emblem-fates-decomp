.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005477C4:
    @ StackTrace: ActionAny::GetAnim(void) const
    ldrsh r0, [r0, #0x1c]    @ 005477C4
    bx lr    @ 005477C8