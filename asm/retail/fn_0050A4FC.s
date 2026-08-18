.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050A4FC:
    @ StackTrace: OneMemberItem::GetUnit(void) const
    ldr r0, [r0, #0x1c8]    @ 0050A4FC
    bx lr    @ 0050A500