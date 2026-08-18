.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001B8254:
    @ StackTrace: ProcAcceShop::ResetHelpItem(void)
    mov r1, #0    @ 001B8254
    str r1, [r0, #0x828]    @ 001B8258
    bx lr    @ 001B825C