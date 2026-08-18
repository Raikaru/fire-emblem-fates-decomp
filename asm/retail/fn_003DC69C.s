.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_menu_SplitMenuItem_IsSplitWindowTypeProvisory:
    @ StackTrace: game::menu::SplitMenuItem::IsSplitWindowTypeProvisory(void)
    mov r0, #0    @ 003DC69C
    bx lr         @ 003DC6A0
