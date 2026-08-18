.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualBackStep_DoUpdateDir:
    @ StackTrace: ActionDualBackStep::DoUpdateDir(void) const
    mov r0, #0    @ 0050CF04
    bx lr    @ 0050CF08