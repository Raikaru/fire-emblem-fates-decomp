.syntax unified
.text
.global _fates_text
_fates_text:

.arm
RelianceRecallMenuItem_SubOffset:
    @ StackTrace: RelianceRecallMenuItem::SubOffset(void)
    mov r0, #0xA0    @ 0021E8B0
    bx lr             @ 0021E8B4
