.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001B9C90:
    @ StackTrace: ProcAcceShop::ResetUnitMenuParam(void)
    mov r1, #0    @ 001B9C90
    str r1, [r0, #0x38]    @ 001B9C94
    str r1, [r0, #0x3c]    @ 001B9C98
    str r1, [r0, #0x34]    @ 001B9C9C
    bx lr    @ 001B9CA0