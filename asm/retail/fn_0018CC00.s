.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0018CC00:
    @ StackTrace: ProcMyRoom::SetupExitCounterScene(void)
    ldr r0, [r0, #0x840]    @ 0018CC00
    ldr r1, [r0]    @ 0018CC04
    ldr r1, [r1, #0xc]    @ 0018CC08
    bx r1    @ 0018CC0C