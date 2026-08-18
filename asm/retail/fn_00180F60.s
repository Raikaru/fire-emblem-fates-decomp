.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcEffect_Tick:
    @ StackTrace: ProcEffect::Tick(void)
    push {r4, lr}    @ 00180F60
    mov r4, r0    @ 00180F64
    add r0, r0, #0x30    @ 00180F68
    bl fn_001C9B78    @ 00180F6C
    cmp r0, #0    @ 00180F70
    bne .L00180F84    @ 00180F74
    mov r0, r4    @ 00180F78
    pop {r4, lr}    @ 00180F7C
    b fn_004EE290    @ 00180F80
.L00180F84:
    pop {r4, pc}    @ 00180F84
