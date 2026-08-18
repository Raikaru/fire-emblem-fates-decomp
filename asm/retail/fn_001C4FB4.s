.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitMenuItem_GetUnitOffsetY:
    @ StackTrace: UnitMenuItem::GetUnitOffsetY(void)
    mov r0, #2    @ 001C4FB4
    bx lr    @ 001C4FB8