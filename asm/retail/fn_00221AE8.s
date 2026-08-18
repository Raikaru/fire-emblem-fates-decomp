.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_JailPrisonerMenu_Empty_BuildW:
    @ StackTrace: MI_JailPrisonerMenu_Empty::BuildW(void)
    mov r0, #0xA0    @ 00221AE8
    bx lr             @ 00221AEC
