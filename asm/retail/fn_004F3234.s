.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiNone_Skip:
    @ StackTrace: TcdiNone::Skip(const wchar_t*)
    mov r0, #0    @ 004F3234
    bx lr         @ 004F3238