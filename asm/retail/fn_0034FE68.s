.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcMoveSmoke_Stop:
    @ StackTrace: map::ProcMoveSmoke::Stop(void)
    mov r1, #1              @ 0034FE68
    strb r1, [r0, #0x5c]    @ 0034FE6C
    bx lr                   @ 0034FE70
