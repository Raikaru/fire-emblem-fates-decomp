.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003A2030:
    @ StackTrace: map::Target::SetSelectPosition(int,int)
    mov r3, #0            @ 003A2030
    str r3, [r0, #0x610]  @ 003A2034
    strb r1, [r0, #0x614] @ 003A2038
    strb r2, [r0, #0x615] @ 003A203C
    bx lr                 @ 003A2040
