.syntax unified
.text
.global _fates_text
_fates_text:

.arm
RawFileObject_GetAlign:
    @ StackTrace: RawFileObject::GetAlign(void) const
    mov r0, #0x80    @ 0050A534
    bx lr    @ 0050A538