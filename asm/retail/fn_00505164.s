.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_CanChangeMode:
    mov r0, #1 @ 00505164
    bx lr @ 00505168
