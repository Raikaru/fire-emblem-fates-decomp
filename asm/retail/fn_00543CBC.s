.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543CBC:
    @ StackTrace: sortie::property::CommonMenu::IsInput(void) const
    ldr r0, [r0, #0x50]    @ 00543CBC
    mov r1, #1    @ 00543CC0
    bic r0, r1, r0, lsr #8    @ 00543CC4
    bx lr    @ 00543CC8