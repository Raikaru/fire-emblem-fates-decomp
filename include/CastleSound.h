#ifndef FATES_CASTLE_SOUND_H
#define FATES_CASTLE_SOUND_H

namespace castle {
struct CastleSound {
    enum JingleType { Jingle0, Jingle1, Jingle2, Jingle3 };
    static void PlayJingle(JingleType);
    static void Pause(int);
    static void Resume(int);

    static const char *GetEnvName(void);
    static void Play(void);
    static void Stop(void);
    static void StopMainBGM(void);
};
}

#endif
