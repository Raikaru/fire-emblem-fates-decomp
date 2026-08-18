.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430C90:
    @ StackTrace: event::Opening::Trigger(ProcInst*)
    mov r3, #0    @ 00430C90
    mov r1, #0xc    @ 00430C94
    mov r2, r3    @ 00430C98
    b fn_0042F774    @ 00430C9C
