.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Establishment_GetSummaryIcon:
    @ StackTrace: castle::msgdata::Establishment::GetSummaryIcon(void) const
    mov r0, #0x12    @ 005427F4
    bx lr            @ 005427F8