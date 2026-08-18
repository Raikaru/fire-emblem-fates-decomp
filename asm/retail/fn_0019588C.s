.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EventCamera_Enter:
    @ StackTrace: EventCamera::Enter(void)
    mov r0, #1    @ 0019588C
    b fn_001B1CA4    @ 00195890
