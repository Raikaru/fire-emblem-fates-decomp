.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TcdiPageFeed_Skip:
    @ StackTrace: TcdiPageFeed::Skip(const wchar_t*)
    mov r0, r1    @ 001C03B4
    bx lr    @ 001C03B8