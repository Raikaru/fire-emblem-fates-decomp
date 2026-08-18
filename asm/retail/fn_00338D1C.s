.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00338D1C:
    @ StackTrace: nw::snd::internal::PoolImpl::AllocImpl(void)
    mov r1, r0 @ 00338D1C
    ldr r0, [r0] @ 00338D20
    cmp r0, #0 @ 00338D24
    bx lr @ 00338D30
