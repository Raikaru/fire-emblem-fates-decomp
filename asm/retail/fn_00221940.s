.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualSettingMenuItem_GetNum:
    @ StackTrace: IndividualSettingMenuItem::GetNum(void)
    mov r0, #2    @ 00221940
    bx lr    @ 00221944
