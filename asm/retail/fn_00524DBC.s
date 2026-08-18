.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524DBC:
    @ StackTrace: ism::NonUnifiedHeap::GetTotalSize(void) const
    ldr r0, [r0, #4]    @ 00524DBC
    cmp r0, #0          @ 00524DC0
    ldrne r0, [r0, #0x28] @ 00524DC4
    bx lr               @ 00524DC8
