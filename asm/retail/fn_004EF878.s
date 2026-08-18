.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EF878:
    @ StackTrace: ProcJail::SetupExitCounterScene(void)
    ldr r0, [r0, #0x7ac]    @ 004EF878
    ldr r1, [r0]    @ 004EF87C
    ldr r1, [r1, #0xc]    @ 004EF880
    bx r1    @ 004EF884