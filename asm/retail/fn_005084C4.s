.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FixedCamera_CanChangeMode:
    mov r0, #0 @ 005084C4
    bx lr @ 005084C8
