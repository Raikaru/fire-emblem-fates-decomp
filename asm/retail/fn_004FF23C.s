.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FieldData_RemoveData:
    @ StackTrace: FieldData::RemoveData(const char*)
    mov r0, #1    @ 004FF23C
    bx lr         @ 004FF240