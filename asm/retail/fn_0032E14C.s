.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032E14C:
    @ StackTrace: nw::snd::internal::SoundArchiveFileReader::SetInfoBlock(const void*)
    add r1, r1, #8 @ 0032E14C
    str r1, [r0, #0x3c] @ 0032E150
    bx lr @ 0032E154
