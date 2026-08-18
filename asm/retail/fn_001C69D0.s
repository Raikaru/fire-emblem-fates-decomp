.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_ACall:
    @ StackTrace: BasicMenuItem::ACall(void)
    mov r0, #0    @ 001C69D0
    bx lr    @ 001C69D4
