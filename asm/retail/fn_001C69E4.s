.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_LCall:
    @ StackTrace: BasicMenuItem::LCall(void)
    mov r0, #0    @ 001C69E4
    bx lr    @ 001C69E8
