#pragma once

namespace nw {
namespace snd {
struct SoundStartable;
}
}

struct Sound {
    static void BGMPlay(const char* name, int fade, nw::snd::SoundStartable* startable);
    static void SetVoiceCallback(void (*callback)(const char*));
};

namespace map {
namespace sound {
void BeginVoiceCallback(void);
void ClearVoiceCallback(void);
void VoiceCallback(const char* name);
}
}
