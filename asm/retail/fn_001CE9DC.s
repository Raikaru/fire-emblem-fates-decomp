.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DeleteMenuItem_GetOnX:
    @ StackTrace: DeleteMenuItem::GetOnX(void)
    mov r0, #0xa2    @ 001CE9DC
    bx lr    @ 001CE9E0
