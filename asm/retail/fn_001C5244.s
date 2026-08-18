.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitMenuItem_BuildW:
    @ StackTrace: UnitMenuItem::BuildW(void)
    mov r0, #0x78    @ 001C5244
    bx lr    @ 001C5248
