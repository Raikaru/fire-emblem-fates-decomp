.syntax unified
.text
.global _fates_text
_fates_text:

.arm
PlaySoundItem_IsRandom:
    @ StackTrace: PlaySoundItem::IsRandom(void) const
    mov r0, #0    @ 0050A514
    bx lr    @ 0050A518