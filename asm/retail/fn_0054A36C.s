.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalOutputStream_IsBroadcastSupported:
    @ StackTrace: nn::pia::local::LocalOutputStream::IsBroadcastSupported(void) const
    mov r0, #1    @ 0054A36C
    bx lr         @ 0054A370