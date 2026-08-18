.syntax unified
.text
.global _fates_text
_fates_text:

.arm
HeadCamera_IsHitPos:
    mov r0, #1 @ 00506818
    bx lr @ 0050681C
