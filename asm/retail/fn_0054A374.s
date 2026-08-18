.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalOutputStream_GetMulticastDestinationNum:
    @ StackTrace: nn::pia::local::LocalOutputStream::GetMulticastDestinationNum(void) const
    mov r0, #1    @ 0054A374
    bx lr         @ 0054A378