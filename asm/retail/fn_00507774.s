.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SideCamera_GetModeType:
    mov r0, #4 @ 00507774
    bx lr @ 00507778
