.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00332944:
    @ StackTrace: nw::snd::internal::driver::BasicSoundPlayer::SetFxSend(nw::snd::AuxBus,float)
    add r0, r0, r1, lsl #2 @ 00332944
    vstr s0, [r0, #0x38] @ 00332948
    bx lr @ 0033294C
