.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_MealYes_BCall:
    @ StackTrace: MI_MealYes::BCall(void)
    mov r0, #0    @ 0017D09C
    bx lr    @ 0017D0A0

