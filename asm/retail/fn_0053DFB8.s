.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MoLive_Stream_IsStream:
    @ StackTrace: MoLive::Stream::IsStream(void) const
    mov r0, #1    @ 0053DFB8
    bx lr         @ 0053DFBC