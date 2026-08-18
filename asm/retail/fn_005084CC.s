.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_CanLookAround:
    mov r0, #1 @ 005084CC
    bx lr @ 005084D0
