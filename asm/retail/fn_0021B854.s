.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualSettingMenu_GetSeparateWidth:
    @ StackTrace: IndividualSettingMenu::GetSeparateWidth(void)
    mov r0, #0xa    @ 0021B854
    bx lr    @ 0021B858
