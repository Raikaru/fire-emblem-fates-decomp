.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_SystemComponent_BeginInitialization:
    @ StackTrace: nn::nex::SystemComponent::BeginInitialization(void)
    mov r0, #1    @ 00269300
    bx lr    @ 00269304