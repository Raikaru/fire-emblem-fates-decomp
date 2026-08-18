.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330FF4:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetVolume(float)
    vstr s0, [r0, #8] @ 00330FF4
    bx lr @ 00330FF8
