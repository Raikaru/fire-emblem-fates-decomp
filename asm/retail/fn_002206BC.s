.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IndividualAnimeMenuItem_GetValue:
    @ StackTrace: IndividualAnimeMenuItem::GetValue(void)
    push {r4, lr}    @ 002206BC
    ldr r1, [r0]    @ 002206C0
    ldr r1, [r1, #0x6c]    @ 002206C4
    blx r1    @ 002206C8
    ldr r0, [r0, #8]    @ 002206CC
    ands r0, r0, #0x80000000    @ 002206D0
    movne r0, #1    @ 002206D4
    pop {r4, pc}    @ 002206D8
