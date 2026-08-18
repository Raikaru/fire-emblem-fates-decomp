.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_GetHelp:
    @ StackTrace: BasicMenuItem::GetHelp(void)
    mov r0, #0    @ 001C6A58
    bx lr    @ 001C6A5C