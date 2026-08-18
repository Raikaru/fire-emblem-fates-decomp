.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00204BDC:
    @ StackTrace: ProcMagicCardShop::SetupExitCounterScene(void)
    ldr r0, [r0, #0x620]    @ 00204BDC
    ldr r1, [r0]    @ 00204BE0
    ldr r1, [r1, #0xc]    @ 00204BE4
    bx r1    @ 00204BE8