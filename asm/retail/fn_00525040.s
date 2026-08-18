.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00525040:
    @ StackTrace: ism::UnitHeap::GetMemBlockSize(const void*) const
    ldr r0, [r0, #4]    @ 00525040
    cmp r0, #0          @ 00525044
    ldrne r0, [r0, #0xc] @ 00525048
    bx lr               @ 0052504C
