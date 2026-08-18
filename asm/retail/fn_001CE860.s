.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DeleteMenuItem_BuildBlankH:
    @ StackTrace: DeleteMenuItem::BuildBlankH(void)
    mov r0, #1    @ 001CE860
    bx lr         @ 001CE864
