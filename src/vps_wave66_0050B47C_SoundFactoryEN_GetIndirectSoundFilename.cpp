#pragma Otime
struct SoundFactoryEN {
    const char *GetIndirectSoundFilename(void) const __attribute__((noinline,used));
};
const char *SoundFactoryEN::GetIndirectSoundFilename(void) const {
    return "sound/IndirectSound.bin.lz";
}
