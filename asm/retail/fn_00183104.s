.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcLive2D_WaitReliance:
    @ StackTrace: ProcLive2D::WaitReliance(void)
    push {r4, lr}    @ 00183104
    mov r4, r0    @ 00183108
    bl fn_0019E260    @ 0018310C
    cmp r0, #0    @ 00183110
    beq .L00183124    @ 00183114
    mov r0, r4    @ 00183118
    pop {r4, lr}    @ 0018311C
    b fn_004EE098    @ 00183120
.L00183124:
    pop {r4, pc}    @ 00183124
