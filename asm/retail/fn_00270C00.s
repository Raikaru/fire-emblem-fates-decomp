.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_HttpEventListener_ProcessResponse:
    @ StackTrace: nn::nex::HttpEventListener::ProcessResponse(const unsigned char*,unsigned int)
    mov r0, #1    @ 00270C00
    bx lr    @ 00270C04