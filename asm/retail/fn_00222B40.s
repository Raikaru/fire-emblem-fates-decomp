.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailPrisonerMenu_Status_ACall:
    @ StackTrace: MI_JailPrisonerMenu_Status::ACall(void)
    mov r0, #0    @ 00222B40
    bx lr         @ 00222B44
