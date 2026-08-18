.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_TopMenuStartItem_GetItemSize:
    @ StackTrace: title::TopMenuStartItem::GetItemSize(void) const
    mov r0, #1    @ 0053D3D0
    bx lr         @ 0053D3D4
