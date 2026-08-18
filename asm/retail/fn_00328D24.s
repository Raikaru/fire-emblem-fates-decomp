.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00328D24:
    @ StackTrace: nw::snd::internal::BasicSound::StartPrepared(void)
    mov r1, #1 @ 00328D24
    strb r1, [r0, #0x98] @ 00328D28
    bx lr @ 00328D2C
