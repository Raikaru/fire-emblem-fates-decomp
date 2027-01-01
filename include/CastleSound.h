#ifndef FATES_CASTLE_SOUND_H
#define FATES_CASTLE_SOUND_H

namespace castle {
struct CastleSound {
    static void Pause(int);
    static void Resume(int);

    static void Play(void);
    static void Stop(void);
};
}

#endif
