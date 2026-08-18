.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543CB0:
    @ StackTrace: sortie::property::CommonMenu::IsShowKindCursor(void) const
    add r0, r0, #0x200    @ 00543CB0
    ldrsb r0, [r0, #0xd8]    @ 00543CB4
    bx lr    @ 00543CB8