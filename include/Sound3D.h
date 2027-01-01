#ifndef FATES_SOUND3D_H
#define FATES_SOUND3D_H

struct SoundActor3D;

struct Sound3D {
    unsigned char padding[0x98];
    unsigned char value98;
    unsigned char value99;

    void ReturnSoundActor3D(SoundActor3D *actor) __attribute__((noinline, used));
    static int GetRentCount(void) __attribute__((noinline, used));
};

#endif
