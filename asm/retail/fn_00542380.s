.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_AreaObj_IsColsEnable:
    @ StackTrace: castle::AreaObj::IsColsEnable(void) const
    mov r0, #1    @ 00542380
    bx lr         @ 00542384
