.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualEntrustMenu_GetSeparateWidth:
    @ StackTrace: IndividualEntrustMenu::GetSeparateWidth(void)
    mov r0, #0x3f    @ 0021B5BC
    bx lr    @ 0021B5C0
