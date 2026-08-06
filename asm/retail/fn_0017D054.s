.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_MealYes_ACall:
    @ StackTrace: MI_MealYes::ACall(void)
    ldr r0, [pc, #0x34]    @ 0017D054
    push {r4, lr}    @ 0017D058
    bl _ZN4Proc10FindByNameEPKc    @ 0017D05C
    cmp r0, #0    @ 0017D060
    beq .L0017D074    @ 0017D064
    ldr r0, [pc, #0x20]    @ 0017D068
    bl _ZN4Proc10FindByNameEPKc    @ 0017D06C
    bl _ZN8ProcInst6DeleteEv    @ 0017D070
.L0017D074:
    ldr r0, [pc, #0x18]    @ 0017D074
    bl _ZN4Proc10FindByDescEPK8ProcDesc    @ 0017D078
    cmp r0, #0    @ 0017D07C
    movne r1, #4    @ 0017D080
    blne _ZN8ProcInst4JumpEi    @ 0017D084
    ldr r0, [pc, #8]    @ 0017D088
    pop {r4, pc}    @ 0017D08C
    .word g_DishWindow    @ 0017D090
    .word g_MI_MealYes_ProcDesc    @ 0017D094
    .word 0x00000101    @ 0017D098
