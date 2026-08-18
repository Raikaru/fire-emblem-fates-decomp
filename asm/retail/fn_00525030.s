.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00525030:
    @ StackTrace: ism::UnitHeap::GetTotalSize(void) const
    ldr r0, [r0, #4]    @ 00525030
    cmp r0, #0          @ 00525034
    ldrne r0, [r0, #8]  @ 00525038
    bx lr               @ 0052503C
