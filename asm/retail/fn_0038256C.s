.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0038256C:
    @ StackTrace: map::anonymous_namespace::ProcSequence::SkipInputEnable(void)
    ldr r1, [r0, #0x30]    @ 0038256C
    orr r1, r1, #2         @ 00382570
    str r1, [r0, #0x30]    @ 00382574
    bx lr                  @ 00382578
