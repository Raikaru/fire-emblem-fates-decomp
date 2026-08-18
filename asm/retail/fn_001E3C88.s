.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001E3C88:
    @ StackTrace: OldDocumentItem::GetMenu(void)
    ldr r0, [r0, #0xc]    @ 001E3C88
    bx lr                 @ 001E3C8C