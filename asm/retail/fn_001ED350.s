.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001ED350:
    @ StackTrace: GameFileMenuItem::GetName(void)
    add r0, r0, #0x158    @ 001ED350
    bx lr                 @ 001ED354