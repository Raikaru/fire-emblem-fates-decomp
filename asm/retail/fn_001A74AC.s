.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001A74AC:
    @ StackTrace: Transporter::Data::Data(void)
    push {r4, lr}          @ 001A74AC
    mov r4, r0             @ 001A74B0
    bl _ZN4unit4Item5ClearEv @ 001A74B4
    mov r0, r4             @ 001A74B8
    pop {r4, pc}           @ 001A74BC
