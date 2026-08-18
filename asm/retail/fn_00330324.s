.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330324:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetPanRange(float)
    vstr s0, [r0, #0x18] @ 00330324
    bx lr @ 00330328
