#ifndef FATES_SOUND_H
#define FATES_SOUND_H

struct Sound {
    static void EnvStop(int);
    static void StopAll(int);
    static void BGMStop(int);
    static void BGMVolume(int, int);
    static void MEPlay(const char*, int);
    static void SEPlay(const char*);
};

#endif
