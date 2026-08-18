.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiNone_Dispose:
    @ StackTrace: TcdiNone::Dispose(const wchar_t*,ProcTalkManager*)
    mov r0, #5    @ 004F323C
    bx lr         @ 004F3240