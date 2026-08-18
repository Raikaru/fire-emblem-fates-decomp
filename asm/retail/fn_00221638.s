.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualEntrustMenuItem_SetValue:
    @ StackTrace: IndividualEntrustMenuItem::SetValue(int)
    push {r4, lr}    @ 00221638
    mov r4, r1    @ 0022163C
    ldr r1, [r0]    @ 00221640
    ldr r1, [r1, #0x6c]    @ 00221644
    blx r1    @ 00221648
    strb r4, [r0, #0x134]    @ 0022164C
    pop {r4, pc}    @ 00221650
