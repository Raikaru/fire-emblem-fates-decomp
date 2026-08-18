.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032E158:
    @ StackTrace: nw::snd::internal::SoundArchiveFileReader::SetStringBlock(const void*)
    add r1, r1, #8 @ 0032E158
    str r1, [r0, #0x38] @ 0032E15C
    bx lr @ 0032E160
