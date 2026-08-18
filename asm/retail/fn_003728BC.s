.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003728BC:
    @ StackTrace: map::AccessoryEnhanceCalculator::Clear(void)
    mov r1, #0    @ 003728BC
    str r1, [r0]  @ 003728C0
    str r1, [r0, #4]  @ 003728C4
    str r1, [r0, #8]  @ 003728C8
    bx lr         @ 003728CC
