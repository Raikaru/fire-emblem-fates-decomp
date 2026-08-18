.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00509C8C:
    @ StackTrace: StateMachine::HasState(void) const
    ldr r0, [r0, #0x10]    @ 00509C8C
    cmp r0, #0    @ 00509C90
    movne r0, #1    @ 00509C94
    bx lr    @ 00509C98
