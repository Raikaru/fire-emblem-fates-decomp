#pragma Otime
struct SoundFactoryEN {
    const char *GetSoundArchivePath(void) const __attribute__((noinline,used));
};
const char *SoundFactoryEN::GetSoundArchivePath(void) const {
    return "rom:/sound/IRON15_sound.bcsar";
}
