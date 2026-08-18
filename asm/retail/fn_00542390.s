.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_AreaObj_IsColsReflect:
    @ StackTrace: castle::AreaObj::IsColsReflect(void) const
    mov r0, #1    @ 00542390
    bx lr         @ 00542394
