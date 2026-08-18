.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032A48C:
    @ StackTrace: nw::snd::internal::ThreadStack::Finalize(void)
    mov r1, #0 @ 0032A48C
    str r1, [r0] @ 0032A490
    str r1, [r0, #4] @ 0032A494
    bx lr @ 0032A498
