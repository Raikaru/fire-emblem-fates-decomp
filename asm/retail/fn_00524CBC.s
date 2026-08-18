.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00524CBC:
    @ StackTrace: ism::UnifiedHeap::GetTotalSize(void) const
    ldr r0, [r0, #4]    @ 00524CBC
    cmp r0, #0           @ 00524CC0
    ldrne r0, [r0, #0xc] @ 00524CC4
    bx lr                @ 00524CC8
