.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AccessoryTradeSequence_ATMenu_RCall:
    @ StackTrace: AccessoryTradeSequence::ATMenu::RCall(void)
    mov r0, #0x4000    @ 0021D268
    bx lr              @ 0021D26C
