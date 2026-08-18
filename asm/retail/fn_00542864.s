.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Angel_GetSummaryIcon:
    @ StackTrace: castle::msgdata::Angel::GetSummaryIcon(void) const
    mov r0, #0xf    @ 00542864
    bx lr           @ 00542868