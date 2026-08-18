.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330E74:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetPitch(float)
    vstr s0, [r0, #0xc] @ 00330E74
    bx lr @ 00330E78
