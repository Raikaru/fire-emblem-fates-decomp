.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00338E28:
    @ StackTrace: nw::snd::internal::FrameHeap::FrameHeap(void)
    mov r2, #0 @ 00338E28
    add r3, r0, #8 @ 00338E2C
    str r2, [r0] @ 00338E30
    str r3, [r0, #0xc] @ 00338E38
    bx lr @ 00338E3C
