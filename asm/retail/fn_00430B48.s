.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430B48:
    @ StackTrace: event::Ending::Trigger(ProcInst*)
    mov r3, #0    @ 00430B48
    mov r1, #0xf    @ 00430B4C
    mov r2, r3    @ 00430B50
    b fn_0042F774    @ 00430B54
