.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330DA8:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetPan(float)
    vstr s0, [r0, #0x10] @ 00330DA8
    bx lr @ 00330DAC
