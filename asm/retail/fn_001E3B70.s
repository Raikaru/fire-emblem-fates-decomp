.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MapTempBaseItem_BuildW:
    @ StackTrace: MapTempBaseItem::BuildW(void)
    mov r0, #0x148    @ 001E3B70
    bx lr    @ 001E3B74
