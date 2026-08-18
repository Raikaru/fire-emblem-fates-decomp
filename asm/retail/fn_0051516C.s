.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_UdsNetworkSetting_GetLocalNetworkType:
    @ StackTrace: nn::pia::local::UdsNetworkSetting::GetLocalNetworkType(void) const
    mov r0, #0    @ 0051516C
    bx lr         @ 00515170