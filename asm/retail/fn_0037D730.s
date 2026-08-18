.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0037D730:
    @ StackTrace: map::anonymous_namespace::ProcSequence::SkipInputDisable(void)
    ldr r1, [r0, #0x38]    @ 0037D730
    bic r1, r1, #2         @ 0037D734
    str r1, [r0, #0x38]    @ 0037D738
    bx lr                  @ 0037D73C
