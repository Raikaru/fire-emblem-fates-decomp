.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MRUI_Unit_Disable_BuildAttribute:
    @ StackTrace: MRUI_Unit_Disable::BuildAttribute(void)
    mov r0, #2    @ 00203994
    bx lr    @ 00203998
