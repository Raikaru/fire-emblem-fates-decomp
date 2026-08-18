.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitMenuItem_GetUnitOffsetX:
    @ StackTrace: UnitMenuItem::GetUnitOffsetX(void)
    mov r0, #0    @ 001C4FAC
    bx lr    @ 001C4FB0