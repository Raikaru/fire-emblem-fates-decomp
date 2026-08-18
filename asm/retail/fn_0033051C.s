.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0033051C:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetTrackVariable(int,short)
    add r0, r0, r1, lsl #1 @ 0033051C
    add r0, r0, #0x100 @ 00330520
    strh r2, [r0, #0xc] @ 00330524
    bx lr @ 00330528
