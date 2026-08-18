.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualRun_DoUpdateDir:
    @ StackTrace: ActionDualRun::DoUpdateDir(void) const
    mov r0, #0    @ 0050A170
    bx lr    @ 0050A174