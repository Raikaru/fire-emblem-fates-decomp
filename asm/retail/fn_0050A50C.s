.syntax unified
.text
.global _fates_text
_fates_text:

.arm
PackageObject_IsDelay:
    @ StackTrace: PackageObject::IsDelay(void) const
    mov r0, #1    @ 0050A50C
    bx lr    @ 0050A510