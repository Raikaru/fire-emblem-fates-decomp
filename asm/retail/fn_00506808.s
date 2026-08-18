.syntax unified
.text
.global _fates_text
_fates_text:

.arm
HeadCamera_GetModeType:
    mov r0, #2 @ 00506808
    bx lr @ 0050680C
