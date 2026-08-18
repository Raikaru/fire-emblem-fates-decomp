.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiMouthAnime_Dispose:
    @ StackTrace: TcdiMouthAnime::Dispose(const wchar_t*,ProcTalkManager*)
    mov r0, #4    @ 001D5944
    bx lr         @ 001D5948