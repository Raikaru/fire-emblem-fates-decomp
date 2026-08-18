.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003DCB84:
    @ StackTrace: game::debug::NameMenuItem::GetName(void)
    add r0, r0, #0x38 @ 003DCB84
    bx lr @ 003DCB88
