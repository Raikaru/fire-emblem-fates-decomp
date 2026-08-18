.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_Protocol_Dispatch:
    @ StackTrace: nn::pia::transport::Protocol::Dispatch(void)
    mov r0, #0    @ 002F065C
    bx lr    @ 002F0660