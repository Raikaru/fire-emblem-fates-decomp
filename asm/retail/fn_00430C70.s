.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430C70:
    @ StackTrace: event::MapFree::Trigger(ProcInst*)
    mov r3, #0    @ 00430C70
    mov r1, #0xb    @ 00430C74
    mov r2, r3    @ 00430C78
    b fn_0042F774    @ 00430C7C
