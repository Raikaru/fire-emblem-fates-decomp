.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualEntrustMenuItem_GetNum:
    @ StackTrace: IndividualEntrustMenuItem::GetNum(void)
    mov r0, #4    @ 00221618
    bx lr    @ 0022161C
