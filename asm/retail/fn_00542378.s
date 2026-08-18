.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_AreaObj_GetColsShape:
    @ StackTrace: castle::AreaObj::GetColsShape(void) const
    mov r0, #0    @ 00542378
    bx lr         @ 0054237C
