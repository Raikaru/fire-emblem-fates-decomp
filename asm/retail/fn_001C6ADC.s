.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenuItem_StartCall:
    @ StackTrace: BasicMenuItem::StartCall(void)
    mov r0, #0    @ 001C6ADC
    bx lr         @ 001C6AE0
