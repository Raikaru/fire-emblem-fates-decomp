.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0035FD8C:
    @ StackTrace: map::SequenceHelper::anonymous_namespace::ProcHpEffect::SkipInputDisable(void)
    ldr r1, [r0, #0x44]    @ 0035FD8C
    bic r1, r1, #2         @ 0035FD90
    str r1, [r0, #0x44]    @ 0035FD94
    bx lr                  @ 0035FD98
