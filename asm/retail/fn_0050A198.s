.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_GetDefaultAcc:
fn_0050A198:
    @ StackTrace: ActionEvRunTo::GetDefaultAcc(void) const
    vldr s0, [pc, #0]  @ 0050A198
    bx lr              @ 0050A19C
    .word 0x3E4CCCCD   @ 0050A1A0, 0.2f
