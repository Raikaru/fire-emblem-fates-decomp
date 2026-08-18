.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0051E26C_SoundArchive_IsAvailable:
    @ StackTrace: nw::snd::SoundArchive::IsAvailable(void) const
    ldr r0, [r0, #0x04] @ 0051E26C
    cmp r0, #0 @ 0051E270
    movne r0, #1 @ 0051E274
    bx lr @ 0051E278
