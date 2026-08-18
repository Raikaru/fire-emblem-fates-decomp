.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcLive2D_VoiceWait:
    @ StackTrace: ProcLive2D::VoiceWait(void)
    push {r4, lr}    @ 00187BA8
    mov r4, r0    @ 00187BAC
    bl fn_0019E3B8    @ 00187BB0
    cmp r0, #0    @ 00187BB4
    bne .L00187BC8    @ 00187BB8
    mov r0, r4    @ 00187BBC
    pop {r4, lr}    @ 00187BC0
    b fn_004EE098    @ 00187BC4
.L00187BC8:
    pop {r4, pc}    @ 00187BC8
