#pragma once

#include "Sound.h"

namespace nw {
namespace snd {
struct SoundStartable;
}
}

namespace map {
namespace sound {
struct Bgm {
    static void Play(const char* name);
    static void Stop(int fade);

    static void StopForTurnEnd(int);
    static void ResetPosition(int);

    struct Map {
        static void Play(int);
        static void Resume(int);
    };
};
}
}
