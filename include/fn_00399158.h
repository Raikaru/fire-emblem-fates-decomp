#pragma once

namespace nw {
namespace snd {
struct SoundStartable;
}
}

struct Sound {
    static void BGMPlay(const char* name, int fade, nw::snd::SoundStartable* startable);
};

namespace map {
namespace sound {
struct Bgm {
    static void Play(const char* name);
    static void Stop(int fade);
};
}
}
