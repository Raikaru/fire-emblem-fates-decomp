.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiBev_DisposeFlash:
    @ StackTrace: TcdiBev::DisposeFlash(const wchar_t*,ProcTalkManager*)
    bx lr    @ 004E0964