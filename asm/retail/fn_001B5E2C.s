.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MainMenuItem_BCall:
    @ StackTrace: MainMenuItem::BCall(void)
    mov r0, #0    @ 001B5E2C
    bx lr    @ 001B5E30
