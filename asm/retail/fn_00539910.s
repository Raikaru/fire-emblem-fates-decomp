.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00539910:
    @ StackTrace: link::NexExpHeap::IsOutOfMemory(void) const
    ldrsb r0, [r0, #0xbc]    @ 00539910
    bx lr                    @ 00539914