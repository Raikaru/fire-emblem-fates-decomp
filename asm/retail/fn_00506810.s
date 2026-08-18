.syntax unified
.text
.global _fates_text
_fates_text:

.arm
HeadCamera_CanChangeMode:
    mov r0, #1 @ 00506810
    bx lr @ 00506814
