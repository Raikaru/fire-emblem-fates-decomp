.syntax unified
.text
.global _fates_text
_fates_text:

.arm
RawFileObject_IsDelay:
    @ StackTrace: RawFileObject::IsDelay(void) const
    mov r0, #0    @ 0050A52C
    bx lr    @ 0050A530