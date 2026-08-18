.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionRod_GetAnim:
    @ StackTrace: ActionRod::GetAnim(void) const
    mov r0, #0x17    @ 005477CC
    bx lr    @ 005477D0