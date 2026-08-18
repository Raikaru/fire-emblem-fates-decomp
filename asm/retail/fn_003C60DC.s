.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003C60DC:
    @ StackTrace: anonymous_namespace::SelectJob::GetMenu(void)
    ldr r0, [r0, #0xc] @ 003C60DC
    bx lr @ 003C60E0
