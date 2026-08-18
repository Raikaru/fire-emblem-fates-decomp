.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00337208:
    @ StackTrace: nw::snd::internal::driver::SequenceSoundPlayer::SetSequenceUserprocCallback(void (*)(unsigned short,nw::snd::SequenceUserprocCallbackParam*,void*),void*)
    add r0, r0, #0x88 @ 00337208
    bx lr @ 00337210
