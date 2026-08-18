.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_GetName:
    @ StackTrace: BasicMenuItem::GetName(void)
    mov r0, #0    @ 001C6A60
    bx lr    @ 001C6A64