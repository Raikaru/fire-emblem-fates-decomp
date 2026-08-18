.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MoLiveReaderCtr_IsDatagramBased:
    @ StackTrace: MoLiveReaderCtr::IsDatagramBased(void) const
    mov r0, #0    @ 0050BCA8
    bx lr         @ 0050BCAC