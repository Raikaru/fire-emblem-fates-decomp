.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001250E8:
    @ StackTrace: nw::snd::SoundArchive::Finalize(void)
    mov r1, #0x0    @ 001250E8
    mov r2, #0x2f   @ 001250EC
    str r1, [r0, #4]    @ 001250F0
    strb r2, [r0, #0xc]    @ 001250F4
    strb r1, [r0, #0xd]    @ 001250F8
    bx lr    @ 001250FC