.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TBCBChangeSimpleUI_OnEnable:
    @ StackTrace: TBCBChangeSimpleUI::OnEnable(void)
    ldr r1, [r0]    @ 002124E8
    ldr r1, [r1]    @ 002124EC
    bx r1    @ 002124F0
