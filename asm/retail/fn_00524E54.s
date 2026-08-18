.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524E54:
    @ StackTrace: ism::NonUnifiedHeap::GetStartAddress(void) const
    ldr r0, [r0, #4]    @ 00524E54
    cmp r0, #0          @ 00524E58
    ldrne r0, [r0, #0x24] @ 00524E5C
    bx lr               @ 00524E60
