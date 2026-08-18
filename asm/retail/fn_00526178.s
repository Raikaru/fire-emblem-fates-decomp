.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00526178:
    @ StackTrace: map::ProcSequenceBattleCommon::IsShow(void) const
    ldr r0, [r0, #0x30]    @ 00526178
    mov r1, #1             @ 0052617C
    bic r0, r1, r0         @ 00526180
    bx lr                  @ 00526184
