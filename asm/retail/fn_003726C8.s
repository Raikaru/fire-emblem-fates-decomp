.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003726C8:
    @ StackTrace: map::ProcSequenceBattleCommon::SkipInputDisable(void)
    ldr r1, [r0, #0x30]    @ 003726C8
    bic r1, r1, #2         @ 003726CC
    str r1, [r0, #0x30]    @ 003726D0
    bx lr                  @ 003726D4
