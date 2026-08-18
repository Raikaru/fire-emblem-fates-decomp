.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_RCall:
    @ StackTrace: BasicMenuItem::RCall(void)
    mov r0, #0    @ 001C69EC
    bx lr         @ 001C69F0
