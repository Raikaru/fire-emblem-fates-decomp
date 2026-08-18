.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_BaseMenuItem_GetItemSize:
    @ StackTrace: title::BaseMenuItem::GetItemSize(void) const
    mov r0, #0    @ 0053D3A8
    bx lr         @ 0053D3AC
