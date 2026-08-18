.syntax unified
.text
.global _fates_text
_fates_text:

.arm
HeadCamera_IsHitArea:
    mov r0, #0 @ 00506820
    bx lr @ 00506824
