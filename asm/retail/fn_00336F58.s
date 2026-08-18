.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00336F58:
    @ StackTrace: nw::snd::internal::driver::SequenceSoundPlayer::SetLocalVariable(int,short)
    add r0, r0, r1, lsl #1 @ 00336F58
    strh r2, [r0, #0xd0] @ 00336F5C
    bx lr @ 00336F60
