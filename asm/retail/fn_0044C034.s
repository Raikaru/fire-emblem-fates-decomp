.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044C034:
    @ StackTrace: Stream::Skip(unsigned int)
    ldr r2, [r0, #0x10]    @ 0044C034
    add r1, r1, r2    @ 0044C038
    str r1, [r0, #0x10]    @ 0044C03C
    bx lr    @ 0044C040
