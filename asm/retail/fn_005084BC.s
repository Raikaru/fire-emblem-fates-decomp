.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_GetModeType:
    mov r0, #1 @ 005084BC
    bx lr @ 005084C0
