.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AutoCamera_CanLookAround:
    mov r0, #1 @ 0050516C
    bx lr @ 00505170
