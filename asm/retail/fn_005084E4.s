.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_IsHitFovy:
    mov r0, #0 @ 005084E4
    bx lr @ 005084E8
