.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0033052C:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetVelocityRange(unsigned char)
    strb r1, [r0, #0xf0] @ 0033052C
    bx lr @ 00330530
