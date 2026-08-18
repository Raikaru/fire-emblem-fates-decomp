.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_CustomCall:
    @ StackTrace: BasicMenuItem::CustomCall(void)
    mov r0, #0    @ 001C6860
    bx lr    @ 001C6864
