.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003373D4:
    @ StackTrace: nw::snd::internal::driver::SequenceSoundPlayer::Start(void)
    mov r1, #1 @ 003373D4
    strb r1, [r0, #0xd] @ 003373D8
    bx lr @ 003373DC
