.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Accessory_GetSummaryIcon:
    @ StackTrace: castle::msgdata::Accessory::GetSummaryIcon(void) const
    mov r0, #0xe    @ 00542B2C
    bx lr           @ 00542B30