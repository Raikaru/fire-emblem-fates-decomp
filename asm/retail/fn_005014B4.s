.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_MealNo_BCall:
    @ StackTrace: MI_MealNo::BCall(void)
    mov r0, #0    @ 005014B4
    bx lr         @ 005014B8