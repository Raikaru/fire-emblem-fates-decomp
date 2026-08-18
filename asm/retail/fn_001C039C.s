.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiEyeAnime_Dispose:
    @ StackTrace: TcdiEyeAnime::Dispose(const wchar_t*, ProcTalkManager*)
    mov r0, #4    @ 001C039C
    bx lr         @ 001C03A0
