.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001CA19C:
    @ StackTrace: PlaySoundItem::GetMenu(void)
    ldr r0, [r0, #0xc]    @ 001CA19C
    bx lr                 @ 001CA1A0