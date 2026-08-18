.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330278:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetLpfFreq(float)
    vstr s0, [r0, #0x104] @ 00330278
    bx lr @ 0033027C
