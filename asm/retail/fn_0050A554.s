.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvMotion_RemainAtTalkEnd:
    @ StackTrace: ActionEvMotion::RemainAtTalkEnd(void) const
    mov r0, #1    @ 0050A554
    bx lr    @ 0050A558