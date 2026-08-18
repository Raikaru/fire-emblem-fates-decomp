.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004C2AD0:
    @ StackTrace: versus::SequenceMatched::anonymous_namespace::ProcSequence::SyncMessageClose(void)
    mov r0, #1    @ 004C2AD0
    b 0x00202844  @ 004C2AD4  CommonWaitMessage::Close(bool)
.size fn_004C2AD0, .-fn_004C2AD0
