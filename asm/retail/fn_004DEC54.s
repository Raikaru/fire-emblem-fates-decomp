.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004DEC54:
    @ StackTrace: ProcSpa::SetupExitCounterScene(void)
    ldr r0, [r0, #0x2ec]    @ 004DEC54
    ldr r1, [r0]    @ 004DEC58
    ldr r1, [r1, #0xc]    @ 004DEC5C
    bx r1    @ 004DEC60