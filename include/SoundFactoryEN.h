#ifndef FATES_SOUNDFACTORYEN_H
#define FATES_SOUNDFACTORYEN_H

struct SoundFactoryEN {
    const char *GetIndirectSoundFilename(void) const __attribute__((noinline, used));
    const char *GetSoundArchivePath(void) const __attribute__((noinline, used));
};

#endif
