.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_AreaObj_GetColsType:
    @ StackTrace: castle::AreaObj::GetColsType(void) const
    mov r0, #2    @ 00542370
    bx lr         @ 00542374
