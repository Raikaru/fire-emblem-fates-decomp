.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0012FBAC:
    @ StackTrace: nw::snd::internal::BasicSound::DetachExternalSoundPlayer(nw::snd::internal::ExternalSoundPlayer*)
    mov r1, #0x0    @ 0012FBAC
    str r1, [r0, #0x18]    @ 0012FBB0
    bx lr    @ 0012FBB4