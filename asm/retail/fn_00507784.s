.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SideCamera_IsHitFovy:
    mov r0, #1 @ 00507784
    bx lr @ 00507788
