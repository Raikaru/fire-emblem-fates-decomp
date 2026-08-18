.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_SystemComponent_EndTermination:
    @ StackTrace: nn::nex::SystemComponent::EndTermination(void)
    mov r0, #1    @ 002691F8
    bx lr    @ 002691FC