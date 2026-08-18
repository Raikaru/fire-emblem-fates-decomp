.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DecideMenuItem_GetOnX:
    @ StackTrace: DecideMenuItem::GetOnX(void)
    mov r0, #0x7a    @ 001CDBE8
    bx lr    @ 001CDBEC
