.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvBase_DoUpdateDir:
    @ StackTrace: ActionEvBase::DoUpdateDir(void) const
    mov r0, #0    @ 00509170
    bx lr    @ 00509174