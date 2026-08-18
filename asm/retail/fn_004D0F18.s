.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AIThink_ActiveCauseEverytime:
    @ StackTrace: AIThink::ActiveCauseEverytime(int,AIValue*,AIValue*)
    mov r0, #1    @ 004D0F18
    bx lr         @ 004D0F1C