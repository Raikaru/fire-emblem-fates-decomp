.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001C9C04:
    @ StackTrace: OneMemberItem::GetMenu(void)
    ldr r0, [r0, #0xc]    @ 001C9C04
    bx lr                 @ 001C9C08