.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvBase_RemainAtTalkEnd:
    @ StackTrace: ActionEvBase::RemainAtTalkEnd(void) const
    mov r0, #0    @ 00509178
    bx lr    @ 0050917C