.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032E164:
    @ StackTrace: nw::snd::internal::SoundArchiveFileReader::SoundArchiveFileReader(void)
    mov r1, #0 @ 0032E164
    str r1, [r0, #0x38] @ 0032E168
    str r1, [r0, #0x3c] @ 0032E16C
    str r1, [r0, #0x40] @ 0032E170
    bx lr @ 0032E174
