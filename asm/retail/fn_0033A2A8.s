.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailPrisonerMenu_Empty_Scout_ACall:
    @ StackTrace: MI_JailPrisonerMenu_Empty_Scout::ACall(void)
    mov r0, #0x1000    @ 0033A2A8
    bx lr              @ 0033A2AC
