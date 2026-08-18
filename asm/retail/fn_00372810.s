.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00372810:
    @ StackTrace: map::ProcSequenceBattleCommon::ClearSkip(void)
    ldr r1, [r0, #0x30]    @ 00372810
    bic r1, r1, #1          @ 00372814
    str r1, [r0, #0x30]     @ 00372818
    bx lr                   @ 0037281C
