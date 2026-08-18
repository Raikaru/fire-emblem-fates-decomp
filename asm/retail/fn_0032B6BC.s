.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032B6BC:
    @ StackTrace: nw::snd::internal::BankFileReader::BankFileReader(void)
    mov r1, #0 @ 0032B6BC
    str r1, [r0] @ 0032B6C0
    str r1, [r0, #4] @ 0032B6C4
    strb r1, [r0, #8] @ 0032B6C8
    bx lr @ 0032B6CC
