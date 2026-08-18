.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailPrisonerMenu_Empty_Release_ACall:
    @ StackTrace: MI_JailPrisonerMenu_Empty_Release::ACall(void)
    mov r0, #0x1000    @ 0033AE6C
    bx lr              @ 0033AE70
