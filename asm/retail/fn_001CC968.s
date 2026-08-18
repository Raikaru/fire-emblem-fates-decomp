.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CancelMenuItem_BuildH:
    @ StackTrace: CancelMenuItem::BuildH(void)
    mov r0, #0x18    @ 001CC968
    bx lr             @ 001CC96C
