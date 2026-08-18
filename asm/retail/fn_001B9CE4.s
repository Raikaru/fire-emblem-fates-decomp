.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001B9CE4:
    @ StackTrace: ProcAcceShop::SetupExitCounterScene(void)
    ldr r0, [r0, #0x870]    @ 001B9CE4
    ldr r1, [r0]            @ 001B9CE8
    ldr r1, [r1, #0xc]      @ 001B9CEC
    bx r1                   @ 001B9CF0
