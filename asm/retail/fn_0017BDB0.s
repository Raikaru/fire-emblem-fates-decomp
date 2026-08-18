.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017BDB0:
    @ StackTrace: GameHandle::GameHandle(void)
    mov r1, #0    @ 0017BDB0
    str r1, [r0]    @ 0017BDB4
    bx lr    @ 0017BDB8