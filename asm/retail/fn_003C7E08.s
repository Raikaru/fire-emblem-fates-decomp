.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003C7E08:
    @ StackTrace: anonymous_namespace::ProcContentsMenu::HideClerk(void)
    mov r1, #0             @ 003C7E08
    strb r1, [r0, #0x38]   @ 003C7E0C
    bx lr                  @ 003C7E10
