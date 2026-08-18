.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0012FB7C:
    @ StackTrace: nw::snd::internal::BasicSound::DetachSoundActor(nw::snd::SoundActor*)
    mov r1, #0x0    @ 0012FB7C
    str r1, [r0, #0x14]    @ 0012FB80
    bx lr    @ 0012FB84