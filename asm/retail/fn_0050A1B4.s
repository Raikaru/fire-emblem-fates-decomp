.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_GetDefaultMaxVel:
fn_0050A1B4:
    @ StackTrace: ActionEvRunTo::GetDefaultMaxVel(void) const
    vldr s0, [pc, #0]  @ 0050A1B4
    bx lr              @ 0050A1B8
    .word 0x3FA66666   @ 0050A1BC, 1.3f
