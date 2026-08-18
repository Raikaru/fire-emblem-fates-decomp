.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00181BC4:
    @ StackTrace: ProcLilith::SetupExitCounterScene(void)
    ldr r0, [r0, #0x534]    @ 00181BC4
    ldr r1, [r0]    @ 00181BC8
    ldr r1, [r1, #0xc]    @ 00181BCC
    bx r1    @ 00181BD0