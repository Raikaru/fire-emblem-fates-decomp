.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032BACC:
    @ StackTrace: nw::snd::internal::MemoryFileStream::Close(void)
    mov r1, #0 @ 0032BACC
    str r1, [r0, #0x14] @ 0032BAD0
    str r1, [r0, #0x18] @ 0032BAD4
    str r1, [r0, #0x1c] @ 0032BAD8
    bx lr @ 0032BADC
