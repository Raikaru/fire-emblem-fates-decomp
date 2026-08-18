.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00331230:
    @ StackTrace: nw::snd::internal::driver::ChannelManager::GetRequiredMemSize(int)
    mov r0, #0x1b8 @ 00331230
    add r1, r1, #1 @ 00331234
    mul r0, r1, r0 @ 00331238
    bx lr @ 0033123C
