.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003C40F0:
    @ StackTrace: anonymous_namespace::ItemRefineMenuItem::GetMenu(void)
    ldr r0, [r0, #0xc] @ 003C40F0
    bx lr @ 003C40F4
