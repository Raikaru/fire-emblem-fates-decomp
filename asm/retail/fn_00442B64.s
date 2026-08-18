.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00442B64:
    @ StackTrace: title::ProcTitle::GetMainMenuExtraSelectIndex(void)
    ldr r0, [pc, #4]    @ 00442B64
    ldr r0, [r0, #0x10]    @ 00442B68
    bx lr    @ 00442B6C
