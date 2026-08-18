.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00328E68:
    @ StackTrace: nw::snd::internal::BasicSound::DetachSoundPlayer(nw::snd::SoundPlayer*)
    mov r1, #0 @ 00328E68
    str r1, [r0, #0x10] @ 00328E6C
    bx lr @ 00328E70
