.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvWalkTo_GetDefaultAcc:
fn_0050A580:
    @ StackTrace: ActionEvWalkTo::GetDefaultAcc(void) const
    vldr s0, [pc, #0]  @ 0050A580
    bx lr              @ 0050A584
    .word 0x3E19999A   @ 0050A588, 0.15f
