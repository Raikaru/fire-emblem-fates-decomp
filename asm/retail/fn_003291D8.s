.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003291D8:
    @ StackTrace: nw::snd::internal::BasicSound::SetPitch(float)
    vstr s0, [r0, #0xd0] @ 003291D8
    bx lr @ 003291DC
