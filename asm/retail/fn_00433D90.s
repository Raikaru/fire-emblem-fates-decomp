.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00433D90:
    @ StackTrace: title::BaseParamItem::IsDisable(void)
    ldrsb r0, [r0, #0x7c]    @ 00433D90
    bx lr                    @ 00433D94