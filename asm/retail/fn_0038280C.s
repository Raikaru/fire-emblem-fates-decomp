.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0038280C:
    @ StackTrace: map::anonymous_namespace::ProcSequence::SkipInputDisable(void)
    ldr r1, [r0, #0x30]    @ 0038280C
    bic r1, r1, #2         @ 00382810
    str r1, [r0, #0x30]    @ 00382814
    bx lr                  @ 00382818
