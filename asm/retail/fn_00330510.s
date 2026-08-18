.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00330510:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::SetBiquadFilter(int,float)
    vstr s0, [r0, #0x108] @ 00330510
    strb r1, [r0, #0xfe] @ 00330514
    bx lr @ 00330518
