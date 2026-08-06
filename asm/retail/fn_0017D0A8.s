.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_ScoutNo_ACall:
    @ StackTrace: MI_ScoutNo::ACall(void)
    push {r4, lr}    @ 0017D0A8
    bl _ZN12ProcGameInfo6ResumeEv    @ 0017D0AC
    ldr r0, [pc, #0x14]    @ 0017D0B0
    bl _ZN4Proc10FindByDescEPK8ProcDesc    @ 0017D0B4
    cmp r0, #0    @ 0017D0B8
    movne r1, #0    @ 0017D0BC
    strbne r1, [r0, #0x854]    @ 0017D0C0
    ldr r0, [pc, #4]    @ 0017D0C4
    pop {r4, pc}    @ 0017D0C8
    .word g_MI_ScoutNo_ProcDesc    @ 0017D0CC
    .word 0x00000401    @ 0017D0D0
