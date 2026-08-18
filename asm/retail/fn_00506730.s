.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameEffect_GetData:
    @ StackTrace: GameEffect::GetData(void) const
    push {r4, lr}       @ 00506730
    bl ObjectManager_Get    @ 00506734
    cmp r0, #0          @ 00506738
    ldrne r0, [r0, #0x1ec]  @ 0050673C
    pop {r4, pc}        @ 00506740
