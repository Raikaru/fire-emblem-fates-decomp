.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00332DF8:
    @ StackTrace: nw::snd::internal::driver::MultiVoiceManager::GetRequiredMemSize(int)
    add r0, r1, r1, lsl #1 @ 00332DF8
    bx lr @ 00332E00
