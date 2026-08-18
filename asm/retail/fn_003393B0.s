.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MRTM_MarriageCommunity_Disable_ACall:
    @ StackTrace: MRTM_MarriageCommunity_Disable::ACall(void)
    mov r0, #0x1000    @ 003393B0
    bx lr              @ 003393B4
