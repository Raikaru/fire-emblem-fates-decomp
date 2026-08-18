.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0035FD7C:
    @ StackTrace: map::SequenceHelper::anonymous_namespace::ProcHpEffect::SkipInputEnable(void)
    ldr r1, [r0, #0x44]    @ 0035FD7C
    orr r1, r1, #2         @ 0035FD80
    str r1, [r0, #0x44]    @ 0035FD84
    bx lr                  @ 0035FD88
