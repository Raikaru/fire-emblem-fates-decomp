.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003304A0:
    @ StackTrace: nw::snd::internal::driver::SequenceTrack::GetVariablePtr(int)
    cmp r1, #0x10 @ 003304A0
    bx lr @ 003304B0
