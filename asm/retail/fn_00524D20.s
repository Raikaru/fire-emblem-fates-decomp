.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524D20:
    @ StackTrace: ism::UnifiedHeap::GetStartAddress(void) const
    ldr r0, [r0, #4]    @ 00524D20
    bx lr               @ 00524D24