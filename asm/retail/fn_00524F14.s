.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524F14:
    @ StackTrace: ism::ExpandableUnitHeap::GetMemBlockSize(const void*) const
    ldr r0, [r0, #4]    @ 00524F14
    cmp r0, #0          @ 00524F18
    ldrne r0, [r0, #0x18] @ 00524F1C
    bx lr               @ 00524F20
