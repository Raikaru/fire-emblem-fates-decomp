.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040AE1C:
    @ StackTrace: link::castle::anonymous_namespace::ProcTransport::ResetFrame(void)
    mov r1, #0    @ 0040AE1C
    str r1, [r0, #0x50]    @ 0040AE20
    bx lr    @ 0040AE24
