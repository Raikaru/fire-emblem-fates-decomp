.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitListMenu_UnitListSortieMenuItem_RCall:
    @ StackTrace: UnitListMenu::UnitListSortieMenuItem::RCall(void)
    mov r0, #0x108    @ 001C4610
    bx lr             @ 001C4614
