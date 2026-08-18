.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_SpaTopMenu_Enter_BuildAttribute:
    @ StackTrace: MI_SpaTopMenu_Enter::BuildAttribute(void)
    mov r0, #1       @ 00216228
    bx lr            @ 0021622C
