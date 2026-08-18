.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001C14EC:
    @ StackTrace: TutorialMenu::anonymous_namespace::ManualYes::ACall(void)
    mov r1, #1        @ 001C14EC
    strb r1, [r0, #0x38]    @ 001C14F0
    mov r0, #8        @ 001C14F4
    bx lr             @ 001C14F8
.size fn_001C14EC, .-fn_001C14EC
