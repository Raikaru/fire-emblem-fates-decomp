.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0032B82C:
    @ StackTrace: nw::snd::internal::CachedFileStream::SetCacheBuffer(void*,unsigned int)
    add ip, r0, #0x18 @ 0032B82C
    mvn r3, #0 @ 0032B830
    str r3, [r0, #0x24] @ 0032B838
    bx lr @ 0032B83C
