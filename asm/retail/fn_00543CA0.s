.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543CA0:
    @ StackTrace: sortie::skill::CommonMenu::IsInput(void) const
    ldr r0, [r0, #0x50]    @ 00543CA0
    mov r1, #1    @ 00543CA4
    bic r0, r1, r0, lsr #8    @ 00543CA8
    bx lr    @ 00543CAC