.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_GetTurnRate:
fn_0050A18C:
    @ StackTrace: ActionEvRunTo::GetTurnRate(void) const
    vldr s0, [pc, #0]  @ 0050A18C
    bx lr              @ 0050A190
    .word 0x3F2AAAAB   @ 0050A194, 0.6666667f
