.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040134C:
    @ StackTrace: link::match::anonymous_namespace::ProcTransport::ResetFrame(void)
    mov r1, #0    @ 0040134C
    str r1, [r0, #0x50]    @ 00401350
    bx lr    @ 00401354
