.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EventCamera_GetModeType:
    mov r0, #0 @ 00507F8C
    bx lr @ 00507F90
