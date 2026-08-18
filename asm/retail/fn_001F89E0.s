.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuPosition_Reset:
    @ StackTrace: BasicMenuPosition::Reset(void)
    mov r1, #0    @ 001F89E0
    str r1, [r0, #0xc]    @ 001F89E4
    str r1, [r0, #8]    @ 001F89E8
    str r1, [r0, #4]    @ 001F89EC
    str r1, [r0]    @ 001F89F0
    bx lr    @ 001F89F4