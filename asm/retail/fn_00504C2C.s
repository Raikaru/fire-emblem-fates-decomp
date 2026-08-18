.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00504C2C:
    @ StackTrace: UnitActor::ActionBind(void)
    ldrh r1, [r0, #0x32]    @ 00504C2C
    add r1, r1, #1          @ 00504C30
    strh r1, [r0, #0x32]    @ 00504C34
    bx lr                   @ 00504C38