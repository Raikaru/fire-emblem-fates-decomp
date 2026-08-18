.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualSettingMenuItem_GetSubWidth:
    @ StackTrace: IndividualSettingMenuItem::GetSubWidth(int)
    mov r0, #0xa    @ 00221670
    bx lr    @ 00221674
