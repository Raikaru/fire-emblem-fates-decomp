.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_UdsNetworkManager_UpdateHostInformation:
    @ StackTrace: nn::pia::local::UdsNetworkManager::UpdateHostInformation(void)
    mov r0, #0    @ 002C10F4
    bx lr         @ 002C10F8