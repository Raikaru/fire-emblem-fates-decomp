.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CancelMenuItem_BuildBlankH:
    @ StackTrace: CancelMenuItem::BuildBlankH(void)
    mov r0, #1    @ 001CC914
    bx lr         @ 001CC918
