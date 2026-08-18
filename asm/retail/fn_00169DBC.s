.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00169DBC:
    @ StackTrace: AutoCamera::ChangeCut(void)
    mov r1, #1            @ 00169DBC
    strb r1, [r0, #0x21]  @ 00169DC0
    bx lr                 @ 00169DC4