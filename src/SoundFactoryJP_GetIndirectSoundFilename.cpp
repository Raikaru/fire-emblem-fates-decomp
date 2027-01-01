#pragma Otime
struct SoundFactoryJP {
    const char *GetIndirectSoundFilename(void) const __attribute__((noinline,used));
};
const char *SoundFactoryJP::GetIndirectSoundFilename(void) const {
    return "sound/IndirectSound.bin.lz";
}
