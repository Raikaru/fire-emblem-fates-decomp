.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00206E48:
    @ StackTrace: ActionStateMachine::Clear(void)
    vldr s0, [pc, #4]    @ 00206E48
    vstr s0, [r0, #0x14]    @ 00206E4C
    b fn_001BFE00    @ 00206E50
    andeq r0, r0, r0    @ 00206E54