.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032E270:
    @ StackTrace: nw::snd::internal::StreamSoundPrefetchFileReader::StreamSoundPrefetchFileReader(void)
    mov r1, #0 @ 0032E270
    str r1, [r0] @ 0032E274
    str r1, [r0, #4] @ 0032E278
    str r1, [r0, #8] @ 0032E27C
    bx lr @ 0032E280
