.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiCont_Skip:
    @ StackTrace: TcdiCont::Skip(const wchar_t*)
    mov r0, r1    @ 004F316C
    bx lr         @ 004F3170