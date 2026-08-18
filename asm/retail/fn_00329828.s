.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00329828:
    @ StackTrace: nw::snd::internal::PlayerHeap::Clear(void)
    ldr r1, [r0, #0xc] @ 00329828
    str r1, [r0, #0x14] @ 0032982C
    bx lr @ 00329830
