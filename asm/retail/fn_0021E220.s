.syntax unified
.text
.global _fates_text
_fates_text:

.arm
PrimPostEffectCallback_OnBegin:
    @ StackTrace: PrimPostEffectCallback::OnBegin(void)
    ldr r0, [r0, #4]    @ 0021E220
    ldr r1, [r0]    @ 0021E224
    ldr r1, [r1, #8]    @ 0021E228
    bx r1    @ 0021E22C
