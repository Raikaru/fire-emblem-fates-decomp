.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_IsHitArea:
    mov r0, #1 @ 005084DC
    bx lr @ 005084E0
