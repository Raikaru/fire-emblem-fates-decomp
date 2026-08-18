.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00504C50:
    @ StackTrace: UnitActor::ActionUnbind(void)
    ldrh r1, [r0, #0x32]    @ 00504C50
    sub r1, r1, #1          @ 00504C54
    strh r1, [r0, #0x32]    @ 00504C58
    bx lr                   @ 00504C5C