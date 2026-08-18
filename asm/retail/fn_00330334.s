.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330334:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetTranspose(signed char)
    strb r1, [r0, #0xf4] @ 00330334
    bx lr @ 00330338
