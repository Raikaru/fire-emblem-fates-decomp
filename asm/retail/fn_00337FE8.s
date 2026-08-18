.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00337FE8:
    @ StackTrace: nw::snd::internal::driver::Channel::SetBiquadFilter(int,float)
    vstr s0, [r0, #0x154] @ 00337FE8
    strb r1, [r0, #0x13e] @ 00337FEC
    bx lr @ 00337FF0
