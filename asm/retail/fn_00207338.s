.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00207338:
    @ StackTrace: CameraStateMachine::ClearState(void)
    ldr r1, [r0]    @ 00207338
    ldr r1, [r1, #0x10]    @ 0020733C
    bx r1    @ 00207340