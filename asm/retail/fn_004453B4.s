.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004453B4:
    @ StackTrace: Castle::OneTimeData::SetYuruLink(unsigned int)
    mov r2, #1             @ 004453B4
    str r1, [r0]           @ 004453B8
    strb r2, [r0, #4]      @ 004453BC
    bx lr                  @ 004453C0
