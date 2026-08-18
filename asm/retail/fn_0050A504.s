.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050A504:
    @ StackTrace: OneMemberItem::GetPerson(void) const
    ldr r0, [r0, #0x1cc]    @ 0050A504
    bx lr    @ 0050A508