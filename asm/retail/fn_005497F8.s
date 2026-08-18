.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ResObject_IsDelay:
    @ StackTrace: ResObject::IsDelay(void) const
    mov r0, #1    @ 005497F8
    bx lr         @ 005497FC