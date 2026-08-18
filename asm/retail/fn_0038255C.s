.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0038255C:
    @ StackTrace: map::anonymous_namespace::ProcSequence::ClearSkipStatus(void)
    ldr r1, [r0, #0x30]    @ 0038255C
    bic r1, r1, #1          @ 00382560
    str r1, [r0, #0x30]     @ 00382564
    bx lr                   @ 00382568
