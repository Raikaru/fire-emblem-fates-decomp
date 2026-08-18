.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004BDB90:
    @ StackTrace: sortie::property::CommonMenu::ShowKindCursor(bool)
    strb r1, [r0, #0x2d8]    @ 004BDB90
    bx lr    @ 004BDB94