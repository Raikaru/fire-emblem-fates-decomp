.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvWalkTo_GetDefaultMaxVel:
fn_0050A594:
    @ StackTrace: ActionEvWalkTo::GetDefaultMaxVel(void) const
    vldr s0, [pc, #0]  @ 0050A594
    bx lr              @ 0050A598
    .word 0x3EA3D70A   @ 0050A59C, 0.32f
