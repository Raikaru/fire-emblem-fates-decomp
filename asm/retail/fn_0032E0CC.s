.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032E0CC:
    @ StackTrace: nw::snd::internal::WaveArchiveFileReader::WaveArchiveFileReader(void)
    mov r1, #0 @ 0032E0CC
    str r1, [r0] @ 0032E0D0
    str r1, [r0, #4] @ 0032E0D4
    str r1, [r0, #8] @ 0032E0D8
    strb r1, [r0, #0xc] @ 0032E0DC
    bx lr @ 0032E0E0
