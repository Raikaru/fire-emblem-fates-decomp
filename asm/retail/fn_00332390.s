.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00332390:
    @ StackTrace: nw::snd::internal::driver::WaveSoundPlayer::Start(void)
    mov r1, #1 @ 00332390
    strb r1, [r0, #0xd] @ 00332394
    bx lr @ 00332398
