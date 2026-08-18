.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003291E0:
    @ StackTrace: nw::snd::internal::BasicSound::SetFxSend(nw::snd::AuxBus,float)
    add r0, r0, r1, lsl #2 @ 003291E0
    vstr s0, [r0, #0xe0] @ 003291E4
    bx lr @ 003291E8
