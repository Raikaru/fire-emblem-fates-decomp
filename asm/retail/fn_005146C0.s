.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NatPortDetecter_GetDetectionTimeout:
    @ StackTrace: nn::pia::inet::NatPortDetecter::GetDetectionTimeout(void) const
    mov r0, #0x3e8    @ 005146C0
    bx lr             @ 005146C4