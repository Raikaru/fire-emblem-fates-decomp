.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_IsHitPos:
    mov r0, #1 @ 00505174
    bx lr @ 00505178
