.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualAnimeMenu_GetSeparateWidth:
    @ StackTrace: IndividualAnimeMenu::GetSeparateWidth(void)
    mov r0, #0x7e    @ 00215A50
    bx lr    @ 00215A54
