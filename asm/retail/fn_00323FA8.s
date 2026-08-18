.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00323FA8:
    @ StackTrace: nw::snd::SoundPlayer::SetBiquadFilter(int,float)
    str r1, [r0, #0x44] @ 00323FA8
    vstr s0, [r0, #0x48] @ 00323FAC
    bx lr @ 00323FB0
