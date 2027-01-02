#ifndef FATES_SOUND_H
#define FATES_SOUND_H

namespace nw { namespace snd { struct SoundStartable; } }

struct Sound {
    static void SetVoiceCallback(void (*callback)(const char*));

    static void EnvStop(int);
    static void EnvPlay(const char*, int);
    static void StopAll(int);
    static void StopAllVoice(int);
    static void BGMStop(int);
    static void BGMVolume(int, int);
    static void MEPlay(const char*, int);
    static void SEPlay(const char*) __attribute__((noinline));
    static void BGMPlay(const char* name, int fade, nw::snd::SoundStartable* startable);

    static void Initialize(void);
    static bool IsVoicing(void);
};

#endif
