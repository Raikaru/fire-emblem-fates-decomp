.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcStoryViewer_CloseStart:
    @ StackTrace: ProcStoryViewer::CloseStart(void)
    mov r1, #0    @ 001E465C
    str r1, [r0, #0x220]    @ 001E4660
    bx lr    @ 001E4664