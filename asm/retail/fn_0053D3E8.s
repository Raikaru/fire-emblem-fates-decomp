.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_SelectSaveTypeMenu_CursorOffsetY_Small:
    @ StackTrace: title::SelectSaveTypeMenu::CursorOffsetY_Small(void) const
    mov r0, #1    @ 0053D3E8
    bx lr         @ 0053D3EC
