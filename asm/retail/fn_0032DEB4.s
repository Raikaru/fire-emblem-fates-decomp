.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032DEB4:
    @ StackTrace: nw::snd::internal::StreamSoundFileReader::StreamSoundFileReader(void)
    mov r1, #0 @ 0032DEB4
    str r1, [r0] @ 0032DEB8
    str r1, [r0, #4] @ 0032DEBC
    bx lr @ 0032DEC0
