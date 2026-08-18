.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EffectObject_IsDelay:
    @ StackTrace: EffectObject::IsDelay(void) const
    mov r0, #0    @ 00509444
    bx lr    @ 00509448