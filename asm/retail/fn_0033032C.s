.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0033032C:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetBankIndex(int)
    strb r1, [r0, #0x83] @ 0033032C
    bx lr @ 00330330
