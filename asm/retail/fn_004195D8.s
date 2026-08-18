.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004195D8:
    @ StackTrace: unit::Edit::SetVoiceType(int)
    strb r1, [r0, #0x2a]    @ 004195D8
    bx lr                   @ 004195DC