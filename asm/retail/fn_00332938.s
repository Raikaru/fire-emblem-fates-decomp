.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00332938:
    @ StackTrace: nw::snd::internal::driver::BasicSoundPlayer::SetBiquadFilter(int,float)
    vstr s0, [r0, #0x28] @ 00332938
    strb r1, [r0, #0x2c] @ 0033293C
    bx lr @ 00332940
