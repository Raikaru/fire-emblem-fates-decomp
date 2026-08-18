.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_MI_ButlerChangeBase_BuildW:
    @ StackTrace: castle::MI_ButlerChangeBase::BuildW(void)
    mov r0, #0x9c    @ 0045EF48
    bx lr            @ 0045EF4C