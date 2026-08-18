.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0035FD14:
    @ StackTrace: map::SequenceHelper::anonymous_namespace::ProcHpEffect::ClearSkipStatus(void)
    ldr r1, [r0, #0x44]    @ 0035FD14
    bic r1, r1, #1          @ 0035FD18
    str r1, [r0, #0x44]     @ 0035FD1C
    bx lr                   @ 0035FD20
