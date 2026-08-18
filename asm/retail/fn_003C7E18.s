.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003C7E18:
    @ StackTrace: anonymous_namespace::ProcContentsMenu::ShowClerk(void)
    mov r1, #1             @ 003C7E18
    strb r1, [r0, #0x38]   @ 003C7E1C
    bx lr                  @ 003C7E20
