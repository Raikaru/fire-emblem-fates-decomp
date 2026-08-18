.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00338D0C:
    @ StackTrace: nw::snd::internal::PoolImpl::FreeImpl(void*)
    ldr r2, [r0] @ 00338D0C
    str r2, [r1] @ 00338D10
    str r1, [r0] @ 00338D14
    bx lr @ 00338D18
