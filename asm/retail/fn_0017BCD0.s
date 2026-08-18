.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017BCD0:
    @ StackTrace: GameHandle::Release(void)
    mov r1, #0    @ 0017BCD0
    str r1, [r0]    @ 0017BCD4
    bx lr    @ 0017BCD8