.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_CastleBuildingTopMenu_IsSystemCall:
    @ StackTrace: castle::CastleBuildingTopMenu::IsSystemCall(void)
    mov r0, #1    @ 00460B9C
    bx lr         @ 00460BA0