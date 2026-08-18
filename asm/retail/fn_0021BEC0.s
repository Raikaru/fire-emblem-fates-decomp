.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailTopMenu_Status_BuildAttribute:
    @ StackTrace: MI_JailTopMenu_Status::BuildAttribute(void)
    mov r0, #1       @ 0021BEC0
    bx lr            @ 0021BEC4
