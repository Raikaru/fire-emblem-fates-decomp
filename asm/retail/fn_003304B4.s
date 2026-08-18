.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003304B4:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetSurroundPan(float)
    vstr s0, [r0, #0x14] @ 003304B4
    bx lr @ 003304B8
