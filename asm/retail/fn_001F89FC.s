.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001F89FC:
    @ StackTrace: BasicMenuPosition::BasicMenuPosition(void)
    mov r1, #0    @ 001F89FC
    str r1, [r0, #0xc]    @ 001F8A00
    str r1, [r0, #8]    @ 001F8A04
    str r1, [r0, #4]    @ 001F8A08
    str r1, [r0]    @ 001F8A0C
    bx lr    @ 001F8A10