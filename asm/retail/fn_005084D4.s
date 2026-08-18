.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_IsHitPos:
    mov r0, #1 @ 005084D4
    bx lr @ 005084D8
