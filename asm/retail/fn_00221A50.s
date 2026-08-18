.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualSettingMenuItem_GetValue:
    @ StackTrace: IndividualSettingMenuItem::GetValue(void)
    mov r0, #0    @ 00221A50
    bx lr    @ 00221A54
