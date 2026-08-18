.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00337FD0:
    @ StackTrace: nw::snd::internal::driver::Channel::SetSweepParam(float,int,bool)
    vstr s0, [r0, #0x168] @ 00337FD0
    mov r3, #0 @ 00337FD4
    str r1, [r0, #0x170] @ 00337FD8
    str r3, [r0, #0x16c] @ 00337FDC
    strb r2, [r0, #0x13b] @ 00337FE0
    bx lr @ 00337FE4
