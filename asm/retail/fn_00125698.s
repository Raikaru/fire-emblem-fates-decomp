.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00125698:
    @ StackTrace: nw::snd::internal::SoundArchiveFileReader::Finalize(void)
    mov r1, #0x0    @ 00125698
    str r1, [r0, #0x38]    @ 0012569C
    str r1, [r0, #0x3c]    @ 001256A0
    str r1, [r0, #0x40]    @ 001256A4
    bx lr    @ 001256A8