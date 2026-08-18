.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_YCall:
    @ StackTrace: BasicMenuItem::YCall(void)
    mov r0, #0    @ 001C69FC
    bx lr         @ 001C6A00
