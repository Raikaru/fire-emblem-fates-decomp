.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00113890:
    @ StackTrace: nw::snd::SoundActor::GetPlayingSoundCount(int) const
    add r0, r0, r1, lsl #4    @ 00113890
    ldr r0, [r0, #8]          @ 00113894
    bx lr                     @ 00113898