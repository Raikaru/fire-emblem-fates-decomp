.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitMenu_IsUpdateGameInfo:
    @ StackTrace: UnitMenu::IsUpdateGameInfo(void) const
    mov r0, #1    @ 005477BC
    bx lr         @ 005477C0