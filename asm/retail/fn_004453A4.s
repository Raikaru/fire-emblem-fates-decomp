.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004453A4:
    @ StackTrace: Castle::OneTimeData::EndYuruLink(void)
    mov r1, #0             @ 004453A4
    str r1, [r0]           @ 004453A8
    strb r1, [r0, #4]      @ 004453AC
    bx lr                  @ 004453B0
