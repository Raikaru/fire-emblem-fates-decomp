.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvTurnTo_RemainAtTalkEnd:
    @ StackTrace: ActionEvTurnTo::RemainAtTalkEnd(void) const
    mov r0, #1    @ 0050A55C
    bx lr    @ 0050A560