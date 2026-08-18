.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiKeyWait_Skip:
    @ StackTrace: TcdiKeyWait::Skip(const wchar_t*)
    mov r0, r1    @ 001A656C
    bx lr    @ 001A6570
