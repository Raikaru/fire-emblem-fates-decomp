.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailPrisonerMenu_BuildW:
    @ StackTrace: MI_JailPrisonerMenu::BuildW(void)
    mov r0, #0xA0    @ 00216198
    bx lr            @ 0021619C
