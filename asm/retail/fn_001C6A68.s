.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_KeyCall:
    @ StackTrace: BasicMenuItem::KeyCall(void)
    mov r0, #0    @ 001C6A68
    bx lr         @ 001C6A6C
