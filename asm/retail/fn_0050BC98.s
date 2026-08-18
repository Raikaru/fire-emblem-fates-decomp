.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050BC98:
    @ StackTrace: MoLiveReaderCtr::IsEndOfStream(void) const
    ldr r1, [r0, #8]    @ 0050BC98
    ldr r0, [r0, #4]    @ 0050BC9C
    ldr r1, [r1, #0x1c]    @ 0050BCA0
    bx r1    @ 0050BCA4

