.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualEntrustMenuItem_GetValue:
    @ StackTrace: IndividualEntrustMenuItem::GetValue(void)
    push {r4, lr}    @ 00221620
    ldr r1, [r0]    @ 00221624
    ldr r1, [r1, #0x6c]    @ 00221628
    blx r1    @ 0022162C
    ldrb r0, [r0, #0x134]    @ 00221630
    pop {r4, pc}    @ 00221634
