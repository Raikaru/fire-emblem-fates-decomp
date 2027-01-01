#ifndef FATES_SOUNDFACTORYJP_H
#define FATES_SOUNDFACTORYJP_H

struct SoundFactoryJP {
    const char *GetSoundArchivePath(void) const;
    const char *GetIndirectSoundFilename(void) const __attribute__((noinline, used));
};

#endif
