.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032C26C:
    @ StackTrace: nw::snd::internal::SoundArchiveLoader::SetSoundArchive(const nw::snd::SoundArchive*)
    str r1, [r0, #4] @ 0032C26C
    bx lr @ 0032C270
