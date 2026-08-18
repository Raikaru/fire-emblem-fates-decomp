.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MoLiveDemuxerMemoryCtr_Error:
    @ StackTrace: MoLiveDemuxerMemoryCtr::Error(const char*,...)
    bx lr    @ 0021E160