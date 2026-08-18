.syntax unified
.text
.global _fates_text
_fates_text:

.thumb
fn_00445278:
    @ StackTrace: Belong::Initialize(const void*,int)
    ldr r2, [pc, #4]    @ 00445278
    strd r0, r1, [r2]    @ 0044527C
    bx lr    @ 00445280
