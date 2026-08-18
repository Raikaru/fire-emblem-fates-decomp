.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_SystemComponent_EndInitialization:
    @ StackTrace: nn::nex::SystemComponent::EndInitialization(void)
    mov r0, #1    @ 002692F8
    bx lr    @ 002692FC