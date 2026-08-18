.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00400C98:
    @ StackTrace: link::Link::SetResult(int)
    ldr r1, [pc, #4]    @ 00400C98
    str r0, [r1]    @ 00400C9C
    bx lr    @ 00400CA0
    .word 0x006DC100
