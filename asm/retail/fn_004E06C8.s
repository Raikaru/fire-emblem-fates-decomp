.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TalkLog_GetMaxLines:
    @ StackTrace: TalkLog::GetMaxLines(void)
    mov r0, #0x40    @ 004E06C8
    bx lr            @ 004E06CC