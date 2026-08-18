.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_GetModeType:
    mov r0, #1 @ 0050515C
    bx lr @ 00505160
