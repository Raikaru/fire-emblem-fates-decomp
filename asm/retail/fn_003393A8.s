.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MRTM_MarriageCommunity_Disable_BuildAttribute:
    @ StackTrace: MRTM_MarriageCommunity_Disable::BuildAttribute(void)
    mov r0, #2    @ 003393A8
    bx lr         @ 003393AC
