.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00198DD4:
    @ StackTrace: FieldRecord::FieldRecord(void)
    mov r2, #0      @ 00198DD4
    strb r2, [r0,#9] @ 00198DD8
    bx lr           @ 00198DDC
