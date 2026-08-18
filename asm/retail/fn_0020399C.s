.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MRUI_Unit_Disable_ACall:
    @ StackTrace: MRUI_Unit_Disable::ACall(void)
    mov r0, #0x1000    @ 0020399C
    bx lr    @ 002039A0
