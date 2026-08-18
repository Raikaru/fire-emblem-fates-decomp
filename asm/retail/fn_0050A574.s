.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvWalkTo_GetTurnRate:
fn_0050A574:
    @ StackTrace: ActionEvWalkTo::GetTurnRate(void) const
    vldr s0, [pc, #0]  @ 0050A574
    bx lr              @ 0050A578
    .word 0x00000000   @ 0050A57C, 0.0f
