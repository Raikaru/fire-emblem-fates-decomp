.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcFootMark_Stop:
    @ StackTrace: map::ProcFootMark::Stop(void)
    mov r1, #1              @ 0034D884
    strb r1, [r0, #0x5c]    @ 0034D888
    bx lr                   @ 0034D88C
