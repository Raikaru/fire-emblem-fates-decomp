.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MoLiveReaderCtr_Init:
    @ StackTrace: MoLiveReaderCtr::Init(void)
    mov r0, #1    @ 001E3BA8
    bx lr         @ 001E3BAC
