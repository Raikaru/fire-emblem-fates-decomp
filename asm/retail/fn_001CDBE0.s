.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DecideMenuItem_BuildH:
    @ StackTrace: DecideMenuItem::BuildH(void)
    mov r0, #0x18    @ 001CDBE0
    bx lr             @ 001CDBE4
