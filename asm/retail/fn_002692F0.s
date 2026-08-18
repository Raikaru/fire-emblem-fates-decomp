.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_SystemComponent_BeginTermination:
    @ StackTrace: nn::nex::SystemComponent::BeginTermination(void)
    mov r0, #1    @ 002692F0
    bx lr    @ 002692F4