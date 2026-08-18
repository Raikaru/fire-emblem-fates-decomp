.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SoundPrivateFactory_GetNeedSoundHeapSize:
    @ StackTrace: SoundPrivateFactory::GetNeedSoundHeapSize(void) const
    mov r0, #0x400000    @ 0050D9D4
    bx lr                @ 0050D9D8