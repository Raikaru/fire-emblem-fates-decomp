.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MealConfirmDialog_BCall:
    @ StackTrace: MealConfirmDialog::BCall(void)
    mov r0, #0    @ 002039B8
    bx lr    @ 002039BC
