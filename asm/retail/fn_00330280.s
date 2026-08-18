.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330280:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetSeqData(const void*,int)
    str r1, [r0, #0x1c] @ 00330280
    add r1, r1, r2 @ 00330284
    str r1, [r0, #0x20] @ 00330288
    bx lr @ 0033028C
