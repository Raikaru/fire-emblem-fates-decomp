.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameMessage_SEClose:
    @ StackTrace: GameMessage::SEClose(void)
    bx lr    @ 0019AD08
