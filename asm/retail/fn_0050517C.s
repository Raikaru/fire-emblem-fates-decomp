.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_IsHitArea:
    mov r0, #1 @ 0050517C
    bx lr @ 00505180
