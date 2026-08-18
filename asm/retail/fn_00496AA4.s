.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00496AA4:
    @ StackTrace: castle::msgdata::Establishment::Setup(int)
    str r1, [r0, #0x3c]    @ 00496AA4
    bx lr    @ 00496AA8