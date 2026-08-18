.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CharacterMenuItem_BuildW:
    @ StackTrace: CharacterMenuItem::BuildW(void)
    mov r0, #0xe    @ 00202484
    bx lr    @ 00202488
