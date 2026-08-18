.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00372668:
    @ StackTrace: map::ProcSequenceBattleCommon::SkipInputEnable(void)
    ldr r1, [r0, #0x30]    @ 00372668
    orr r1, r1, #2         @ 0037266C
    str r1, [r0, #0x30]    @ 00372670
    bx lr                  @ 00372674
