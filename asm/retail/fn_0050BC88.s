.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050BC88:
    @ StackTrace: MoLiveReaderCtr::GetPosition(void) const
    ldr r1, [r0, #8]    @ 0050BC88
    ldr r0, [r0, #4]    @ 0050BC8C
    ldr r1, [r1, #0x14]    @ 0050BC90
    bx r1    @ 0050BC94

