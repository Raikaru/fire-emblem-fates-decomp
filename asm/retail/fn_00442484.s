.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00442484:
    @ StackTrace: title::ProcTitle::GetMainMenuSelectIndex(void)
    ldr r0, [pc, #4]    @ 00442484
    ldr r0, [r0, #4]    @ 00442488
    bx lr    @ 0044248C
