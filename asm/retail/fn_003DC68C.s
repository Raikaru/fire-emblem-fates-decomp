.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003DC68C:
    @ StackTrace: game::menu::SplitMenuItem::IsSplitWindowTypeDisable(void)
    ldr r0, [r0, #0x34]    @ 003DC68C
    and r0, r0, #2    @ 003DC690
    bx lr    @ 003DC698
