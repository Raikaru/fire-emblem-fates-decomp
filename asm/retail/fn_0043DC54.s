.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_SelectModeBaseItem_BuildW:
    @ StackTrace: title::SelectModeBaseItem::BuildW(void)
    mov r0, #0x138    @ 0043DC54
    bx lr             @ 0043DC58
