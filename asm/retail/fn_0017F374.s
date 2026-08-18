.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017F374:
    @ StackTrace: ProcDining::SetupExitCounterScene(void)
    ldr r0, [r0, #0x53c]    @ 0017F374
    ldr r1, [r0]    @ 0017F378
    ldr r1, [r1, #0xc]    @ 0017F37C
    bx r1    @ 0017F380