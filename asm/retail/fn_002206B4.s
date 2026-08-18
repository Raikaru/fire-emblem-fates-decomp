.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualAnimeMenuItem_GetNum:
    @ StackTrace: IndividualAnimeMenuItem::GetNum(void)
    mov r0, #2    @ 002206B4
    bx lr    @ 002206B8
