.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_XCall:
    @ StackTrace: BasicMenuItem::XCall(void)
    mov r0, #0    @ 001C69F4
    bx lr         @ 001C69F8
