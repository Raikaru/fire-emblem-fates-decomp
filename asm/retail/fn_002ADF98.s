.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NatDetecter_CheckRetry:
    @ StackTrace: nn::pia::inet::NatDetecter::CheckRetry(void)
    mov r0, #0    @ 002ADF98
    bx lr         @ 002ADF9C