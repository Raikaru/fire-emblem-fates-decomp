.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_FoodMenuNothing_BuildAttribute:
    @ StackTrace: MI_FoodMenuNothing::BuildAttribute(void)
    push {r4, lr}    @ 0020EA20
    ldr r0, [r0, #0xc]    @ 0020EA24
    ldr r1, [r0]    @ 0020EA28
    ldr r1, [r1, #0x104]    @ 0020EA2C
    blx r1    @ 0020EA30
    cmp r0, #0    @ 0020EA34
    movne r0, #2    @ 0020EA38
    moveq r0, #1    @ 0020EA3C
    pop {r4, pc}    @ 0020EA40
