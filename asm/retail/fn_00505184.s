.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_IsHitFovy:
    mov r0, #1 @ 00505184
    bx lr @ 00505188
