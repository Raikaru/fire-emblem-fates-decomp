.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524E80:
    @ StackTrace: ism::NonUnifiedHeap::GetTotalUsableSize(void) const
    ldr r0, [r0, #4]    @ 00524E80
    cmp r0, #0          @ 00524E84
    ldrne r0, [r0, #0x28] @ 00524E88
    bx lr               @ 00524E8C
