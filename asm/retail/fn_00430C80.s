.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430C80:
    @ StackTrace: event::MapLoad::Trigger(ProcInst*)
    mov r3, #0    @ 00430C80
    mov r1, #7    @ 00430C84
    mov r2, r3    @ 00430C88
    b fn_0042F774    @ 00430C8C
