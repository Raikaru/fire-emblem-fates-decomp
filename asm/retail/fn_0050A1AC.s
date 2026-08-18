.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_RemainAtTalkEnd:
    @ StackTrace: ActionEvRunTo::RemainAtTalkEnd(void) const
    mov r0, #1    @ 0050A1AC
    bx lr    @ 0050A1B0