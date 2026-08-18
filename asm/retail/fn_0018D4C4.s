.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0018D4C4:
    @ StackTrace: ProcMyRoom::HideHelp(void)
    mov r1, #0    @ 0018D4C4
    strb r1, [r0, #0x49]    @ 0018D4C8
    bx lr    @ 0018D4CC