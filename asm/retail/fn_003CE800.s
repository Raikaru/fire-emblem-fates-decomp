.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003CE800:
    @ StackTrace: anonymous_namespace::RelianceMenuItem::GetMenu(void)
    ldr r0, [r0, #0xc]    @ 003CE800
    bx lr                 @ 003CE804
