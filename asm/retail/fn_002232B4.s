.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MRTM_OtherCommunity_Disable_ACall:
    @ StackTrace: MRTM_OtherCommunity_Disable::ACall(void)
    mov r0, #0x1000    @ 002232B4
    bx lr              @ 002232B8
