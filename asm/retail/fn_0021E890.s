.syntax unified
.text
.global _fates_text
_fates_text:

.arm
RelianceRecallMenuItem_ACall:
    @ StackTrace: RelianceRecallMenuItem::ACall(void)
    mov r0, #0x100    @ 0021E890
    bx lr             @ 0021E894
