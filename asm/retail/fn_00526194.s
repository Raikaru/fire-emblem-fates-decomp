.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00526194:
    @ StackTrace: map::anonymous_namespace::ProcStringEffect::IsFinished(void) const
    ldr r0, [r0, #0x40]    @ 00526194
    cmp r0, #0x28         @ 00526198
    movgt r0, #1          @ 0052619C
    movle r0, #0          @ 005261A0
    bx lr                 @ 005261A4
