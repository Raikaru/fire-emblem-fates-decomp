.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SideCamera_CanChangeMode:
    mov r0, #1 @ 0050777C
    bx lr @ 00507780
