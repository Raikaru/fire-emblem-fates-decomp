.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0037D720:
    @ StackTrace: map::anonymous_namespace::ProcSequence::SkipInputEnable(void)
    ldr r1, [r0, #0x38]    @ 0037D720
    orr r1, r1, #2         @ 0037D724
    str r1, [r0, #0x38]    @ 0037D728
    bx lr                  @ 0037D72C
