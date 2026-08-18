.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EffectObject_GetAlign:
    @ StackTrace: EffectObject::GetAlign(void) const
    mov r0, #0x80    @ 0050944C
    bx lr    @ 00509450